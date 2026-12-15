| Owner            | Contributors                       | Professor              | Intermediate C++ Final Project |
| ---------------- | ---------------------------------- | ---------------------- | ------------------------------ |
| Tran Hong Nghiep | Le Kim Bang <br> Nguyen Quang Minh | Dr. Vu Ngoc Thanh Sang | Car Rental System              |

# Introduction
The car rental system is a complex business system of vehicle rental companies designed to enhance the management of vehicle data storage and provide reservation services for customers. The main objective of this system is to provide a responsive interface that lets customers view and select a desirable vehicle based on company-provided specifications. By advantage, this system supplies administrators with essential tools to maintain and modify vehicle availability, track revenues based on customer demands, and collect customer interests.

To capture the complexity of the vehicle rental system environment, our team will simulate a replica based on key concepts of the reservation process. For this purpose, this project will only illustrate the core function of this process, from vehicle selection to payout completion of the reservation. To simplify, this project focuses on the interaction between customers and this system. On the other hand, programmers will not only play urgent
roles such as debuggers, system developers, and data managers but also become administrators to supervise the entire project. Therefore, this project does not frame the workflow of the car rental system but explains solid features of the reservation process in this system based on our understanding.

# UML Model and Description
The UML model below shows how the car rental system functions and demonstrates relationships and information delivery between classes. In particular, this system involves 7 object classes to define a reservation process, 2 of which are base classes.

<img width="1000" height="600" alt="image" src="https://github.com/user-attachments/assets/3a0ec647-3211-4b39-81ac-aa9fb4ee50c8" />

# Class Relationship
* profileTemplate is a base class of Profile and Driver.
* objectTemplate is a base class of Vehicle, Insurance, and Booking.
* Relationship between Vehicle and Insurance: A vehicle receives 1 insurance description from 1 particular insurance provider. Insurance descriptions between vehicles' insurance can be similar or identical. Insurance providers can supply insurance descriptions for many vehicles.
* Relationship between Customer and Driver: A customer can either pick 1 driver or reject the option.
* Relationship between Booking, Customer, and Vehicle: A customer can only make 1 booking to rent a vehicle. A customer can only rent 1 vehicle.

Before heading to the main flow of this system, it is essential to understand the definition of 2 base classes that apply the general syntax of all derived classes. In general syntax, any unprovided or invalid data in each object record will reset to blank until that object adds exceptions. The class profileTemplate will gather personal information on human profiles, like first and last names on their identity card, with contact phone numbers. The full name of the profile will be a combination of the first and last names of the user, while the phone number requires 10 digits.

On the other hand, the class objectTemplate will first add the object ID before requesting other additional data. The value of the member “name” in the objectTemplate will depend on the requirement of the derived class, either to be the actual object name or the provider name. The criteria of each derived class will later be defined based on the data requirements of a particular object whose name matches the name of these classes. Below is a list of the system's class definitions.

## A. Classes for Human Profiles
### 1. Class profileTemplate
| Variables / Functions                | Purposes                                                                     |
| ------------------------------------ | ---------------------------------------------------------------------------- |
| string phoneNumber                   | Store the personal phone number with 10 digits.                              |
| string firstName, lastName, fullName | Store the personal first, last, and full name provided on the identity card. |
| profileTemplate()                    | Temporary constructor to set default data with empty values.                 |
| void profileINFO()                   | Display details of the profile                                               |

### 2. Class Customer
| Variables / Functions   | Purposes                                                         |
| ----------------------- | ---------------------------------------------------------------- |
| Customer()              | Main constructor to set default customer data with empty values. |
| void add_CustomerINFO() | Collect the values of all member variables using user input.     |

### 3. Class Driver
| Variables / Functions                        | Purposes                                                            |
| -------------------------------------------- | ------------------------------------------------------------------- |
| Driver(stringdNum,stringdFName,stringdLName) | Main constructor to set driver data using corresponding parameters. |
| bool search_driverINFO()                     | Check the validity of driver data.                                  |

## B. Classes for Non-Living Objects
### 1. Class objectTemplate
| Variables / Functions | Purposes                                                                     |
| ----------------------| ---------------------------------------------------------------------------- |
| string ID             | Store the specific ID of the object.                                         |
| string name           | Store the full name of the object or the name of the provider of the object. |
| void INFO()           | Display details of the object. By default, it displays no content.           |

