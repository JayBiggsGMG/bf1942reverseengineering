// Function: FUN_00666050
// Address: 00666050


undefined4 __fastcall FUN_00666050(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    FUN_00665320(param_1,param_2,0,0,*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48)
                );
    return 1;
  }
  FUN_00665320(0,param_2,0,0,0,0);
  return 1;
}


