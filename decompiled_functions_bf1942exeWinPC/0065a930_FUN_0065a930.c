// Function: FUN_0065a930
// Address: 0065a930


void __thiscall FUN_0065a930(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_4c [76];
  
  FUN_00659920();
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar3) / 0x4c;
  }
  if (param_3 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x4c;
    }
    if (0x35e50d7U - iVar2 < param_3) {
      FUN_004f1930();
      FUN_006598c0();
      return;
    }
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x4c;
    }
    if (uVar5 < iVar2 + param_3) {
      if (0x35e50d7 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(param_1 + 8) - iVar3) / 0x4c;
      }
      if (uVar5 < iVar3 + param_3) {
        iVar3 = FUN_00658f90();
        uVar5 = iVar3 + param_3;
      }
      iVar2 = FUN_0045baf0();
      FUN_0065a620(*(undefined4 *)(param_1 + 4));
      FUN_0065a810(local_4c);
      FUN_0065a620(param_2);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar3) / 0x4c;
      }
      if (iVar3 != 0) {
        FUN_0065a7a0();
        FUN_0045bb60();
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x4c + iVar2;
      *(uint *)(param_1 + 8) = (param_3 + iVar4) * 0x4c + iVar2;
      *(int *)(param_1 + 4) = iVar2;
      FUN_006598c0();
      return;
    }
    if ((uint)((*(int *)(param_1 + 8) - param_2) / 0x4c) < param_3) {
      FUN_0065a880(param_2);
      FUN_0065a8b0(*(undefined4 *)(param_1 + 8));
      *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 0x4c;
    }
    else {
      uVar1 = FUN_0065a880(*(int *)(param_1 + 8) + param_3 * -0x4c);
      *(undefined4 *)(param_1 + 8) = uVar1;
      FUN_00659dc0(param_2);
    }
    FUN_00659d50();
  }
  FUN_006598c0();
  return;
}


