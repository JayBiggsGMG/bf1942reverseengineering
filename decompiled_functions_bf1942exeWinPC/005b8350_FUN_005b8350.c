// Function: FUN_005b8350
// Address: 005b8350


undefined4 __fastcall FUN_005b8350(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x40) = 0;
  return uVar1;
}


