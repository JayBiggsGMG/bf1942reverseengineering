// Function: FUN_0066f650
// Address: 0066f650


undefined4 __fastcall FUN_0066f650(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x20c);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1);
  *(char *)(param_1 + 0x214) = '\x01' - (iVar2 != 0);
  return CONCAT31((int3)((uint)-iVar2 >> 8),1);
}


