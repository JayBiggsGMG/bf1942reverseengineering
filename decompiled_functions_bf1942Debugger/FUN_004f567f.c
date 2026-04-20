/*
 * Program: BF1942_r.exe
 * Function: FUN_004f567f
 * Entry: 004f567f
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f567f(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  char cVar6;
  int in_ECX;
  int local_8;
  
  FUN_004f4723(0,0);
  dVar4 = (double)param_1;
  if (param_1 < 0) {
    dVar4 = dVar4 + 4294967296.0;
  }
  dVar5 = (double)_DAT_00bfbcc4;
  *(int *)(in_ECX + 0x80) = param_1;
  piVar1 = *(int **)(in_ECX + 0x34);
  *(double *)(in_ECX + 0x78) = dVar4 / dVar5;
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    iVar3 = piVar2[4];
    local_8 = iVar3;
    if (((*(int *)(iVar3 + 4) != 1) || (cVar6 = FUN_004d88a9(), cVar6 == '\0')) &&
       (*(char *)(iVar3 + 0x54) != '\0')) {
      *(float *)(iVar3 + 0x4c) = *(float *)(iVar3 + 0x48) + *(float *)(iVar3 + 0x4c);
      FUN_004f54e8(&local_8);
    }
    FUN_004ef113();
    piVar1 = *(int **)(in_ECX + 0x34);
  }
  return;
}


