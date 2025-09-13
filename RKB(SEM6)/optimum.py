# Import required libraries
import pandas as pd
from sklearn.model_selection import train_test_split, GridSearchCV
from sklearn.tree import DecisionTreeClassifier
from sklearn.metrics import accuracy_score

# Step 1: Load the dataset
# Assuming the breast cancer data is in CSV format
data = pd.read_csv("breast-cancer.csv")  # Change filename if needed

# Step 2: Explore and prepare data
print("Dataset Head:\n", data.head())

# Separate features and target
# Assuming the last column is the target
X = data.iloc[:, :-1]  # All columns except last
y = data.iloc[:, -1]   # Last column is the label

# Step 3: Split the dataset
X_train, X_test, y_train, y_test = train_test_split(X, y, test_size=0.2, random_state=42)

# Step 4: Create Decision Tree Classifier
clf = DecisionTreeClassifier()

# Step 5: Use GridSearchCV to find the optimum max_depth
param_grid = {'max_depth': range(1, 21)}  # Try depths from 1 to 20
grid_search = GridSearchCV(clf, param_grid, cv=5, scoring='accuracy')
grid_search.fit(X_train, y_train)

# Step 6: Extract the best depth
best_depth = grid_search.best_params_['max_depth']
print("Optimum Depth found:", best_depth)

# Step 7: Train final model using best depth
final_model = DecisionTreeClassifier(max_depth=best_depth)
final_model.fit(X_train, y_train)

# Step 8: Make predictions and evaluate
y_pred = final_model.predict(X_test)
accuracy = accuracy_score(y_test, y_pred)
print("Test Accuracy with Optimum Depth:", accuracy)
