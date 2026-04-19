// Function: FUN_00481100
// Address: 00481100


void __fastcall FUN_00481100(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x110) != 0) {
    uVar1 = FUN_00474ca0(*(undefined4 *)(param_1 + 0x3c));
    (**(code **)(param_1 + 0x110))
              (*(undefined4 *)(param_1 + 0x10c),*(undefined4 *)(param_1 + 0x104),uVar1);
  }
  return;
}


