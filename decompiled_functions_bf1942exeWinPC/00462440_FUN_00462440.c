// Function: FUN_00462440
// Address: 00462440


void __fastcall FUN_00462440(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  
  uVar1 = FUN_00804af0();
  uVar2 = FUN_00804af0();
  uVar3 = FUN_00804af0();
  *(uint *)(param_1 + 0xa4) = (uint)CONCAT11(uVar1,uVar2) << 8 | uVar3 & 0xff;
  return;
}


