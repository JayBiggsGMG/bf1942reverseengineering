// Function: FUN_007de940
// Address: 007de940


void __thiscall FUN_007de940(int param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (*(char *)(param_1 + 0x18) == '\0') {
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x3a) = param_2;
    }
  }
  else if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x7e) = param_2;
    return;
  }
  return;
}


