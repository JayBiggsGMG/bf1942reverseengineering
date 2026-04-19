// Function: FUN_007a2480
// Address: 007a2480


undefined4 __fastcall FUN_007a2480(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  piVar2 = (int *)FUN_00406840();
  cVar1 = (**(code **)(*piVar2 + 0x14))();
  if (cVar1 != '\0') {
    iVar3 = (**(code **)(*piVar2 + 0x10))();
    return *(undefined4 *)(iVar3 + 0x58);
  }
  return 0;
}


