// Function: FUN_00460120
// Address: 00460120


void FUN_00460120(int param_1)

{
  DAT_009c0111 = 0;
  if (DAT_009c8f30 != param_1) {
    DAT_009c8f30 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x8b,param_1);
  }
  if (*(char *)(DAT_009c017c + 0x21) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x21;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x21) = 1;
    *(int *)(DAT_009c017c + 0x388) = param_1;
    return;
  }
  *(int *)(DAT_009c017c + 0x388) = param_1;
  return;
}


