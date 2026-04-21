/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22io10OldConsole11addVariableERKSsS5_
 * Entry: 00292684
 * Naming: semantic
 */


bool __ZN4dice4ref22io10OldConsole11addVariableERKSsS5_
               (int param_1,undefined8 param_2,string *param_3)

{
  bool bVar1;
  int local_40 [2];
  __map_do_transform a_Stack_38 [8];
  string asStack_30 [12];
  string asStack_24 [36];
  
  __ZNKSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsN4dice4ref219NoCaseStringCompareESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findISsEENSM_18__generic_iteratorILu7__bool80EEERKT_
            (local_40,param_1 + *(int *)(param_1 + 0x620) * 100 + 0x234,param_2);
  bVar1 = local_40[0] == param_1 + *(int *)(param_1 + 0x620) * 100 + 0x238;
  if (bVar1) {
    std::string::string(asStack_30,(string *)param_2);
    std::string::string(asStack_24,param_3);
    std::
    __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
    ::insert_one(a_Stack_38);
    std::string::~string(asStack_24);
    std::string::~string(asStack_30);
  }
  else {
    std::string::assign((string *)(local_40[0] + 0x18),param_3);
  }
  return bVar1;
}


