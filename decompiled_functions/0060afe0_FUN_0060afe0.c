// Function: FUN_0060afe0
// Address: 0060afe0


undefined4 * __thiscall FUN_0060afe0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_LAB_00914c14;
  param_1[1] = 1;
  param_1[2] = param_2;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 1;
  param_1[0xc] = 0;
  iVar2 = FUN_0045baf0(0xc);
  if (iVar2 != 0) {
    *(int *)iVar2 = iVar2;
  }
  if ((int *)(iVar2 + 4) != (int *)0x0) {
    *(int *)(iVar2 + 4) = iVar2;
  }
  param_1[0x1f] = iVar2;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x29] = 0xbf800000;
  param_1[0x2a] = 0;
  param_1[0x28] = 0x3f800000;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0xd] = 0x3f800000;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0x3f800000;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0x3f800000;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0x3f800000;
  iVar1 = DAT_009c961c;
  iVar2 = *(int *)(DAT_009c961c + 4);
  piVar3 = (int *)FUN_0045baf0(0xc);
  if (piVar3 != (int *)0x0) {
    *piVar3 = iVar1;
    piVar3[1] = iVar2;
    piVar3[2] = (int)param_1;
  }
  FUN_0056e820(1);
  *(int **)(iVar1 + 4) = piVar3;
  *(int **)piVar3[1] = piVar3;
  iVar2 = DAT_009c9610;
  if (*(char *)(param_1[2] + 0x618) != '\0') {
    iVar1 = *(int *)(DAT_009c9610 + 4);
    piVar3 = (int *)FUN_0045baf0(0xc);
    if (piVar3 != (int *)0x0) {
      *piVar3 = iVar2;
      piVar3[1] = iVar1;
      piVar3[2] = (int)param_1;
    }
    FUN_0056e820(1);
    *(int **)(iVar2 + 4) = piVar3;
    *(int **)piVar3[1] = piVar3;
  }
  return param_1;
}


