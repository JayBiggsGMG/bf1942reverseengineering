/*
 * Program: BF1942_r.exe
 * Function: FUN_0064189b
 * Entry: 0064189b
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064189b(void)

{
  float fVar1;
  int in_ECX;
  int in_EDX;
  int iVar2;
  float10 fVar3;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  int local_14;
  int local_10;
  float local_c;
  float local_8;
  
  fVar1 = *(float *)(in_ECX + 0x30);
  local_c = *(float *)(in_ECX + 0x38) - _DAT_00bfdec8 * 0.5;
  if (0 < in_EDX) {
    local_10 = 0;
    local_18 = in_EDX;
    do {
      local_8 = fVar1 - _DAT_00bfdec8 * 0.5;
      iVar2 = local_10;
      local_14 = in_EDX;
      do {
        if (*(int *)(iVar2 + DAT_00c56938) != 0) {
          fVar3 = (float10)(**(code **)(*DAT_00c54448 + 0x44))(local_8,local_c);
          local_20 = (float)fVar3;
          local_24 = local_8;
          local_1c = local_c;
          (**(code **)(**(int **)(iVar2 + DAT_00c56938) + 0x38))(&local_24);
        }
        iVar2 = iVar2 + 4;
        local_14 = local_14 + -1;
        local_8 = _DAT_00bfdec8 + local_8;
      } while (local_14 != 0);
      local_10 = local_10 + in_EDX * 4;
      local_18 = local_18 + -1;
      local_c = _DAT_00bfdec8 + local_c;
    } while (local_18 != 0);
  }
  return;
}


