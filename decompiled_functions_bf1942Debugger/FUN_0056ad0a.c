/*
 * Program: BF1942_r.exe
 * Function: FUN_0056ad0a
 * Entry: 0056ad0a
 * Naming: address-based
 */


void FUN_0056ad0a(void)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  uint local_8;
  
  if (((*(int *)(in_ECX + 1000) != -1) &&
      (iVar1 = (**(code **)(*(int *)(in_ECX + 0x11c) + 0x14))(*(int *)(in_ECX + 1000)), iVar1 != 0))
     && (iVar1 = *(int *)(iVar1 + 0x4c), *(char *)(iVar1 + 0x52c) != '\0')) {
    local_8 = (**(code **)(*DAT_00c06104 + 0xa0))();
    local_8 = local_8 & 0x7fffffff;
    local_8 = FUN_00568774();
    local_8 = local_8 & 0x7fffffff;
    fVar2 = (float10)FUN_0056894c(&local_8);
    *(float *)(in_ECX + 0x598) = (float)fVar2;
    fVar2 = (float10)FUN_0056894c(&local_8);
    *(float *)(in_ECX + 0x59c) = (float)fVar2;
    *(uint *)(in_ECX + 0x594) = (-(uint)(*(char *)(iVar1 + 0x52d) != '\0') & 0xc) + 8;
  }
  return;
}


