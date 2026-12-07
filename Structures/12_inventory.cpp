#include <iostream> 
#include <string>

enum class ItemType{
    Tool,
    Supply,
    Component
};
struct InventoryItem{
    std::string name;
    float price;
    ItemType member;
};

typedef InventoryItem Item;


void print_items_by_type(Item n[], ItemType m, int nr_items){
    std::cout <<"--- Listing Items by Type ---";

    if(n[i].member == ItemType::Tool)
        std::cout<< "#Tools" << std::endl;
        std::cout << "Name: " << Item.name <<", "<< "Price: "<<Item.price <<std::endl;
    else if(n[i],member == ItemType::Supply)
         std::cout<< "#Supply" << std::endl;
        std::cout << "Name: " << Item.name <<", "<< "Price: "<<Item.price <<std::endl;

}

int main(){
    const int nr_items = 3;
    Item myItems[nr_items] = {
        {"Wrench", 15, ItemType::Tool},
        {"Hammer", 12, ItemType::Tool},
        {"Nail",    2, ItemType::Supply}
    };
}