/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setTotBulletsGivingDamage
 * Entry: 008c4a88
 * Naming: semantic
 */


/* dice::bf::BfMenu::setTotBulletsGivingDamage(std::string, unsigned short) */

void __thiscall
dice::bf::BfMenu::setTotBulletsGivingDamage(undefined8 param_1,string *param_2,undefined8 param_3)

{
  allocator aaStack_50 [8];
  string asStack_48 [16];
  pair apStack_38 [16];
  pair<std::string_const,unsigned_short> apStack_28 [40];
  
  std::string::string(asStack_48,param_2);
  std::make_pair<std::string,unsigned_short>(apStack_38,asStack_48,param_3);
  std::pair<std::string_const,unsigned_short>::pair<std::string,unsigned_short>
            (apStack_28,apStack_38);
  std::
  __map_do_transform<std::string,unsigned_short,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_short>>,(__bool8)1>
  ::insert(aaStack_50);
  std::pair<std::string_const,unsigned_short>::~pair(apStack_28);
  std::pair<std::string,unsigned_short>::~pair((pair<std::string,unsigned_short> *)apStack_38);
  std::string::~string(asStack_48);
  return;
}


