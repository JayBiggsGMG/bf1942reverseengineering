/*
 * Program: BF1942_r.exe
 * Function: FUN_008f7856
 * Entry: 008f7856
 * Naming: address-based
 */


undefined1 FUN_008f7856(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  char cVar1;
  undefined1 uVar2;
  int in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = FUN_008f73f0(param_1,param_2,param_3,param_4);
  uVar2 = 0;
  if (cVar1 != '\0') {
    param_4 = param_4 + *(float *)(in_ECX + 0x10);
    *(float *)(in_ECX + 0x10) = param_4;
    if (*(float *)(in_ECX + 0x14) <= param_4) {
      local_18 = 0;
      *(undefined4 *)(in_ECX + 0x10) = 0;
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      (**(code **)(**(int **)(in_ECX + 8) + 0x40))(param_1,param_3,param_2,&local_18);
    }
    uVar2 = 1;
  }
  return uVar2;
}


