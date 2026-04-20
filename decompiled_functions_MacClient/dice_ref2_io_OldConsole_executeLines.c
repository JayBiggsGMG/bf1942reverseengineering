/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::executeLines
 * Entry: 00299c40
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::executeLines(std::list<std::string, std::allocator<std::string > >
   const&, std::list<std::string, std::allocator<std::string > > const&, __bool8, __bool8, __bool8)
    */

void __thiscall
dice::ref2::io::OldConsole::executeLines
          (OldConsole *this,int param_1,undefined8 param_3,undefined1 param_4,undefined1 param_5,
          undefined1 param_6)

{
  int iVar1;
  undefined1 auStack_80 [4];
  int local_7c;
  undefined4 local_78;
  uint local_74;
  undefined4 local_70;
  undefined1 auStack_6c [4];
  undefined4 local_68;
  undefined1 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint local_54;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  string asStack_48 [72];
  
  std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter
            ((__list_deleter<std::string,std::allocator<std::string>> *)&local_54);
  if (&stack0x00000000 != &DAT_009bc670) {
    local_78 = Console::ignoredStringList_;
    local_74 = local_54;
    std::__list_imp<std::string,std::allocator<std::string>>::advance_to((ulong)&local_70);
    std::__list_imp<std::string,std::allocator<std::string>>::
    do_assign<std::__list_deleter<std::string,std::allocator<std::string>>::generic_iterator<(__bool8)1>>
              ((__list_imp<std::string,std::allocator<std::string>> *)&Console::ignoredStringList_,
               local_4c,local_70,auStack_50);
  }
  local_64 = auStack_50;
  local_68 = local_4c;
  __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
            (auStack_6c,&local_54,&local_68,&local_64);
  for (iVar1 = *(int *)(param_1 + 8); iVar1 != param_1 + 4; iVar1 = *(int *)(iVar1 + 4)) {
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    std::operator+(asStack_48,(char *)(iVar1 + 8));
    (**(code **)(*(int *)this + 8))(this,asStack_48,&local_60,param_4,param_5,param_6,0,0);
    std::string::~string(asStack_48);
    local_7c = (int)param_3 + 4;
    __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
              (auStack_80,param_3,&local_7c,&local_60);
    std::string::~string((string *)&local_60);
  }
  return;
}