### 2. Class Vehicle
| Variables / Functions                                                                               | Purposes                            |
| --------------------------------------------------------------------------------------------------- | ----------------------------------- |
| double modelPrice                                                                                   | Store the vehicle price based on the specific model. |
| string model                                                                                        | Store the name of the vehicle model.|
| string brand                                                                                        | Store the name of the vehicle brand.|
| string series                                                                                       | Store the name of the vehicle series. |
| string insuranceINFO                                                                                | Store details of the vehicle insurance. |
| bool isHidden                                                                                       | Check the validity of the vehicle.  |
| int vehicleIndex                                                                                    | Assign the index of the vehicle.    |
| string color                                                                                        | Store the color of the vehicle.     |
| int slots                                                                                           | Store vehicle slots that do not include delivery slots. |
| Vehicle(string vID, string vModel, string vBrand, string vSeries, string vColor, string vInsurance) | Main constructor to set vehicle data using corresponding parameters. |
| void set_VehicleIndex(int vIndex)                                                                   | Set vehicle index corresponding to the index of a specific object in the array list.|
| void INFO()                                                                                         | Display details of the vehicle, excluding ID and isHidden. Derived from class objectTemplate. |
| bool search_Model(string tempModel)                                                                 | Check if one of the available models of the vehicle matches user input. |
| string get_vehicleINFO()                                                                            | Return color, model, name, and ID.  |
| double  get_vehiclePrice()                                                                          | Return modelPrice                   |

### 3. Class Insurance
| Variables / Functions                                                            | Purposes                                               |
| -------------------------------------------------------------------------------- | ------------------------------------------------------ |
| string description                                                               | Return details of the insurance.                       |
| Insurance (string iID, string cpName, bool includeCollision, bool includeInjury) | Main constructor to set insurance data using corresponding parameters. |
| string get_Description()                                                         | Return the description of the insurance.               |

### 4. Class Booking
| Variables / Functions                                                               | Purposes                                            |
| ----------------------------------------------------------------------------------- | --------------------------------------------------- |
| time_t pickUpDate                                                                   | Store the date that the customer will pick up the vehicle. |
| time_t returnDate                                                                   | Store the date that the customer returns the vehicle. |
| string pickUpLocation                                                               | Store the location where the customer wants to pick up the vehicle. |
| string returnLocation                                                               | Store the location where the customer wants to return the vehicle. |
| double bill                                                                         | Store the cost to rent the vehicle.                 |
| int rentDays                                                                        | Store the number of days the customer will rent the vehicle. |
| Booking()                                                                           | Main constructor to set default booking data with empty values. |
| time_t inputDate()                                                                  | Prompt for date input and return the date.          |
| void set_rentDays()                                                                 | Set the number of rental days based on pick-up date and return date using inputDate(). |
| double calculate_Bill (double tempVehiclePrice)                                     | Calculate the bill based on vehicle price and rental days. |
| set_Location()                                                                      | Set the pick-up and return location.                |
| void INFO()                                                                         | Display booking details.                            |
| void print_BookingINFO (string tempCustomer, string tempVehicle, string tempDriver) | Extract booking details and information of customer, vehicle, and driver from provided parameters to the TXT file. |

# Conclusion
## A. What is the topic?
The topic is to design a car rental system with C++. This system can simulate the real-world car rental system with basic features such as choosing vehicles, asking for customer information, adding locations with dates in the booking, and displaying invoices before exporting booking results to an external file.

## B. What has been done?
The main achievement of this project was the simple replication of the real-world car rental system with a reservation interface for customers. Our team was able to provide sufficient datasets as the customer first accessed this system and asked for the availability of desired vehicles. After users enter their desired vehicle model, they can choose any of those with this model from the vehicle database with a numeric index. After that, users will fill in their personal information and add pick-up and return locations with specific dates to complete the booking. Once the process is complete, users can receive their booking details in an external file.

## C. Theory Summary and Example from Source Code
In detail, this system requires 7 steps to complete the reservation process. Besides, this system must prepare available datasets for the vehicles, insurance, and drivers before setting the flow of the entire process. Our team has made an external file named dataset.h to set up datasets for each target.

In the vehicle dataset (aka vehiclesGarage in the code), static records such as the license plate, brand, model with specific series, and color of vehicles must be filled. The model price will be determined based on the price per day of the particular model, while vehicle slots will only count the number of passenger seats provided by that model. The name will be a combination of the brand name and series name. The license plate will require turn-by-turn 3 uppercase and 4 digits, presenting as the vehicle ID. The default vehicle color will be black if this data is not provided. Details on each vehicle's insurance will be delivered later when the insurance dataset is created. Any vehicle record that includes blank data must be hidden from this process. The only exception is that the index of each vehicle will be assigned when the program executes. Below is a vehicle sample with completed data.
| Name         | Model | Color | Price per Day | License Plate | 
| ------------ | ----- | ----- | ------------- | ------------- |
| Ford Mustang | Sedan | Navy  | $12           | GTX4080       |

