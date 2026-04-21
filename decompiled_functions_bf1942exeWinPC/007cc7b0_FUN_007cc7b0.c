// Function: FUN_007cc7b0
// Address: 007cc7b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007cc7b0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x14) = 0;
  iVar1 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(iVar1 + -4);
  if ((*(int *)(param_1 + 4) != 0) && (iVar1 - *(int *)(param_1 + 4) >> 2 != 0)) {
    *(int *)(param_1 + 8) = iVar1 + -4;
  }
  *(undefined4 *)(iVar5 + 0x14) = 0;
  uVar2 = 1;
LAB_007cc7e6:
  do {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8) - iVar1 >> 2;
    }
    uVar6 = uVar2 * 2;
    if (iVar4 - 1U < uVar6) {
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar1 >> 2;
      }
      if (uVar2 <= iVar4 - 1U) {
        *(int *)(iVar1 + uVar2 * 4) = iVar5;
        *(uint *)(iVar5 + 0x14) = uVar2;
      }
      return;
    }
    if (iVar1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8) - iVar1 >> 2;
    }
    if (uVar6 + 1 <= iVar4 - 1U) {
      iVar4 = *(int *)(*(int *)(iVar1 + 4 + uVar2 * 8) + 0x1c);
      iVar1 = *(int *)(*(int *)(iVar1 + uVar2 * 8) + 0x1c);
      if (iVar4 == iVar1) {
        uVar2 = FUN_004f56f0();
        if ((float)(((int)(uVar2 | 0x80) >> 7) + 1) * _DAT_008ea534 < _DAT_008c4220) {
LAB_007cc867:
          uVar6 = uVar6 + 1;
        }
      }
      else if (iVar4 < iVar1) goto LAB_007cc867;
    }
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + uVar6 * 4) + 0x1c);
    uVar2 = uVar6;
    if (iVar1 != *(int *)(iVar5 + 0x1c)) {
      if (*(int *)(iVar5 + 0x1c) <= iVar1) goto LAB_007cc8a7;
LAB_007cc8c6:
      *(undefined4 *)(*(int *)(param_1 + 4) + (uVar6 >> 1) * 4) =
           *(undefined4 *)(*(int *)(param_1 + 4) + uVar6 * 4);
      *(uint *)(*(int *)(*(int *)(param_1 + 4) + uVar6 * 4) + 0x14) = uVar6 >> 1;
      goto LAB_007cc7e6;
    }
    uVar3 = FUN_004f56f0();
    if ((float)(((int)(uVar3 | 0x80) >> 7) + 1) * _DAT_008ea534 < _DAT_008c4220) goto LAB_007cc8c6;
LAB_007cc8a7:
    *(int *)(*(int *)(param_1 + 4) + (uVar6 >> 1) * 4) = iVar5;
    *(uint *)(iVar5 + 0x14) = uVar6 >> 1;
    iVar5 = *(int *)(*(int *)(param_1 + 4) + uVar6 * 4);
  } while( true );
}


