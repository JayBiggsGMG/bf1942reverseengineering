/*
 * Program: BF1942_r.exe
 * Function: FUN_008f10d9
 * Entry: 008f10d9
 * Naming: address-based
 */


undefined4 FUN_008f10d9(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  undefined4 uVar1;
  int in_ECX;
  float10 fVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int **)(in_ECX + 0x10) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    *(float *)(in_ECX + 0xc) = param_4 + *(float *)(in_ECX + 0xc);
    fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0x10) + 0x5c))(param_1);
    if (fVar2 < (float10)*(float *)(in_ECX + 0xc) != (fVar2 == (float10)*(float *)(in_ECX + 0xc))) {
      local_18 = 0;
      *(undefined4 *)(in_ECX + 0xc) = 0;
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      (**(code **)(**(int **)(in_ECX + 8) + 0x40))(param_1,param_3,param_2,&local_18);
    }
    uVar1 = 1;
  }
  return uVar1;
}


