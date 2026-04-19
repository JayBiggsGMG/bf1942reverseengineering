// Function: FUN_004bdda0
// Address: 004bdda0


void FUN_004bdda0(char param_1)

{
  undefined4 uVar1;
  
  if (param_1 != '\0') {
    uVar1 = 0;
    (**(code **)(*DAT_0097d764 + 0x58))(0);
    FUN_00508d90(uVar1);
    return;
  }
  uVar1 = DAT_0097d754;
  (**(code **)(*DAT_0097d764 + 0x58))(DAT_0097d754);
  FUN_00508d90(uVar1);
  return;
}


