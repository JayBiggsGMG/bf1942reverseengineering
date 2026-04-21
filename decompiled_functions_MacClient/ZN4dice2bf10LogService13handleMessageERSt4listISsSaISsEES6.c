/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf10LogService13handleMessageERSt4listISsSaISsEES6_
 * Entry: 0055404c
 * Naming: semantic
 */


undefined8
__ZN4dice2bf10LogService13handleMessageERSt4listISsSaISsEES6_
          (int param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  int local_38;
  undefined1 auStack_34 [4];
  int local_30 [12];
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != param_1 + 0x18) {
    for (; iVar1 != param_1 + 0x18; iVar1 = *(int *)(iVar1 + 4)) {
      local_30[0] = (int)param_3 + 4;
      __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
                (auStack_34,param_3,local_30,iVar1 + 8);
    }
  }
  local_38 = param_1 + 0x18;
  local_3c = *(undefined4 *)(param_1 + 0x1c);
  __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
            (auStack_40,param_1 + 0x14,&local_3c,&local_38);
  return 1;
}


