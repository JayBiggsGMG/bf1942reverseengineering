// Function: FUN_00692200
// Address: 00692200


uint __fastcall FUN_00692200(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uStack_c;
  undefined4 uStack_4;
  
  uStack_c = 1;
  uStack_4 = param_1;
  uVar2 = (**(code **)(*param_1 + 0x94))((int)&uStack_4 + 3);
  uVar1 = uStack_c;
  while( true ) {
    if (uVar2 != 1) {
      return uVar2 & 0xffffff00;
    }
    uStack_c._3_1_ = (char)((uint)uVar1 >> 0x18);
    if (uStack_c._3_1_ == '\n') break;
    uStack_c = uVar1;
    uVar2 = (**(code **)(*param_1 + 0x94))((int)&uStack_c + 3,1);
    uVar1 = uStack_c;
  }
  return 1;
}


