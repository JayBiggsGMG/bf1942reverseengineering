// Function: FUN_00802210
// Address: 00802210


void __thiscall FUN_00802210(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + param_2 * 4);
  if (((iVar1 != 0) && (*(char *)(param_2 + *(int *)(param_1 + 0x3c)) != '\0')) &&
     (*(char *)(iVar1 + 0xc) != '\0')) {
    FUN_007fc340();
    *(undefined1 *)(param_2 + *(int *)(param_1 + 0x3c)) = 0;
  }
  return;
}


