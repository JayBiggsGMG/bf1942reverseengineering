// Function: FUN_00583130
// Address: 00583130


void __thiscall FUN_00583130(int param_1,float param_2,undefined4 param_3,float param_4)

{
  if ((-param_4 <= param_2) && (param_2 <= param_4)) {
    FUN_00582ec0(param_2 / param_4,param_3);
    return;
  }
  *(undefined1 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x24) = 4;
  return;
}


