#!/usr/bin/env python
# coding: utf-8

# In[10]:


# Import libraries
import pandas as pd
import numpy as np
from sklearn.datasets import load_iris
from sklearn.model_selection import train_test_split
from sklearn.preprocessing import StandardScaler
from sklearn.metrics import classification_report, confusion_matrix
import seaborn as sns
import matplotlib.pyplot as plt

# Load dataset
iris = load_iris()
df = pd.DataFrame(data=iris.data, columns=iris.feature_names)
df['target'] = iris.target

# View dataset
df.head()


# In[2]:


# Check for missing values
df.isnull().sum()


# In[7]:


# Feature scaling
X = df.drop('target', axis=1)
y = df['target']

scaler = StandardScaler()
X_scaled = scaler.fit_transform(X)

# Train-test split
X_train, X_test, y_train, y_test = train_test_split(X_scaled, y, test_size=0.2, random_state=42)


# In[4]:


from sklearn.linear_model import LogisticRegression
from sklearn.tree import DecisionTreeClassifier
from sklearn.neighbors import KNeighborsClassifier

# Initialize models
log_reg = LogisticRegression()
dtree = DecisionTreeClassifier(max_depth=3)
knn = KNeighborsClassifier(n_neighbors=5)

# Train models
log_reg.fit(X_train, y_train)
dtree.fit(X_train, y_train)
knn.fit(X_train, y_train)


# In[5]:


# Create a function for evaluation
def evaluate_model(model, X_test, y_test, name="Model"):
    y_pred = model.predict(X_test)
    print(f"=== {name} ===")
    print(classification_report(y_test, y_pred))
    cm = confusion_matrix(y_test, y_pred)
    sns.heatmap(cm, annot=True, fmt='d', cmap='Blues')
    plt.title(f"{name} Confusion Matrix")
    plt.show()

# Evaluate each model
evaluate_model(log_reg, X_test, y_test, "Logistic Regression")
evaluate_model(dtree, X_test, y_test, "Decision Tree")
evaluate_model(knn, X_test, y_test, "KNN")


# In[6]:


from sklearn.metrics import accuracy_score

depths = range(1, 10)
train_acc = []
test_acc = []

for d in depths:
    model = DecisionTreeClassifier(max_depth=d)
    model.fit(X_train, y_train)
    train_acc.append(accuracy_score(y_train, model.predict(X_train)))
    test_acc.append(accuracy_score(y_test, model.predict(X_test)))

plt.plot(depths, train_acc, label="Train Accuracy")
plt.plot(depths, test_acc, label="Test Accuracy")
plt.xlabel("Tree Depth")
plt.ylabel("Accuracy")
plt.title("Bias-Variance Tradeoff - Decision Tree")
plt.legend()
plt.show()


# In[8]:


from sklearn.model_selection import cross_val_score

# Apply k-Fold Cross Validation on KNN
knn_scores = cross_val_score(KNeighborsClassifier(n_neighbors=3), X_scaled, y, cv=5)
print("KNN Cross-Validation Accuracy:", knn_scores.mean())


# In[ ]:




