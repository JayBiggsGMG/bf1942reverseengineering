// Function: FUN_005b3c60
// Address: 005b3c60


void __thiscall FUN_005b3c60(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  FUN_005afde0();
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar3) / 0x98;
  }
  if (param_3 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x98;
    }
    if (0x1af286bU - iVar2 < param_3) {
      FUN_004f1930();
    }
    else {
      if (iVar3 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x98;
      }
      if (uVar5 < iVar2 + param_3) {
        if (0x1af286b - (uVar5 >> 1) < uVar5) {
          uVar5 = 0;
        }
        else {
          uVar5 = uVar5 + (uVar5 >> 1);
        }
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = (*(int *)(param_1 + 8) - iVar3) / 0x98;
        }
        if (uVar5 < iVar3 + param_3) {
          iVar3 = FUN_005ace90();
          uVar5 = iVar3 + param_3;
        }
        iVar2 = FUN_0045baf0();
        uVar1 = FUN_005b2f20(*(undefined4 *)(param_1 + 4));
        FUN_005b3b70(uVar1);
        FUN_005b2f20(param_2);
        iVar3 = *(int *)(param_1 + 4);
        if (iVar3 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = (*(int *)(param_1 + 8) - iVar3) / 0x98;
        }
        if (iVar3 != 0) {
          FUN_005b3b40();
          FUN_0045bb60();
        }
        *(uint *)(param_1 + 0xc) = uVar5 * 0x98 + iVar2;
        *(uint *)(param_1 + 8) = (param_3 + iVar4) * 0x98 + iVar2;
        *(int *)(param_1 + 4) = iVar2;
      }
      else {
        if ((uint)((*(int *)(param_1 + 8) - param_2) / 0x98) < param_3) {
          FUN_005b3af0(param_2);
          FUN_005b3b70(*(undefined4 *)(param_1 + 8));
          *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 0x98;
        }
        else {
          uVar1 = FUN_005b3af0(*(int *)(param_1 + 8) + param_3 * -0x98);
          *(undefined4 *)(param_1 + 8) = uVar1;
          FUN_005b2ee0(param_2);
        }
        FUN_005b2e00();
      }
    }
  }
  FUN_005afd10();
  return;
}


