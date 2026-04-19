// Function: FUN_007f7bb0
// Address: 007f7bb0


bool __thiscall FUN_007f7bb0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x808);
  cVar3 = FUN_007f93c0(param_2,s_MemeFile_2_0_0095ac5c,"Static string");
  if (cVar3 == '\0') {
    return false;
  }
  puVar7 = (undefined4 *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 8);
  while (iVar5 != 0) {
    cVar3 = FUN_007f93c0(param_2,*puVar7,"Static string");
    if (cVar3 == '\0') {
      return false;
    }
    piVar1 = puVar7 + 1;
    puVar7 = puVar7 + 1;
    iVar5 = *piVar1;
  }
  cVar3 = FUN_007f93c0(param_2,0,"Static string");
  if (cVar3 == '\0') {
    return false;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x810);
  uVar4 = (**(code **)(*(int *)(param_1 + 0x80c) + 0x94))();
  iVar5 = FUN_007f9240(uVar2,uVar4);
  iVar6 = (**(code **)(*(int *)(param_1 + 0x80c) + 0x94))();
  return iVar5 == iVar6;
}


