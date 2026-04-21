// Function: FUN_005b7f80
// Address: 005b7f80


int __fastcall FUN_005b7f80(int param_1)

{
  if (*(char *)(param_1 + 0x310) != '\0') {
    FUN_005b7ed0(param_1 + 0x4c,param_1 + 0x3c,param_1 + 0x6c);
    *(undefined1 *)(param_1 + 0x310) = 0;
  }
  return param_1 + 0x7c;
}


