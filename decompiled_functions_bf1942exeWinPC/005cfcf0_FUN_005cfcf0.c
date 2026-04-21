// Function: FUN_005cfcf0
// Address: 005cfcf0


void __thiscall FUN_005cfcf0(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_10 [4];
  int local_c;
  
  FUN_005cff60(param_4);
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 0xc) - iVar2 >> 4;
  }
  if (param_3 != 0) {
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    if (0xfffffffU - iVar5 < param_3) {
      FUN_004f1930();
    }
    else {
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (uVar1 < iVar5 + param_3) {
        if (0xfffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        if (iVar2 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(param_1 + 8) - iVar2 >> 4;
        }
        if (uVar1 < iVar5 + param_3) {
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = *(int *)(param_1 + 8) - iVar2 >> 4;
          }
          uVar1 = iVar2 + param_3;
        }
        iVar5 = FUN_0045baf0(uVar1 * 0x10);
        iVar2 = FUN_005d0030(*(undefined4 *)(param_1 + 4),param_2,iVar5);
        FUN_005d0000(local_10,param_1,param_2);
        FUN_005d0030(param_2,*(undefined4 *)(param_1 + 8),iVar2 + param_3 * 0x10);
        iVar2 = *(int *)(param_1 + 4);
        if (iVar2 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(param_1 + 8) - iVar2 >> 4;
        }
        if (iVar2 != 0) {
          FUN_005cc900(param_1,param_2);
          FUN_0045bb60(*(undefined4 *)(param_1 + 4));
        }
        *(uint *)(param_1 + 0xc) = uVar1 * 0x10 + iVar5;
        *(uint *)(param_1 + 8) = (param_3 + iVar3) * 0x10 + iVar5;
        *(int *)(param_1 + 4) = iVar5;
      }
      else {
        iVar2 = *(int *)(param_1 + 8);
        if ((uint)(iVar2 - param_2 >> 4) < param_3) {
          iVar5 = param_3 * 0x10;
          FUN_005d0030(param_2,iVar2,iVar5 + param_2);
          FUN_005d0000(local_10,param_1,iVar5);
          iVar3 = *(int *)(param_1 + 8) + iVar5;
          *(int *)(param_1 + 8) = iVar3;
          for (iVar2 = param_2; param_2 = iVar5, iVar2 != iVar3 + param_3 * -0x10;
              iVar2 = iVar2 + 0x10) {
            FUN_005cfa60(local_10);
          }
        }
        else {
          iVar5 = iVar2 + param_3 * -0x10;
          uVar4 = FUN_005d0030(iVar5,iVar2,iVar2);
          *(undefined4 *)(param_1 + 8) = uVar4;
          FUN_005cffc0(param_2,iVar5,iVar2);
          iVar2 = param_3 * 0x10 + param_2;
          for (iVar5 = param_2; param_2 = param_3 * 0x10, iVar5 != iVar2; iVar5 = iVar5 + 0x10) {
            FUN_005cfa60(local_10);
          }
        }
      }
    }
  }
  if (local_c != 0) {
    FUN_005c30e0(local_10,param_2);
    FUN_0045bb60(local_c);
  }
  return;
}


