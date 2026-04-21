// Function: FUN_007fd250
// Address: 007fd250


int * __fastcall FUN_007fd250(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar2 = (int *)FUN_0045baf0(4);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
  }
  if (DAT_00a8fdd8 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *DAT_00a8fdd8;
  }
  iVar1 = *(int *)(iVar4 + 4);
  piVar3 = (int *)FUN_0045baf0(0xc);
  if (piVar3 != (int *)0x0) {
    *piVar3 = iVar4;
    piVar3[1] = iVar1;
    piVar3[2] = param_1;
  }
  FUN_0056e820(1);
  *(int **)(iVar4 + 4) = piVar3;
  *(int **)piVar3[1] = piVar3;
  if (DAT_00a8fdd8 == (int *)0x0) {
    *piVar2 = 0;
    return piVar2;
  }
  *piVar2 = *DAT_00a8fdd8;
  return piVar2;
}


