// Function: FUN_00790240
// Address: 00790240


void __thiscall
FUN_00790240(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_8 [8];
  
  uVar2 = (**(code **)(*(int *)*param_1 + 0xdc))();
  FUN_00740f90(auStack_8,uVar2,*(undefined4 *)(param_5 + 0x214));
  cVar1 = FUN_00740bf0(uVar2,*(undefined4 *)(param_5 + 0x214));
  if (cVar1 == '\0') {
    cVar1 = FUN_00740c40(uVar2,*(undefined4 *)(param_5 + 0x214));
    if (cVar1 != '\0') {
      FUN_00740f60(uVar2,*(undefined4 *)(param_5 + 0x214));
    }
  }
  else {
    FUN_00740f30(uVar2,*(undefined4 *)(param_5 + 0x214));
  }
  FUN_00740880(param_2,*(undefined4 *)(param_5 + 0x214));
  param_1[3] = *(undefined4 *)(param_4 + 0xec);
  return;
}


