// Function: FUN_006921a0
// Address: 006921a0


undefined4 __fastcall FUN_006921a0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_c;
  undefined4 uStack_4;
  
  uStack_c = 1;
  uStack_4 = param_1;
  iVar2 = (**(code **)(*param_1 + 0x94))((int)&uStack_4 + 3);
  uVar1 = uStack_c;
  while( true ) {
    if (iVar2 != 1) {
      return 0;
    }
    uStack_c._3_1_ = (char)((uint)uVar1 >> 0x18);
    uStack_c = uVar1;
    if (' ' < uStack_c._3_1_) break;
    iVar2 = (**(code **)(*param_1 + 0x94))((int)&uStack_c + 3,1);
    uVar1 = uStack_c;
  }
  iVar2 = *param_1;
  iVar3 = (**(code **)(iVar2 + 0x98))();
  (**(code **)(iVar2 + 0x9c))(iVar3 + -1);
  return 1;
}


