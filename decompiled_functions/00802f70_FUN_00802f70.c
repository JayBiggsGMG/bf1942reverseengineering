// Function: FUN_00802f70
// Address: 00802f70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00802f70(int *param_1,float param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x14))();
  if (cVar1 == '\0') {
    *(undefined1 *)((int)param_1 + 0x59) = 0;
    param_1[0x22] = -0x40800000;
    if (param_1[0x3c] != 0) {
      FUN_007fd2e0();
      param_1[0x3c] = 0;
      return;
    }
  }
  else {
    FUN_008026d0(param_2);
    param_1[0x21] = (int)(param_2 + (float)param_1[0x21]);
    if ((float)_DAT_008d2a78 <= (float)param_1[0x22]) {
      param_1[0x22] = (int)(param_2 + (float)param_1[0x22]);
    }
    if (param_1[0x17] != 0) {
      FUN_00802bc0();
      *(undefined1 *)(param_1 + 0x16) = 0;
      *(undefined1 *)(param_1 + 0x24) = 0;
      return;
    }
    FUN_00802b40();
    *(undefined1 *)(param_1 + 0x16) = 0;
    *(undefined1 *)(param_1 + 0x24) = 0;
  }
  return;
}


