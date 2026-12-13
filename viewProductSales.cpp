void viewProductSales(int ownershopID)
{
    ifstream orderFile("orders.txt");

    if (!orderFile.is_open())
    {
        cout << "Unable to open orders file!" << endl;
        return;
    }

    // Shop 1 product counters
    int daalQuantity = 0;
    double daalRevenue = 0;

    int biryaniQuantity = 0;
    double biryaniRevenue = 0;

    int pulaoQuantity = 0;
    double pulaoRevenue = 0;

    int chickenSoupQuantity = 0;
    double chickenSoupRevenue = 0;

    int vegSoupQuantity = 0;
    double vegSoupRevenue = 0;

    int cornSoupQuantity = 0;
    double cornSoupRevenue = 0;

    int andaParathaQuantity = 0;
    double andaParathaRevenue = 0;

    int chaiQuantity = 0;
    double chaiRevenue = 0;

    // Shop 2 product counters
    int chickenBurgerQuantity = 0;
    double chickenBurgerRevenue = 0;

    int zingerBurgerQuantity = 0;
    double zingerBurgerRevenue = 0;

    int regularFriesQuantity = 0;
    double regularFriesRevenue = 0;

    int loadedFriesQuantity = 0;
    double loadedFriesRevenue = 0;

    int chickenSandwichQuantity = 0;
    double chickenSandwichRevenue = 0;

    int clubSandwichQuantity = 0;
    double clubSandwichRevenue = 0;

    int smallPizzaQuantity = 0;
    double smallPizzaRevenue = 0;

    int largePizzaQuantity = 0;
    double largePizzaRevenue = 0;

    // Shop 3 product counters
    int orangeJuiceQuantity = 0;
    double orangeJuiceRevenue = 0;

    int appleJuiceQuantity = 0;
    double appleJuiceRevenue = 0;

    int chocolateMilkshakeQuantity = 0;
    double chocolateMilkshakeRevenue = 0;

    int bananaMilkshakeQuantity = 0;
    double bananaMilkshakeRevenue = 0;

    int strawberrySmoothieQuantity = 0;
    double strawberrySmoothieRevenue = 0;

    int mangoSmoothieQuantity = 0;
    double mangoSmoothieRevenue = 0;


    string orderID, shopID, productName;
    string quantity, price, subtotal;

    while (getline(orderFile, orderID, '|'))
    {
        if (!getline(orderFile, shopID, '|')) break;
        if (!getline(orderFile, productName, '|')) break;
        if (!getline(orderFile, quantity, '|')) break;
        if (!getline(orderFile, price, '|')) break;
        if (!getline(orderFile, subtotal)) break;

        if (atoi(shopID.c_str()) == ownershopID)
        {
            int soldQuantity = atoi(quantity.c_str());
            double earnedRevenue = atof(subtotal.c_str());

            // Shop 1 products
            if (productName == "Boiled Rice With Daal")
            {
                daalQuantity += soldQuantity;
                daalRevenue += earnedRevenue;
            }
            else if (productName == "Chicken Biryani")
            {
                biryaniQuantity += soldQuantity;
                biryaniRevenue += earnedRevenue;
            }
            else if (productName == "Pulao")
            {
                pulaoQuantity += soldQuantity;
                pulaoRevenue += earnedRevenue;
            }
            else if (productName == "Chicken Soup")
            {
                chickenSoupQuantity += soldQuantity;
                chickenSoupRevenue += earnedRevenue;
            }
            else if (productName == "Veg Soup")
            {
                vegSoupQuantity += soldQuantity;
                vegSoupRevenue += earnedRevenue;
            }
            else if (productName == "Corn Soup")
            {
                cornSoupQuantity += soldQuantity;
                cornSoupRevenue += earnedRevenue;
            }
            else if (productName == "Anda Paratha")
            {
                andaParathaQuantity += soldQuantity;
                andaParathaRevenue += earnedRevenue;
            }
            else if (productName == "Chai")
            {
                chaiQuantity += soldQuantity;
                chaiRevenue += earnedRevenue;
            }

            // Shop 2 products
            else if (productName == "Chicken Burger")
            {
                chickenBurgerQuantity += soldQuantity;
                chickenBurgerRevenue += earnedRevenue;
            }
            else if (productName == "Zinger Burger")
            {
                zingerBurgerQuantity += soldQuantity;
                zingerBurgerRevenue += earnedRevenue;
            }
            else if (productName == "Regular Fries")
            {
                regularFriesQuantity += soldQuantity;
                regularFriesRevenue += earnedRevenue;
            }
            else if (productName == "Loaded Fries")
            {
                loadedFriesQuantity += soldQuantity;
                loadedFriesRevenue += earnedRevenue;
            }
            else if (productName == "Chicken Sandwich")
            {
                chickenSandwichQuantity += soldQuantity;
                chickenSandwichRevenue += earnedRevenue;
            }
            else if (productName == "Club Sandwich")
            {
                clubSandwichQuantity += soldQuantity;
                clubSandwichRevenue += earnedRevenue;
            }
            else if (productName == "Small Pizza")
            {
                smallPizzaQuantity += soldQuantity;
                smallPizzaRevenue += earnedRevenue;
            }
            else if (productName == "Large Pizza")
            {
                largePizzaQuantity += soldQuantity;
                largePizzaRevenue += earnedRevenue;
            }

            // Shop 3 products
            else if (productName == "Orange Juice")
            {
                orangeJuiceQuantity += soldQuantity;
                orangeJuiceRevenue += earnedRevenue;
            }
            else if (productName == "Apple Juice")
            {
                appleJuiceQuantity += soldQuantity;
                appleJuiceRevenue += earnedRevenue;
            }
            else if (productName == "Chocolate Milkshake")
            {
                chocolateMilkshakeQuantity += soldQuantity;
                chocolateMilkshakeRevenue += earnedRevenue;
            }
            else if (productName == "Banana Milkshake")
            {
                bananaMilkshakeQuantity += soldQuantity;
                bananaMilkshakeRevenue += earnedRevenue;
            }
            else if (productName == "Strawberry Smoothie")
            {
                strawberrySmoothieQuantity += soldQuantity;
                strawberrySmoothieRevenue += earnedRevenue;
            }
            else if (productName == "Mango Smoothie")
            {
                mangoSmoothieQuantity += soldQuantity;
                mangoSmoothieRevenue += earnedRevenue;
            }
        }
    }

    orderFile.close();

    cout << "\n========== PRODUCT-WISE SALES ==========" << endl;

    // Shop 1 dashboard
    if (ownershopID == 501)
    {
        cout << "\n--- RICE SECTION ---" << endl;

        cout << "Boiled Rice With Daal Sold: " << daalQuantity << endl;
        cout << "Revenue: Rs. " << daalRevenue << endl;

        cout << "\nChicken Biryani Sold: " << biryaniQuantity << endl;
        cout << "Revenue: Rs. " << biryaniRevenue << endl;

        cout << "\nPulao Sold: " << pulaoQuantity << endl;
        cout << "Revenue: Rs. " << pulaoRevenue << endl;

        cout << "\n--- SOUPS SECTION ---" << endl;

        cout << "Chicken Soup Sold: " << chickenSoupQuantity << endl;
        cout << "Revenue: Rs. " << chickenSoupRevenue << endl;

        cout << "\nVeg Soup Sold: " << vegSoupQuantity << endl;
        cout << "Revenue: Rs. " << vegSoupRevenue << endl;

        cout << "\nCorn Soup Sold: " << cornSoupQuantity << endl;
        cout << "Revenue: Rs. " << cornSoupRevenue << endl;

        cout << "\n--- TRADITIONAL LUNCHES ---" << endl;

        cout << "Anda Paratha Sold: " << andaParathaQuantity << endl;
        cout << "Revenue: Rs. " << andaParathaRevenue << endl;

        cout << "\nChai Sold: " << chaiQuantity << endl;
        cout << "Revenue: Rs. " << chaiRevenue << endl;
    }

    // Shop 2 dashboard
    else if (ownershopID == 502)
    {
        cout << "\n--- BURGERS ---" << endl;

        cout << "Chicken Burger Sold: " << chickenBurgerQuantity << endl;
        cout << "Revenue: Rs. " << chickenBurgerRevenue << endl;

        cout << "\nZinger Burger Sold: " << zingerBurgerQuantity << endl;
        cout << "Revenue: Rs. " << zingerBurgerRevenue << endl;

        cout << "\n--- FRIES ---" << endl;

        cout << "Regular Fries Sold: " << regularFriesQuantity << endl;
        cout << "Revenue: Rs. " << regularFriesRevenue << endl;

        cout << "\nLoaded Fries Sold: " << loadedFriesQuantity << endl;
        cout << "Revenue: Rs. " << loadedFriesRevenue << endl;

        cout << "\n--- SANDWICHES ---" << endl;

        cout << "Chicken Sandwich Sold: " << chickenSandwichQuantity << endl;
        cout << "Revenue: Rs. " << chickenSandwichRevenue << endl;

        cout << "\nClub Sandwich Sold: " << clubSandwichQuantity << endl;
        cout << "Revenue: Rs. " << clubSandwichRevenue << endl;

        cout << "\n--- PIZZA ---" << endl;

        cout << "Small Pizza Sold: " << smallPizzaQuantity << endl;
        cout << "Revenue: Rs. " << smallPizzaRevenue << endl;

        cout << "\nLarge Pizza Sold: " << largePizzaQuantity << endl;
        cout << "Revenue: Rs. " << largePizzaRevenue << endl;
    }

    // Shop 3 dashboard
    else if (ownershopID == 503)
    {
        cout << "\n--- FRESH JUICES ---" << endl;

        cout << "Orange Juice Sold: " << orangeJuiceQuantity << endl;
        cout << "Revenue: Rs. " << orangeJuiceRevenue << endl;

        cout << "\nApple Juice Sold: " << appleJuiceQuantity << endl;
        cout << "Revenue: Rs. " << appleJuiceRevenue << endl;

        cout << "\n--- MILKSHAKES ---" << endl;

        cout << "Chocolate Milkshake Sold: " << chocolateMilkshakeQuantity << endl;
        cout << "Revenue: Rs. " << chocolateMilkshakeRevenue << endl;

        cout << "\nBanana Milkshake Sold: " << bananaMilkshakeQuantity << endl;
        cout << "Revenue: Rs. " << bananaMilkshakeRevenue << endl;

        cout << "\n--- SMOOTHIES ---" << endl;

        cout << "Strawberry Smoothie Sold: " << strawberrySmoothieQuantity << endl;
        cout << "Revenue: Rs. " << strawberrySmoothieRevenue << endl;

        cout << "\nMango Smoothie Sold: " << mangoSmoothieQuantity << endl;
        cout << "Revenue: Rs. " << mangoSmoothieRevenue << endl;
    }
}
