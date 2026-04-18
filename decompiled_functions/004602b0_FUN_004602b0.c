// Function: FUN_004602b0
// Address: 004602b0


void __fastcall FUN_004602b0(int param_1,char param_2)

{
  DAT_009c0116 = 0;
  if ((DAT_009c9274 != param_1) || (DAT_009c9278 != param_2)) {
    DAT_009c9274 = param_1;
    DAT_009c9278 = param_2;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x23,0);
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x8c,param_1);
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x30,param_2);
  }
  if (*(char *)(DAT_009c017c + 0x26) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x26;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x26) = 1;
    *(int *)(DAT_009c017c + 0x6cc) = param_1;
    *(char *)(DAT_009c017c + 0x6d0) = param_2;
    return;
  }
  *(int *)(DAT_009c017c + 0x6cc) = param_1;
  *(char *)(DAT_009c017c + 0x6d0) = param_2;
  return;
}


