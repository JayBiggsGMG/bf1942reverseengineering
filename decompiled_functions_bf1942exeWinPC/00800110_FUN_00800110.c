// Function: FUN_00800110
// Address: 00800110


int __fastcall FUN_00800110(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = 0;
  for (uVar5 = 0;
      (iVar1 = *(int *)(param_1 + 0x30), iVar1 != 0 &&
      (uVar5 < (uint)(*(int *)(param_1 + 0x34) - iVar1 >> 2))); uVar5 = uVar5 + 1) {
    piVar2 = *(int **)(iVar1 + uVar5 * 4);
    if (piVar2 != (int *)0x0) {
      cVar3 = (**(code **)(*piVar2 + 0x14))();
      if (cVar3 != '\0') {
        iVar4 = iVar4 + 1;
      }
    }
  }
  return iVar4;
}


