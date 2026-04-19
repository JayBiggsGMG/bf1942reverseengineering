// Function: FUN_00407440
// Address: 00407440


void __thiscall FUN_00407440(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == '\0') {
    *(undefined1 *)(param_1 + 0x188) = 0;
    *(undefined4 *)(param_1 + 400) = 0;
    *(undefined4 *)(param_1 + 0x194) = 0;
  }
  else {
    iVar2 = FUN_0045ce60();
    uVar1 = DAT_009a2164;
    if ((iVar2 != 0) && (*(int *)(param_1 + 0xac) == *(int *)(iVar2 + 0xac))) {
      *(undefined4 *)(param_1 + 400) = DAT_009a2160;
      *(undefined4 *)(param_1 + 0x194) = uVar1;
      *(char *)(param_1 + 0x188) = param_2;
      return;
    }
  }
  return;
}


