#include <stdio.h>
#include <string.h>
#include <time.h>

/* ==========================================
   USER ACCOUNT STRUCTURE
========================================== */
struct User {
    char username[30];
    char password[30];
    char email[50];
};

/* ==========================================
   ORDER STRUCTURE
========================================== */
struct Order {
    char item[30];
    int quantity;
    float price;
    char status[50];
};

struct User user;
struct Order order;

/* ==========================================
   LOGGING FUNCTION
========================================== */
void logEvent(char stage[], char message[]) {
    time_t now;
    time(&now);

    printf("\n[ %s ] %s", stage, ctime(&now));
    printf("LOG: %s\n", message);
}

/* ==========================================
   SYSTEM BANNER
========================================== */
void banner() {
    printf("=====================================================\n");
    printf("        ONLINE ORDER SYSTEM WITH CI/CD\n");
    printf("=====================================================\n");
    printf("This project simulates an online ordering system\n");
    printf("integrated with GitLab CI/CD automation.\n");
    printf("=====================================================\n");
}

/* ==========================================
   CREATE USER ACCOUNT
========================================== */
void createAccount() {

    strcpy(user.username, "Morgan");
    strcpy(user.password, "Order123");
    strcpy(user.email, "morgan@email.com");

    logEvent("ACCOUNT", "User account created successfully");
}

/* ==========================================
   LOGIN SYSTEM
========================================== */
int loginSystem() {

    char enteredUser[30] = "Morgan";
    char enteredPass[30] = "Order123";

    printf("\n=====================================================\n");
    printf("                    LOGIN SYSTEM\n");
    printf("=====================================================\n");

    printf("Username Entered: %s\n", enteredUser);
    printf("Password Entered: %s\n", enteredPass);

    if(strcmp(enteredUser, user.username) == 0 &&
       strcmp(enteredPass, user.password) == 0) {

        logEvent("LOGIN", "User login successful");
        return 1;
    }

    logEvent("LOGIN", "User login failed");
    return 0;
}

/* ==========================================
   CREATE ORDER
========================================== */
void createOrder() {

    strcpy(order.item, "Gaming Laptop");
    order.quantity = 1;
    order.price = 1299.99;
    strcpy(order.status, "Order Created");

    logEvent("ORDER", "Customer order created");
}

/* ==========================================
   PROCESS PAYMENT
========================================== */
void processPayment() {

    strcpy(order.status, "Payment Approved");

    logEvent("PAYMENT", "Payment processed successfully");
}

/* ==========================================
   PACKAGE ORDER
========================================== */
void packageOrder() {

    strcpy(order.status, "Packaging Order");

    logEvent("WAREHOUSE", "Order packaged successfully");
}

/* ==========================================
   SHIP ORDER
========================================== */
void shipOrder() {

    strcpy(order.status, "Shipped");

    logEvent("SHIPPING", "Order shipped to customer");
}

/* ==========================================
   DELIVERY STAGE
========================================== */
void deliverOrder() {

    strcpy(order.status, "Delivered");

    logEvent("DELIVERY", "Order delivered successfully");
}

/* ==========================================
   DISPLAY ORDER SUMMARY
========================================== */
void orderSummary() {

    printf("\n=====================================================\n");
    printf("                  ORDER SUMMARY\n");
    printf("=====================================================\n");

    printf("Customer : %s\n", user.username);
    printf("Email    : %s\n", user.email);
    printf("Item     : %s\n", order.item);
    printf("Quantity : %d\n", order.quantity);
    printf("Price    : $%.2f\n", order.price);
    printf("Status   : %s\n", order.status);

    logEvent("SUMMARY", "Order summary displayed");
}

/* ==========================================
   BUILD STAGE
========================================== */
void buildStage() {

    printf("\n=====================================================\n");
    printf("                   BUILD STAGE\n");
    printf("=====================================================\n");

    logEvent("BUILD", "Compiling online ordering system");
}

/* ==========================================
   TEST STAGE
========================================== */
void testStage() {

    printf("\n=====================================================\n");
    printf("                    TEST STAGE\n");
    printf("=====================================================\n");

    printf("Test 1: Account Creation....... PASS\n");
    printf("Test 2: Login System........... PASS\n");
    printf("Test 3: Order Processing....... PASS\n");
    printf("Test 4: Payment Processing..... PASS\n");
    printf("Test 5: Shipping System........ PASS\n");
    printf("Test 6: Delivery System........ PASS\n");

    logEvent("TEST", "All automated tests passed");
}

/* ==========================================
   DEPLOY STAGE
========================================== */
void deployStage() {

    printf("\n=====================================================\n");
    printf("                   DEPLOY STAGE\n");
    printf("=====================================================\n");

    logEvent("DEPLOY", "Online ordering system deployed");
}

/* ==========================================
   FULL PIPELINE
========================================== */
void pipeline() {

    printf("\n=====================================================\n");
    printf("              GITLAB CI/CD PIPELINE\n");
    printf("=====================================================\n");

    buildStage();
    testStage();
    deployStage();

    printf("\n=====================================================\n");
    printf("          PIPELINE COMPLETED SUCCESSFULLY\n");
    printf("=====================================================\n");
}

/* ==========================================
   MAIN FUNCTION
========================================== */
int main() {

    banner();

    createAccount();

    pipeline();

    if(loginSystem()) {

        printf("\nACCESS GRANTED\n");

        createOrder();
        processPayment();
        packageOrder();
        shipOrder();
        deliverOrder();

        orderSummary();
    }
    else {

        printf("\nACCESS DENIED\n");
    }

    printf("\nSystem shutting down...\n");

    return 0;
}