/*
 * Program: BF1942_r.exe
 * Function: FUN_008e3db9
 * Entry: 008e3db9
 * Naming: address-based
 */


undefined4 FUN_008e3db9(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_34 [16];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 8) == 0) {
    if (*(int **)(in_ECX + 0x10) != (int *)0x0) {
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      local_20 = 1;
      local_1c = 1;
      local_c = 0x3f800000;
      local_8 = 0x3f800000;
      local_24 = 0;
      (**(code **)(**(int **)(in_ECX + 0x10) + 0x40))(param_1,local_34,&local_c,&local_20);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


