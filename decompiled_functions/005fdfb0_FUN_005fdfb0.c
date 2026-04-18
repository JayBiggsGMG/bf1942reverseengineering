// Function: FUN_005fdfb0
// Address: 005fdfb0


void __thiscall FUN_005fdfb0(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_4;
  
  FUN_005fc690();
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 0xc) - iVar2 >> 6;
  }
  if (param_3 != 0) {
    if (iVar2 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8) - iVar2 >> 6;
    }
    if (0x3ffffffU - iVar4 < param_3) {
      FUN_004f1930();
    }
    else {
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar2 >> 6;
      }
      if (uVar1 < iVar4 + param_3) {
        if (0x3ffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        if (iVar2 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(param_1 + 8) - iVar2 >> 6;
        }
        if (uVar1 < iVar4 + param_3) {
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = *(int *)(param_1 + 8) - iVar2 >> 6;
          }
          uVar1 = iVar2 + param_3;
        }
        iVar4 = FUN_0045baf0();
        uVar3 = FUN_005fd970(*(undefined4 *)(param_1 + 4));
        FUN_005fde80(uVar3,param_3);
        FUN_005fd970(param_2);
        iVar2 = *(int *)(param_1 + 4);
        if (iVar2 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(param_1 + 8) - iVar2 >> 6;
        }
        if (iVar2 != 0) {
          FUN_005fdf80(iVar2);
          FUN_0045bb60();
        }
        *(uint *)(param_1 + 0xc) = uVar1 * 0x40 + iVar4;
        *(uint *)(param_1 + 8) = (param_3 + iVar5) * 0x40 + iVar4;
        *(int *)(param_1 + 4) = iVar4;
      }
      else {
        if ((uint)(*(int *)(param_1 + 8) - param_2 >> 6) < param_3) {
          FUN_005fd970(param_2);
          FUN_005fde80(*(int *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2 >> 6));
          *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 0x40;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) + param_3 * -0x40;
          uVar3 = FUN_005fd970(iVar2);
          *(undefined4 *)(param_1 + 8) = uVar3;
          FUN_005fcb90(param_2,iVar2);
        }
        FUN_005fc800(param_2);
      }
    }
  }
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))();
  }
  return;
}


