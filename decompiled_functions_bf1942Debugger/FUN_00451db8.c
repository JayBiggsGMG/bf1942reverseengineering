/*
 * Program: BF1942_r.exe
 * Function: FUN_00451db8
 * Entry: 00451db8
 * Naming: address-based
 */


undefined4 FUN_00451db8(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    iVar1 = **(int **)(in_ECX + 0x20);
    iVar2 = **(int **)(in_ECX + 0x24);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar5 = (int *)thunk_FUN_00438d30();
    fVar3 = (float)iVar2;
    if (iVar2 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar4 = (float)iVar1;
    if (iVar1 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    (**(code **)(*piVar5 + 0x100))(fVar4,fVar3);
  }
  return 0;
}


