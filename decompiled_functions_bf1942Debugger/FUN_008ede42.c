/*
 * Program: BF1942_r.exe
 * Function: FUN_008ede42
 * Entry: 008ede42
 * Naming: address-based
 */


undefined4 FUN_008ede42(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 8);
  }
  pfVar1 = (float *)FUN_008ff322();
  if ((((*pfVar1 <= *param_3) || (*(float *)(in_ECX + 0x18) + *param_3 <= *pfVar1)) ||
      (pfVar1[1] <= param_3[1])) || (*(float *)(in_ECX + 0x1c) + param_3[1] <= pfVar1[1])) {
    uVar2 = *(undefined4 *)(in_ECX + 8);
  }
  else {
    uVar2 = *(undefined4 *)(in_ECX + 0xc);
  }
  *(undefined4 *)(in_ECX + 0x10) = uVar2;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