In the insurance dataset (aka insuranceLists in the dataset.h), static records such as provider name and description of insurance must be filled. The insurance ID can be customized to ensure the separation between insurance details. In this scenario, it will be the combination of the first letters of the provider name with serial numbers. The description of insurance will be present for the particular vehicle insurance. By default, the description will display only the ID and provider name until that insurance includes either collision or injury coverage. Below is an insurance sample with completed data.
| ID    | Provider Name | Description                                                           |
| ----- | ------------- | --------------------------------------------------------------------- |
| AO640 | AutoOwners    | AO640, provided by AutoOwners. Include Collision and Injury Coverage. | 

In the driver dataset (aka driverLists in the dataset.h), personal records of a driver, such as first name, last name, and phone number, must be provided. They will never be Page 7 displayedduringthereservationuntilcustomersrequestadriver.Belowisadriversample withcompleteddata.
| Full Name   | Last Name | First Name | Phone Number |
| ----------- | --------- | ---------- | ------------ |
| Tran Nghiep | Tran      | Nghiep     | 0909135642   |

In the main flow of this system, customers will select a desired rental vehicle and later provide personal information, pick-up location, and return location during a reservation(aka Booking in main.cpp). In addition, customers can book the service at any time, as this system doesn’t require customers to open an account. Below are the step-by-step instructions for the reservation process.

* Step 1: Customers will first look up specific models of vehicles in the vehicle dataset. If customer input doesn't match any available model, customers will be prompted to retype the model name. If customer input matches any available model, the system will display lists of vehicles with the exact model the customer wants to find.
* Step 2: Customers will perform vehicle selection based on the number of vehicle details provided. After this selection, this system will extract vehicle details to moveontostep3.
* Step 3: Customers will be asked for a personal driver. If customers agree, this system will assign a random driver from the driver dataset. This step can be skipped, depending on customer interests.
* Step 4: Customers are required to provide their first and last names from identity cards with personal phone numbers to keep in contact.
* Step 5: Customers will provide the time to pick up and return the vehicle. By default, the available time to add a pickup time starts from the current time of the computer system. Therefore, the customer must be aware of timezone latency between system time and the actual time in their timezone. In addition, return timecanonlybeaddedafter thetimepickingup location. After providing these locations, this system will calculate rental days and the bill, then move on to step 6.
* Step 6: Customers will provide the name of the city and address to fill in location details to pick up and return the vehicle, using Google Maps to navigate to the exact location.
* Step 7: This system will collect all extracted data and print the booking details in the TXT file. The name of the TXT file will be written based on the time users began their booking. Then, every detail will be written inside this file except driver information. This information can only be displayed if the customer has selected a driver. The complete sample will provide the information below.

| File Name: BK_Oct022023.txt                                                                                                               |
| ----------------------------------------------------------------------------------------------------------------------------------------- |
| Customer: Tran Nghiep, 0909135246 <br> Rent Days: 6 <br> Payout: $72 <br> Pick Up at: <br> 21 Le Quy Don, Ward 6, District 3, Ho Chi Minh <br> on Mon Oct 2 11:00:00 2023 <br> Return to:  <br> Truong Son, Ward 2, Tan Binh, Ho Chi Minh <br> on Sun Oct 8 11:00:00 2023 |
| Driver: Helen Durham, 0123456789 <br> Vehicle: White Sedan - Chevrolet Impala <br> License Plate: EOW3635                                 |

## D. What are the limitations?
### 1. Input Handling Issues
The most restrictive aspect of object-oriented programming languages in general and C++ in particular is the interface barrier between users and the system. Unlike in markup programming languages like HTML, programmers can combine data processing with JavaScript to improve a responsive interface for users that allows them to use both mouse and keyboard to interact with the system. With this advance, programmers can minimize mistyping even if their source code adds less definition of input syntax while enhancing the user's search experience.

