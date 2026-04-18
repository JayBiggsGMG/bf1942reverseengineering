// Function: FUN_00830d30
// Address: 00830d30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00830d30(int param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  if (*(int *)(param_2 + 4) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2;
  }
  if (*(char *)(param_1 + 0x1c) == '\0') {
    iVar2 = FUN_00804af0();
  }
  else {
    iVar2 = FUN_00830bc0(param_2,param_3);
    *(undefined1 *)(param_1 + 0x1c) = 0;
  }
  if (iVar2 == -1) {
    iVar2 = FUN_00804af0();
  }
  iVar3 = iVar2;
  do {
    if (*(int *)(*(int *)(*(int *)(param_2 + 4) + iVar3 * 4) + 0xc) < 0) {
      uVar5 = *(undefined4 *)(*(int *)(param_2 + 4) + iVar3 * 4);
      break;
    }
    iVar3 = iVar3 + 1;
    if (iVar4 <= iVar3) {
      iVar3 = 0;
    }
  } while (iVar3 != iVar2);
  fVar1 = *(float *)(param_1 + 0x18) + _DAT_008c53cc;
  *(float *)(param_1 + 0x18) = fVar1;
  if (_DAT_008c53c8 < fVar1) {
    *(undefined4 *)(param_1 + 0x18) = 0x3d4ccccd;
  }
  return uVar5;
}


