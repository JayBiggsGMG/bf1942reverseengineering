// Function: FUN_005b8460
// Address: 005b8460


void __fastcall FUN_005b8460(int param_1)

{
  DAT_009c00fe = 0;
  if (DAT_009c8f0c != param_1) {
    DAT_009c8f0c = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x17,param_1);
  }
  if (*(char *)(DAT_009c017c + 0xe) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0xe;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0xe) = 1;
    *(int *)(DAT_009c017c + 0x364) = param_1;
    return;
  }
  *(int *)(DAT_009c017c + 0x364) = param_1;
  return;
}


