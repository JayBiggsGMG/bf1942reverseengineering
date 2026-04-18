// Function: FUN_00464b60
// Address: 00464b60


void __thiscall FUN_00464b60(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 local_44 [17];
  
  puVar6 = local_44;
  for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *param_4;
    param_4 = param_4 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar2) / 0x44;
  }
  if (param_3 != 0) {
    if (iVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(param_1 + 8) - iVar2) / 0x44;
    }
    if (0x3c3c3c3U - iVar3 < param_3) {
      FUN_00830760();
      return;
    }
    if (iVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(param_1 + 8) - iVar2) / 0x44;
    }
    if (uVar5 < iVar3 + param_3) {
      if (0x3c3c3c3 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x44;
      }
      if (uVar5 < iVar2 + param_3) {
        iVar2 = FUN_00653e50();
        uVar5 = iVar2 + param_3;
      }
      iVar3 = FUN_0045baf0(uVar5 * 0x44);
      uVar1 = FUN_00462f00(*(undefined4 *)(param_1 + 4),param_2,iVar3);
      uVar1 = FUN_00464b20(uVar1,param_3,local_44);
      FUN_00462f00(param_2,*(undefined4 *)(param_1 + 8),uVar1);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x44;
      }
      if (iVar2 != 0) {
        FUN_0045bb60(iVar2);
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x44 + iVar3;
      *(uint *)(param_1 + 8) = (param_3 + iVar4) * 0x44 + iVar3;
      *(int *)(param_1 + 4) = iVar3;
      return;
    }
    iVar2 = *(int *)(param_1 + 8);
    if ((uint)((iVar2 - param_2) / 0x44) < param_3) {
      FUN_00462f00(param_2,iVar2,param_2 + param_3 * 0x44);
      FUN_00464b20(*(int *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2) / 0x44,local_44
                  );
      iVar2 = *(int *)(param_1 + 8) + param_3 * 0x44;
      *(int *)(param_1 + 8) = iVar2;
      FUN_00653e80(param_2,iVar2 + param_3 * -0x44);
      return;
    }
    iVar3 = iVar2 + param_3 * -0x44;
    uVar1 = FUN_00462f00(iVar3,iVar2,iVar2);
    *(undefined4 *)(param_1 + 8) = uVar1;
    FUN_00462590(param_2,iVar3,iVar2);
    FUN_00653e80(param_2,param_3 * 0x44 + param_2);
  }
  return;
}