In contrast to marked-up programming languages, users must type inputs when only the system asks for an answer, regardless of any unexpected results. Due to this unavoidable restriction, this system technically ends execution without printing booking details or causing several logical errors if user inputs are invalid. The example on the next page shows the main difference between the interface environment of HTML and C++ programs when users select a vehicle and prompt for date input in the car rental system. This example does not prove the disadvantages of C++ but shows the key importance of input syntax in C++. Image sources are from [Hrithik Vishwakarma's Project](https://github.com/hrithikvishwakarma001/Avis-clone-Rentovento).

| HTML with JavaScript                                                                                                                | C++ |
| ----------------------------------------------------------------------------------------------------------------------------------- | --- |
| <img width="1000" height="400" alt="image" src="https://github.com/user-attachments/assets/01cc7295-d09d-4d40-b237-1f8ebf80713e" /> | <img width="1000" height="400" alt="image" src="https://github.com/user-attachments/assets/cde46670-ac63-4dab-b5af-b2cc1bb82859" /> | 
| <img width="1000" height="400" alt="image" src="https://github.com/user-attachments/assets/6d863bbb-b198-44e8-8284-4f207b07d412" /> | <img width="1000" height="400" alt="image" src="https://github.com/user-attachments/assets/9b1b8153-33c5-4b6e-b9fc-df8aba97bd3b" /> |

From our example, HTML users can click the calendar icon to input dates and times and select vehicles by clicking the button under the description, whereas C++ users must type at least 1 character before expecting the next question. In addition, C++ users must also know a particular input value for each question, for example, adding a number only to select the vehicle index. To simplify, users must follow the exact input syntax from messages provided by the system if users expect no unhandled errors in the program.

Similar input errors in C++ occur when programmers ask users to add their names, phone numbers, and locations due to mistyping. One of the practical ways to create input syntax is to determine which inputs have fewer variations with the proper pattern format, such as dates or phone numbers. Based on this concept, syntaxes for user names and locations will be inapplicable because these data require checking input length, grammar, and real-life identification. Therefore, our teams expect users to provide valid inputs in the right questions when running this system.

### 2. Data Duplications
C++ allows programmers to specify objects using a class to create object attributes. However, the concept of uniqueness between objects is blurry. In database programming like MySQL, each object has 1 primary key to point out differences between them. Applying this concept to C++, the object index is the primary key of each object used to find them in the object list. Besides, this application will fail if programmers decide to use another attribute as the primary key, for instance, using the license plate as the primary key of the vehicle. Data duplication can be classified as a logical error when the primary key between 2 objects is the same, regardless of other differences between them. In the example below, 2 vehicles share the exact license plate despite their differences.
|         | Name          | Model  | Seats | Color | License Plate |
| ------- | ------------- | ------ | ----- | ----- | ------------- |
| Index 1 | Ford Ranger   | Sedan  | 5     | White | XYZ0365       |
| Index 2 | Toyota Tundra | Pickup | 3     | Red   | XYZ0365       |

In logic, 2 vehicles are prohibited from using the same license plate. However, this definition is human-defined, not syntax-defined. By this, these objects can share an exact attribute when they have separate indexes in object lists, making them valid. Therefore, programmers must manually recheck every object record to ensure they are unique.

### 3. Improper Features
First, the only notable features in our system are the ability to search vehicles based on their model and choose vehicles based on their index. In the real-world car rental system, the search abilities can meet various conditions, including searching by price, brand, and rating. Moreover, alphabetic and price sorting are applicable in the search feature.

Second, users must capitalize the first letters of the inputs and not add extra spaces when using the feature to search for vehicle models (Example: Pickup for pick-up vehicles). Otherwise, users must retype again, even if the inputs nearly match the model. Inputs below for finding pickup vehicles will be counted as failing to find models.
| Input Types             | Examples |
| ----------------------- | -------- |
| Lowercase Only          | pickup   |
| Uppercase Only          | PICKUP   |
| Uppercase and Lowercase | PickUp   |
| Extra Spaces            | Pick Up  |
| Include Random Symbols  | Pick-up  |

Third, our team only uses vehicle models to assign vehicle prices per day for each vehicle. In a real-world car rental system, it can be assigned based on many conditions. For instance, it depends on the distance to the pick-up or return location. Besides, adding this condition to this feature is impractical for our system. To minimize the difficulties of this system, our team has not added any additional offers for customers when booking vehicles. These decisions explain why this system only has 1 search method.

Last, many real-life car rental systems require customers to open an account before using the reservation service. Therefore, our team should make some additional changes to the feature of asking customers for personal information.

### 4. Other Exceptions
The first exception in our project is the issue of time latency during testing, as mentioned in the instruction details. In C++, programmers can extract the system time by using time(0) from the library <ctime> or <time.h>. Another way is to use chrono::system_clock::now() from the library <chrono>. By default, the value of system time equals the current time in your timezone. In our case, however, the timezone of the system time is UTC+0, compared to our current time in UTC+7. Our team has created sample code to illustrate the issue.
```
#include <time.h>
#include <chrono>
#include <iostream>
using namespace std;

int main() {
  //Extract system time using time(0)
  time_tnow_timeH = time(0);
  
  // Extract system time using chrono::system_clock::now()
  autonow_chrono = chrono::system_clock::now();
  time_t t_chrono = chrono::system_clock::to_time_t(now_chrono);
  
  // Print system time
  cout << "Current time using time(0)-" << ctime(&now_timeH);
  cout << "Current time using chrono::system_clock::now() - " << ctime(&t_chrono);
}
```
| Console Output                                                                | Global Time Zone (Source: [nist.time.gov](https://nist.time.gov/)) |
| ----------------------------------------------------------------------------- | --------------------------------------------------------- |
| Current time using time(0) - Tue Oct 3 <br> 09:13:41 2023                     | UTC+0 <br> 09:13:41 2023                                  |
| Current time using chrono::system_clock::now() - Tue Oct 3 <br> 09:13:41 2023 | UTC+7 - Our Time Zone <br> 16:13:412023                   |

The second exception of our project is the lack of agreement on system definition between members during the program drafting process. Since our team had a shorter time to complete a large-scale system with high requirements, such as a car rental system, our team members held online meetings to shorten the testing process and report writing. Therefore, conflicts between each other will be unavoidable. This problem results from the communication barrier between our members due to the poor internet connection and, second, our different logical views about the functionality of the car rental system.

## D. What is the room for improvement?
### a. Feature Improvement
#### 1. Handle data duplication in datasets
In this project, the datasets of vehicles, insurance, and drivers are stored in a header file. Inside this file, our team uses member functions of each class to create object arrays for each dataset. The only advantage of this preparation is that this file is reusable when it is included in the top content of main.cpp.

Due to this impractical solution, this file requires more bytes before it can load when the program executes, and cannot handle data duplication. To solve this issue, these datasets should be separated and stored as TXT files to reduce disk storage consumption. Therefore, our team must have external functions to extract inputs from these files. These functions will determine the differences between objects based on their attributes and will not extract any duplicated objects.

#### 2. Update search vehicle using vehicle index
This feature can handle the exception if the user inputs a vehicle index not displayed in the interface.

#### 3. Redefine feature for asking for customer information
This feature will use emails and phone numbers to define customers when their full names are optional. The username will be the line of characters before the tail of the email (Example: @gmail.com). With this strategy, drivers can connect easily with customers. Below is the completed customer information after redefining this feature.
| Username   | Email                | Phone Number |
| ---------- | -------------------- | ------------ |
| nghiep1003 | nghiep1003@gmail.com | 0909135642   |

#### 4. Redefined feature for inputting pick-up and return locations
Users are required to provide the information below one by one, and this feature will reform these data into the address: <br> Building name with the number - Street name with the number - City or State.

#### 5. Feature updates for inputting the date and time
This feature will first display the time zone to ensure the system time matches the current time. Then, users will enter a one-line string input with the date format MM/DD/YYYY (Example: 10/04/2023) instead of separating numbers with spaces (Example: 10 4 2023). This system will later correct the date format and return the date when the input matches the syntax. Otherwise, users are required to retype it again. In addition, this feature will only allow users to rent for a maximum of 30 days to ensure users return vehicles.

#### 6. New features for searching vehicles
One feature will first display the number of vehicles for each model. Then, users can choose search methods based on model, price, and brand. This system will also add sorting for each type of method. If users are dissatisfied with the result, they can either return to select another search method or cancel the booking. In addition to the feature of searching vehicles by model, users can search models with either uppercase or lowercase inputs only.

#### 7. Add Class Services
This class will be in charge of ticking any additional offer that customers want to include during booking (e.g., gas filling, discounts when having a membership, etc.) to diversify customer choices and enhance customer experience.

### b. Teamwork Improvement
Our team will hold more online meetings, as this would give more opportunities to communicate between members. In addition, we should be open-minded so that we can come to easier agreements on the objectives of the project. We can also improve work efficiency by implementing support applications so that all members can track progress and fix problems straight away. For example, we can use Google Spreadsheets to store datasets and Google Calendar to track tasks between members.
