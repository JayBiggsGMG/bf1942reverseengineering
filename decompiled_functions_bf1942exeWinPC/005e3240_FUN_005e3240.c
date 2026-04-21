// Function: FUN_005e3240
// Address: 005e3240


void __fastcall FUN_005e3240(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = FUN_00804af0();
  uVar2 = FUN_00804af0();
  uVar3 = FUN_00804af0();
  uVar4 = FUN_00804af0();
  *(uint *)(param_1 + 0x40) = ((uint)CONCAT11(uVar1,uVar2) << 8 | uVar3 & 0xff) << 8 | uVar4 & 0xff;
  return;
}


