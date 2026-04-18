// Function: FUN_00409c00
// Address: 00409c00


void __thiscall FUN_00409c00(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_2 + 0x14);
  if (*(char *)(param_1 + 0x11) == '\0') {
    if (0xf < *(uint *)(param_2 + 0x18)) {
      (**(code **)(*(int *)*param_1 + 0x10))(*(undefined4 *)(param_2 + 4),uVar1);
      return;
    }
    (**(code **)(*(int *)*param_1 + 0x10))(param_2 + 4,uVar1);
  }
  else {
    if (*(uint *)(param_2 + 0x18) < 0x10) {
      param_2 = param_2 + 4;
    }
    else {
      param_2 = *(int *)(param_2 + 4);
    }
    param_1[1] = param_2;
    param_1[2] = uVar1;
    param_1[5] = param_1[0xf];
    param_1[4] = param_1[0x10];
    iVar2 = FUN_004716f0();
    if (iVar2 == 0) {
      while( true ) {
        (**(code **)(*(int *)*param_1 + 0x10))(param_1[0x10],param_1[0xf] - param_1[5]);
        if ((param_1[5] != 0) && (param_1[2] == 0)) break;
        param_1[4] = param_1[0x10];
        param_1[5] = param_1[0xf];
        iVar2 = FUN_004716f0();
        if (iVar2 != 0) {
          return;
        }
      }
    }
  }
  return;
}


