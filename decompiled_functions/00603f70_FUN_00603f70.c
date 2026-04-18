// Function: FUN_00603f70
// Address: 00603f70


void __fastcall FUN_00603f70(int param_1,int param_2)

{
  DAT_009c010c = 0;
  if ((DAT_009c8f7c != param_1) || (DAT_009c8f80 != param_2)) {
    DAT_009c8f7c = param_1;
    DAT_009c8f80 = param_2;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,param_1 + 0x91,param_2);
  }
  if (*(char *)(DAT_009c017c + 0x1c) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x1c;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x1c) = 1;
    *(int *)(DAT_009c017c + 0x3d4) = param_1;
    *(int *)(DAT_009c017c + 0x3d8) = param_2;
    return;
  }
  *(int *)(DAT_009c017c + 0x3d4) = param_1;
  *(int *)(DAT_009c017c + 0x3d8) = param_2;
  return;
}


