/*
 * Program: BF1942_r.exe
 * Function: FUN_009019b3
 * Entry: 009019b3
 * Naming: address-based
 */


void FUN_009019b3(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  int iVar4;
  
  in_ECX[1] = 0;
  in_ECX[3] = 0;
  *in_ECX = &PTR_LAB_00b79444;
  in_ECX[2] = param_1;
  iVar1 = FUN_009005fe();
  if (iVar1 != 0) {
    in_ECX[3] = (iVar1 - in_ECX[2]) + 1;
  }
  iVar2 = FUN_009018a2();
  iVar1 = 0;
  if (iVar2 != 0) {
    do {
      iVar3 = FUN_009005de();
      iVar4 = iVar2;
      if (iVar3 < 0) break;
      iVar4 = *(int *)(iVar2 + 4);
      iVar1 = iVar2;
      iVar2 = iVar4;
    } while (iVar4 != 0);
    if (iVar1 != 0) {
      in_ECX[1] = iVar4;
      *(undefined4 **)(iVar1 + 4) = in_ECX;
      return;
    }
  }
  in_ECX[1] = DAT_00d3a6f4;
  DAT_00d3a6f4 = in_ECX;
  return;
}


