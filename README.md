# CS Hospital Project (C++)

An object-oriented C++ project that models a hospital: clinics, staff, patients, payments and ratings.

## Design

| Area | Classes |
|---|---|
| Facilities and visits | `Clinic`, `Emergency`, `HomeVisit` |
| Staff | `Doctor`, `Nurse` |
| Patients | `Patient` (base) with `InsuredPatient` and `UninsuredPatient`, plus `InsuranceComp` and `Points` |
| Payments | `PaymentMethod` (base) with `Card`, `Cash` and `Wallet` |
| Feedback | `Rating` |

It uses inheritance and polymorphism: patient types derive from `Patient` and payment types derive from `PaymentMethod`.

## Build

Open `CS Hospital Project.sln` in Visual Studio (Windows) and build. The project has no external dependencies.
