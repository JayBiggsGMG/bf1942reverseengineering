// Function: FUN_00572b40
// Address: 00572b40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_00572b40(int param_1,int *param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  if ((*(char *)(param_1 + 0x51) != '\0') && (*(char *)(param_1 + 0x52) != '\0')) {
    *(undefined1 *)(param_1 + 0x51) = 0;
    *param_2 = 5;
  }
  *(undefined1 *)(param_1 + 0x52) = 0;
  iVar1 = *param_2;
  uVar2 = 0;
  switch(iVar1) {
  case 0:
    *(undefined1 *)(param_1 + 0x50) = 1;
    *(int *)(param_1 + 0x48) = *param_2;
    return 0;
  case 1:
    *(undefined1 *)(param_1 + 0x50) = 1;
    if ((*param_2 != *(int *)(param_1 + 0x48)) && (DAT_0095930c < *(float *)(param_1 + 4))) {
      *(undefined4 *)(param_1 + 4) = 0;
      *(int *)(param_1 + 0x48) = *param_2;
      return 1;
    }
    break;
  case 2:
    if ((*(char *)(param_1 + 0x51) == '\0') &&
       (*(undefined1 *)(param_1 + 0x50) = 1, *(float *)(param_1 + 0x30) < *(float *)(param_1 + 0xc))
       ) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      iVar1 = rand();
      *(float *)(param_1 + 0x30) = (float)iVar1 * _DAT_008f69cc * DAT_0095931c + DAT_00959318;
      *(int *)(param_1 + 0x48) = *param_2;
      return 1;
    }
    break;
  case 3:
    if ((*(char *)(param_1 + 0x51) == '\0') &&
       (*(undefined1 *)(param_1 + 0x50) = 1, *(float *)(param_1 + 0x2c) < *(float *)(param_1 + 8)))
    {
      *(undefined4 *)(param_1 + 8) = 0;
      iVar1 = rand();
      *(float *)(param_1 + 0x2c) = (float)iVar1 * _DAT_008f69cc * DAT_00959314 + DAT_00959310;
      *(int *)(param_1 + 0x48) = *param_2;
      return 1;
    }
    break;
  default:
    if (((iVar1 != *(int *)(param_1 + 0x48)) && (uVar2 = 1, iVar1 == 4)) &&
       (*(char *)(param_1 + 0x50) != '\0')) {
      *(undefined1 *)(param_1 + 0x51) = 1;
      *(undefined1 *)(param_1 + 0x50) = 0;
    }
    break;
  case 5:
    *(undefined1 *)(param_1 + 0x50) = 1;
    if (_DAT_008c53c8 < *(float *)(param_1 + 0x28)) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(int *)(param_1 + 0x48) = *param_2;
      return 1;
    }
    break;
  case 8:
    *(undefined1 *)(param_1 + 0x50) = 1;
    if (*(float *)(param_1 + 0x38) < *(float *)(param_1 + 0x14)) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      iVar1 = rand();
      *(float *)(param_1 + 0x38) = (float)iVar1 * _DAT_008f69cc * DAT_0095932c + DAT_00959328;
      *(int *)(param_1 + 0x48) = *param_2;
      return 1;
    }
    break;
  case 0xb:
    *(undefined1 *)(param_1 + 0x50) = 1;
    if (*(float *)(param_1 + 0x3c) < *(float *)(param_1 + 0x18)) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      iVar1 = rand();
      *(float *)(param_1 + 0x3c) = (float)iVar1 * _DAT_008f69cc * DAT_00959334 + DAT_00959330;
      *(int *)(param_1 + 0x48) = *param_2;
      return 1;
    }
    break;
  case 0xd:
    *(undefined1 *)(param_1 + 0x50) = 1;
    if (*(float *)(param_1 + 0x34) < *(float *)(param_1 + 0x10)) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      iVar1 = rand();
      *(float *)(param_1 + 0x34) = (float)iVar1 * _DAT_008f69cc * DAT_00959324 + DAT_00959320;
      *(int *)(param_1 + 0x48) = *param_2;
      return 1;
    }
    break;
  case 0x13:
    *(undefined1 *)(param_1 + 0x50) = 1;
    if (*(float *)(param_1 + 0x44) < *(float *)(param_1 + 0x20)) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      iVar1 = rand();
      *(float *)(param_1 + 0x44) = (float)iVar1 * _DAT_008f69cc * DAT_009a201c + DAT_009a2018;
      *(int *)(param_1 + 0x48) = *param_2;
      return 1;
    }
    break;
  case 0x17:
    *(undefined1 *)(param_1 + 0x50) = 1;
    if (*(float *)(param_1 + 0x40) < *(float *)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      iVar1 = rand();
      *(float *)(param_1 + 0x40) = (float)iVar1 * _DAT_008f69cc * DAT_0095933c + DAT_00959338;
      *(int *)(param_1 + 0x48) = *param_2;
      return 1;
    }
    break;
  case 0x18:
    *(int *)(param_1 + 0x48) = *param_2;
    return 1;
  case 0x1a:
    *(undefined1 *)(param_1 + 0x50) = 1;
    if (_DAT_008eaf04 < *(float *)(param_1 + 0x24)) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(int *)(param_1 + 0x48) = *param_2;
      return 1;
    }
  }
  *(int *)(param_1 + 0x48) = *param_2;
  return uVar2;
}


