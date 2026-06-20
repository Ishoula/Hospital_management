#include <iostream>
using namespace std;

class Patient {
public:
    int patient_id;
    string name;
    string dob;
    string gender;
    Patient* next;

    Patient(int id, string name, string dob, string gender) {
        patient_id = id;
        this->name = name;
        this->dob = dob;
        this->gender = gender;
        next = nullptr;
    }
};

class Doctor {
public:
    int doctor_id;
    string name;
    string specialization;
    Doctor* next;

    Doctor(int id, string name, string specialization) {
        doctor_id = id;
        this-> name= name;
        this->specialization = specialization;
        next = nullptr;
    }
};

class Appointment {
public:
    int appointment_id;
    int patient_id;
    int doctor_id;
    string appointment_date;
    Appointment* next;

    Appointment(int aId, int pId, int dId, string date) {
        appointment_id = aId;
        patient_id = pId;
        doctor_id = dId;
        appointment_date = date;
        next = nullptr;
    }
};

class HospitalSystem {
private:
    Patient* patientsHead;
    Doctor* doctorsHead;
    Appointment* appointmentsHead;

public:
    HospitalSystem() {
        patientsHead = nullptr;
        doctorsHead = nullptr;
        appointmentsHead = nullptr;
    }

    bool patientExists(int id) {
        Patient* temp = patientsHead;
        while (temp != nullptr) {
            if (temp->patient_id == id) return true;
            temp = temp->next;
        }
        return false;
    }

    bool doctorExists(int id) {
        Doctor* temp = doctorsHead;
        while (temp != nullptr) {
            if (temp->doctor_id == id) return true;
            temp = temp->next;
        }
        return false;
    }

    bool appointmentExists(int id) {
        Appointment* temp = appointmentsHead;
        while (temp != nullptr) {
            if (temp->appointment_id == id) return true;
            temp = temp->next;
        }
        return false;
    }

    void registerPatient() {
    	
    	cout<<"PATIENT REGISTRATION \n";
        cout<<"--------------------------\n";
        int id;
        string name, dob, gender;

        cout << "\nID: ";
        cin >> id;

        if (patientExists(id)) {
            cout << "Patient ID already exists!\n";
            return;
        }

        cout << "NAME: ";
        cin >> name;

        cout << "DOB: ";
        cin >> dob;

        cout << "GENDER: ";
        cin >> gender;

        Patient* newPatient = new Patient(id, name, dob, gender);

        newPatient->next = patientsHead;
        patientsHead = newPatient;

        
    }

    void registerDoctor() {
    	
    	cout<<"DOCTOR REGISTRATION \n";
        cout<<"--------------------------\n";
        int id;
        string name, specialization;

        cout << "\nID: ";
        cin >> id;

        if (doctorExists(id)) {
            cout << "Doctor ID already exists!\n";
            return;
        }

        cout << "NAME: ";
        cin >> name;

        cout << "SPECIALIZATION: ";
        cin >> specialization;

        Doctor* newDoctor = new Doctor(id, name, specialization);

        newDoctor->next = doctorsHead;
        doctorsHead = newDoctor;

        
    }

    void registerAppointment() {
    	cout<<"APPOINTMENT REGISTRATION\n";
        cout<<"--------------------------\n";
        int aId, pId, dId;
        string date;

        cout << "\nID: ";
        cin >> aId;

        if (appointmentExists(aId)) {
            cout << "Appointment ID already exists!\n";
            return;
        }

        cout << "P_ID: ";
        cin >> pId;

        if (!patientExists(pId)) {
            cout << "Patient does not exist!\n";
            return;
        }

        cout << "D_ID: ";
        cin >> dId;

        if (!doctorExists(dId)) {
            cout << "Doctor does not exist!\n";
            return;
        }

        cout << "DATE: ";
        cin >> date;

        Appointment* newApp = new Appointment(aId, pId, dId, date);

        newApp->next = appointmentsHead;
        appointmentsHead = newApp;

    }

    void displayPatients() {
    	
    	cout<<"Patients registered \n";
        cout<<"--------------------------\n";
       
        Patient* temp = patientsHead;

        if (!temp) {
            cout << "No patients registered.\n";
            return;
        }

        while (temp != nullptr) {
            cout<<"Patient ID: " << temp->patient_id << ", "
                <<"Name: "<< temp->name << ", "
                <<"DOB: "<< temp->dob << ", "
                <<"Gender: "<< temp->gender << endl;

            temp = temp->next;
        }
    }

    void displayDoctors() {
    	
    	cout<<"Doctors registered \n";
        cout<<"--------------------------\n";        
        Doctor* temp = doctorsHead;

        if (!temp) {
            cout << "No doctors found.\n";
            return;
        }
        
        cout<<"Doctors registered: \n";

        while (temp != nullptr) {
            cout <<"Doctor ID: "<< temp->doctor_id << ", "
                 <<"Name: "<< temp->name << ", "
                 <<"Specialization: "<< temp->specialization << endl;

            temp = temp->next;
        }
    }

    void displayAppointments() {	

        Appointment* temp = appointmentsHead;

        if (!temp) {
            cout << "No appointments found.\n";
            return;
        }
        cout<<"Appointments registered \n";
        cout<<"--------------------------\n";

        while (temp != nullptr) {
            cout <<"Appointment_ID: "<< temp->appointment_id << ", "
                 <<"Patient ID: "<< temp->patient_id << ", "
                 <<"Doctor_ID: "<< temp->doctor_id << ", "
                 <<"Date: "<< temp->appointment_date << endl;

            temp = temp->next;
        }
    }

    void menu() {
        int choice;
        cout<<"Welcome to Ruhengeri Referral Hospital System\n";

        do {
            cout << "Menu:\n";
            cout << "1. Register Patient\n";
            cout << "2. Register Doctor\n";
            cout << "3. Register Appointment\n";
            cout << "4. Display Patients\n";
            cout << "5. Display Doctors\n";
            cout << "6. Display Appointments\n";
            cout << "7. Exit\n";
            cout << "Enter your choice: ";
            cin >> choice;

            switch (choice) {
                case 1: registerPatient(); break;
                case 2: registerDoctor(); break;
                case 3: registerAppointment(); break;
                case 4: displayPatients(); break;
                case 5: displayDoctors(); break;
                case 6: displayAppointments(); break;
                case 7: cout << "Exiting system...\n"; break;
                default: cout << "Invalid choice!\n";
            }

        } while (choice != 7);
    }
};

int main() {
    HospitalSystem system;
    system.menu();
    return 0;
}
