/*
 * Program: BF1942_r.exe
 * Function: FUN_004e098b
 * Entry: 004e098b
 * Naming: address-based
 */


void FUN_004e098b(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  if (param_1 != 6) {
    *(int *)(in_ECX + 0x4a4) = param_1;
    piVar1 = *(int **)(in_ECX + 0xc);
    piVar2 = (int *)*piVar1;
    while (piVar2 != piVar1) {
      iVar3 = *(int *)(in_ECX + 0x4a4);
      iVar4 = FUN_004f5d3d();
      if (iVar3 < iVar4) {
        FUN_004df0ce(*(undefined1 *)(piVar2 + 3),iVar3);
      }
      FUN_004daf0a();
      piVar1 = *(int **)(in_ECX + 0xc);
    }
  }
  return;
}


