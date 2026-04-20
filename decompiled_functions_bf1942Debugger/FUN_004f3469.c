/*
 * Program: BF1942_r.exe
 * Function: FUN_004f3469
 * Entry: 004f3469
 * Naming: address-based
 */


void FUN_004f3469(uint param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  undefined1 local_8 [4];
  
  iVar1 = param_1;
  for (piVar3 = *(int **)(param_1 + 4); piVar3 != *(int **)(iVar1 + 8); piVar3 = piVar3 + 0xe) {
    param_1 = (uint)*(ushort *)(**(int **)(*(int *)(*piVar3 + 0x10) + 4) + 4);
    piVar2 = (int *)FUN_004f27c3(local_8,&param_1);
    if (*piVar2 != *(int *)(in_ECX + 0x24)) {
      FUN_004ee802(piVar3 + 1,1);
    }
  }
  return;
}


