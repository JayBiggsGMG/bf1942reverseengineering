/*
 * Program: BF1942_r.exe
 * Function: FUN_0091e8dc
 * Entry: 0091e8dc
 * Naming: address-based
 */


uint FUN_0091e8dc(int param_1)

{
  uint uVar1;
  int *piVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x2c);
  if ((*(int *)(uVar1 + param_1 * 4) != 0) &&
     ((*(float *)(in_ECX + 0x88) < 0.0 ||
      ((uVar1 = FUN_0091e5ca(param_1), (char)uVar1 != '\0' &&
       (uVar1 = *(uint *)(in_ECX + 0x4c), *(char *)(param_1 + uVar1) == '\0')))))) {
    piVar2 = (int *)FUN_00920796(0);
    uVar1 = 0;
    if ((piVar2 != (int *)0x0) &&
       (((uVar1 = (**(code **)(*piVar2 + 0xc))(), (char)uVar1 == '\0' &&
         (uVar1 = *(uint *)(in_ECX + 0x3c), *(char *)(param_1 + uVar1) == '\0')) &&
        ((uVar1 = *(uint *)(*(int *)(in_ECX + 0x2c) + param_1 * 4), *(char *)(uVar1 + 0xc) != '\0'
         || (uVar1 = *(uint *)(in_ECX + 0x4c), *(char *)(param_1 + uVar1) == '\0')))))) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}


