// Function: FUN_007a4dd0
// Address: 007a4dd0


void __thiscall FUN_007a4dd0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_2 + 4))();
  puVar1 = *(undefined4 **)(param_1 + 0x14 + iVar2 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  *(int **)(param_1 + 0x14 + iVar2 * 4) = param_2;
  return;
}


