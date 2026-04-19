// Function: FUN_007c0f50
// Address: 007c0f50


void __thiscall FUN_007c0f50(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  undefined1 *puVar11;
  uint local_14;
  int local_10;
  int local_c;
  undefined1 local_8 [4];
  int local_4;
  
  iVar3 = DAT_00a89914;
  iVar2 = DAT_00a8990c;
  if (*(int *)(param_2 + 8) != 0) {
    FUN_0079b1b0(DAT_00a8990c * DAT_00a89914);
    puVar1 = *(undefined4 **)(param_2 + 4);
    local_14 = 0;
    if (puVar1 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)*puVar1;
    }
    local_10 = param_1;
    if (puVar5 != puVar1) {
      do {
        puVar11 = local_8;
        puVar10 = &local_14;
        puVar9 = &local_14;
        iVar6 = iVar3;
        iVar8 = iVar2;
        FUN_00804af0(iVar3,iVar2,puVar9,puVar10,puVar11);
        FUN_00804af0();
        FUN_007c0990(iVar6,iVar8,puVar9,puVar10,puVar11);
        puVar5 = (undefined4 *)*puVar5;
      } while (puVar5 != *(undefined4 **)(param_2 + 4));
    }
    uVar4 = 0;
    if (0 < iVar3) {
      do {
        iVar6 = 0;
        uVar7 = uVar4;
        if (0 < iVar2) {
          do {
            if ((*(uint *)(local_4 + (uVar7 >> 5) * 4) & 1 << ((byte)uVar7 & 0x1f)) == 0) {
              local_10 = 0;
              local_14 = uVar4;
              local_c = iVar6;
              (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x54) + 4))(&local_14,1);
            }
            iVar6 = iVar6 + 1;
            uVar7 = uVar7 + iVar3;
          } while (iVar6 < iVar2);
        }
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < iVar3);
    }
    FUN_0045bb60(local_4);
  }
  return;
}


