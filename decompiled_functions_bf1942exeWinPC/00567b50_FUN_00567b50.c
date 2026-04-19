// Function: FUN_00567b50
// Address: 00567b50


void __thiscall FUN_00567b50(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  if (param_1[0x3c] != 0) {
    iVar1 = FUN_007965a0();
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 0x28))(0,0x1802);
    }
    else {
      FUN_0060a860(param_2);
      iVar1 = *param_1;
      uVar2 = FUN_007eb820();
      (**(code **)(iVar1 + 0x40))(uVar2);
      fVar3 = (float10)(**(code **)(*(int *)param_1[0x3c] + 0x20))();
      param_1[0x3d] = (int)(float)fVar3;
      (**(code **)(*param_1 + 0x28))(0x802,0);
    }
    if ((char)param_1[0x3e] != '\0') {
      iVar1 = FUN_007965a0();
      if (iVar1 == 0) {
        (**(code **)(*(int *)param_1[0x3c] + 4))();
        (**(code **)(*param_1 + 0x14))();
        param_1[0x3c] = 0;
      }
    }
  }
  return;
}


