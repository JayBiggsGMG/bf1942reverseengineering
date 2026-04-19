// Function: FUN_004a46c0
// Address: 004a46c0


undefined4 __thiscall FUN_004a46c0(int param_1,int param_2)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00582af0();
  *(undefined1 *)(param_1 + 0xc) = uVar1;
  FUN_00582610(param_1 + 0xd,0x20);
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


