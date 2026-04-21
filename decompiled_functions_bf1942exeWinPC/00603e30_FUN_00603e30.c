// Function: FUN_00603e30
// Address: 00603e30


void __fastcall FUN_00603e30(char param_1)

{
  DAT_009c010f = 0;
  if (DAT_009c8f2e != param_1) {
    DAT_009c8f2e = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x8f,param_1);
  }
  if (*(char *)(DAT_009c017c + 0x1f) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x1f;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x1f) = 1;
  }
  *(char *)(DAT_009c017c + 0x386) = param_1;
  return;
}


