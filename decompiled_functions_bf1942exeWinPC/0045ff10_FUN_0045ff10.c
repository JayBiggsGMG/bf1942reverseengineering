// Function: FUN_0045ff10
// Address: 0045ff10


void __fastcall FUN_0045ff10(int param_1,int param_2)

{
  DAT_009c00f4 = 0;
  if ((DAT_009c8efc != param_1) || (DAT_009c8f00 != param_2)) {
    DAT_009c8efc = param_1;
    DAT_009c8f00 = param_2;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x13,param_1);
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x14,param_2);
  }
  if (*(char *)(DAT_009c017c + 4) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 4;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 4) = 1;
    *(int *)(DAT_009c017c + 0x354) = param_1;
    *(int *)(DAT_009c017c + 0x358) = param_2;
    return;
  }
  *(int *)(DAT_009c017c + 0x354) = param_1;
  *(int *)(DAT_009c017c + 0x358) = param_2;
  return;
}


