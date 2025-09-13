class Doctor:
    def __init__(self, doctor_id, name, specialization):
        self.doctor_id = doctor_id
        self.name = name
        self.specialization = specialization
        self.appointments = []

    def schedule_appointment(self, patient_name, appointment_time):
        appointment = {
            "patient_name": patient_name,
            "appointment_time": appointment_time
        }
        self.appointments.append(appointment)
        return f"Appointment scheduled for {patient_name} at {appointment_time} with Dr. {self.name}"

    def get_appointments(self):
        if not self.appointments:
            return "No appointments scheduled."
        appointments_list = "Scheduled Appointments:\n"
        for appointment in self.appointments:
            appointments_list += f"Patient: {appointment['patient_name']}, Time: {appointment['appointment_time']}\n"
        return appointments_list


doctor1 = Doctor(1, "Dr. karan yadav", "Cardiology")

print(doctor1.schedule_appointment("Anil", "2024-07-15 10:00 \n"))
print(doctor1.schedule_appointment("raghav", "2024-07-15 12:00 \n"))
print(doctor1.get_appointments())