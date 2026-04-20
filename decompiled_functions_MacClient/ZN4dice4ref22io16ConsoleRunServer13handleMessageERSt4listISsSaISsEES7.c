/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22io16ConsoleRunServer13handleMessageERSt4listISsSaISsEES7_
 * Entry: 0029d1c4
 * Naming: semantic
 */


undefined8
__ZN4dice4ref22io16ConsoleRunServer13handleMessageERSt4listISsSaISsEES7_
          (int param_1,int param_2,undefined8 param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined1 auStack_50 [4];
  int local_4c;
  undefined1 auStack_48 [4];
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  string local_28;
  undefined1 local_27 [7];
  undefined1 *local_20;
  
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  std::string::string(&local_28,(string *)(*(int *)(param_2 + 8) + 8));
  if (((ulonglong)(byte)local_28 << 0x20) >> 0x27 == 0) {
    local_20 = local_27;
  }
  (**(code **)(**(int **)(param_1 + 0x14) + 0x34))
            (*(int **)(param_1 + 0x14),*local_20,&local_40,&local_34);
  local_4c = (int)param_3 + 4;
  __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
            (auStack_50,param_3,&local_4c,&local_40);
  uVar1 = (ulonglong)local_34;
  uVar2 = uVar1 + (ulonglong)local_30 * 0xc;
  if (uVar1 != (uVar2 & 0xffffffff)) {
    for (; (uVar1 & 0xffffffff) != (uVar2 & 0xffffffff); uVar1 = uVar1 + 0xc) {
      local_44 = (int)param_3 + 4;
      __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
                (auStack_48,param_3,&local_44,uVar1);
    }
  }
  std::string::~string(&local_28);
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_34);
  std::string::~string((string *)&local_40);
  return 1;
}


