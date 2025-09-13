class patient :
    def __init__(self, patient_id, name,age, medical_history=None) :
        self.patient_id = patient_id
        self.name = name
        self.age=age
        self.medical_history = medical_history
    def register(self) :
        return f"Patient {self.name}(ID: {self.patient_id}), age: {self.age} has been registered.."
    

patient1 = patient(patient_id=1, name='john', age=40)
print(patient1.register())
