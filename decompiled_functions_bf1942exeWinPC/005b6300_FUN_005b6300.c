// Function: FUN_005b6300
// Address: 005b6300


void __thiscall FUN_005b6300(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 8) - iVar2 >> 2;
  }
  if (uVar1 < param_2) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 8) - iVar2 >> 2;
    }
    FUN_005b63f0(*(undefined4 *)(param_1 + 8),param_2 - iVar2,&param_3);
  }
  else if ((iVar2 != 0) && (param_2 < (uint)(*(int *)(param_1 + 8) - iVar2 >> 2))) {
    FUN_005b6390(&param_2,*(int *)(param_1 + 4) + param_2 * 4,*(int *)(param_1 + 8));
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))();
  }
  return;
}


