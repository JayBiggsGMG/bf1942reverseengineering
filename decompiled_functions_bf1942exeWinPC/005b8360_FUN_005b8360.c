// Function: FUN_005b8360
// Address: 005b8360


void __fastcall FUN_005b8360(int param_1)

{
  DAT_009c00fa = 0;
  if (DAT_009c8ef0 != param_1) {
    DAT_009c8ef0 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x19,param_1);
  }
  if (*(char *)(DAT_009c017c + 10) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 10;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 10) = 1;
    *(int *)(DAT_009c017c + 0x348) = param_1;
    return;
  }
  *(int *)(DAT_009c017c + 0x348) = param_1;
  return;
}


