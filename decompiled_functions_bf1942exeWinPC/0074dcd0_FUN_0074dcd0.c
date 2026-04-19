// Function: FUN_0074dcd0
// Address: 0074dcd0


void __fastcall FUN_0074dcd0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_009368a0;
  iVar2 = (**(code **)(*(int *)param_1[1] + 0x10))();
  if (*(int **)(iVar2 + 0x60) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(iVar2 + 0x60) + 0xcc))();
    if (cVar1 == '\0') goto LAB_0074dd29;
  }
  iVar2 = (**(code **)(*(int *)param_1[1] + 0x24))();
  iVar3 = (**(code **)(*(int *)param_1[1] + 0x24))();
  if (iVar2 == iVar3) {
    iVar2 = (**(code **)(*(int *)param_1[1] + 0x10))();
    if (*(int **)(iVar2 + 0x60) != (int *)0x0) {
      (**(code **)(**(int **)(iVar2 + 0x60) + 0xd4))();
    }
  }
LAB_0074dd29:
  *param_1 = &PTR_LAB_00936888;
  return;
}


