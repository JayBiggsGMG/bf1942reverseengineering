/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::getCurrentContentCrc32
 * Entry: 005e3450
 * Naming: semantic
 */


/* dice::bf::Setup::getCurrentContentCrc32() */

void dice::bf::Setup::getCurrentContentCrc32(void)

{
  __list_imp<unsigned_int,std::allocator<unsigned_int>> *p_Var3;
  string *psVar2;
  undefined8 uVar1;
  Setup *in_r4;
  Setup *local_60;
  string asStack_5c [12];
  string asStack_50 [12];
  Setup aSStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [12];
  string asStack_20 [32];
  
  psVar2 = (string *)gpmToString(*(undefined4 *)(in_r4 + 0x2a0));
  std::string::string(asStack_5c,psVar2);
  getMapId(aSStack_44);
  std::operator+(asStack_38,(char *)aSStack_44);
  uVar1 = getCurrentLevel(in_r4);
  std::operator+(asStack_2c,asStack_38,uVar1);
  std::operator+(asStack_20,(char *)asStack_2c);
  std::operator+(asStack_50,asStack_20,asStack_5c);
  std::string::~string(asStack_20);
  std::string::~string(asStack_2c);
  std::string::~string(asStack_38);
  std::string::~string((string *)aSStack_44);
  __ZNKSt14__tree_deleterISt4pairIKSsSt4listIjSaIjEEENSt18__map_do_transformISsS5_N4dice4ref219NoCaseStringCompareESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4findISsEENSP_18__generic_iteratorILu7__bool80EEERKT_
            (&local_60,in_r4 + 0x20c,asStack_50);
  if (local_60 == in_r4 + 0x210) {
    std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter(SUB84(_p_Var3,0))
    ;
    std::string::~string(asStack_50);
    std::string::~string(asStack_5c);
  }
  else {
    std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter
              ((allocator *)SUB84(_p_Var3,0));
    std::__list_imp<unsigned_int,std::allocator<unsigned_int>>::
    init<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)1>>
              (_p_Var3,*(undefined4 *)(local_60 + 0x20),local_60 + 0x1c);
    std::string::~string(asStack_50);
    std::string::~string(asStack_5c);
  }
  return;
}


