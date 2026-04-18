// Function: FUN_00406800
// Address: 00406800


undefined4 __fastcall FUN_00406800(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(*param_1 + 8))(DAT_008dcbe0);
  return uVar1;
}


