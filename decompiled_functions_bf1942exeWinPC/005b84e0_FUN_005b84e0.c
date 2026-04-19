// Function: FUN_005b84e0
// Address: 005b84e0


void FUN_005b84e0(int param_1)

{
  DAT_009c0134 = 0;
  if (DAT_009c92a8 != param_1) {
    DAT_009c92a8 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x3c,param_1);
  }
  if (*(char *)(DAT_009c017c + 0x44) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x44;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x44) = 1;
    *(int *)(DAT_009c017c + 0x700) = param_1;
    return;
  }
  *(int *)(DAT_009c017c + 0x700) = param_1;
  return;
}


