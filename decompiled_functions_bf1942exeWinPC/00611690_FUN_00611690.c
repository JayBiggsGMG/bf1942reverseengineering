// Function: FUN_00611690
// Address: 00611690


void __thiscall FUN_00611690(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_90;
  int local_84;
  undefined1 local_80 [48];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_40 [16];
  
  local_84 = 0;
  if (0 < param_1[1]) {
    iVar5 = 0;
    do {
      iVar1 = *param_1;
      iVar3 = *(int *)(iVar1 + 0xdc + iVar5);
      if (iVar3 < 0) {
        if ((param_3 < 0) || (*(int *)(iVar1 + 0xcc + iVar5) <= param_3)) {
          iVar3 = *(int *)(iVar1 + 0xe0 + iVar5);
          if (iVar3 != -1) {
            FUN_006114b0(iVar3 * 0x50 + param_1[3],local_84);
          }
          iVar4 = *(int *)(iVar1 + 4 + iVar5);
          if (iVar4 == 0) {
            local_90 = (undefined4 *)(iVar1 + 0x48 + iVar5);
            if (param_2 == 0) {
              puVar6 = (undefined4 *)(iVar1 + 8 + iVar5);
              puVar7 = local_90;
              for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
                *puVar7 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar7 = puVar7 + 1;
              }
            }
            else {
              FUN_0040d2e0(iVar1 + 8 + iVar5,param_2);
            }
            iVar4 = *(int *)(iVar1 + 0x88 + iVar5);
            if (iVar4 != 0) {
              FUN_0040d2e0(local_90,iVar4);
              puVar6 = local_40;
              puVar7 = local_90;
              for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
                *puVar7 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar7 = puVar7 + 1;
              }
            }
          }
          else {
            iVar2 = *(int *)(iVar1 + 0x88 + iVar5);
            iVar4 = iVar4 + 0x48;
            if (iVar2 == 0) {
              local_90 = (undefined4 *)(iVar1 + 0x48 + iVar5);
              FUN_0040d2e0(iVar1 + 8 + iVar5,iVar4);
            }
            else {
              FUN_0040d2e0(iVar1 + 8 + iVar5,iVar4);
              local_90 = (undefined4 *)(iVar1 + 0x48 + iVar5);
              FUN_0040cb50(local_80,iVar2);
              puVar6 = (undefined4 *)(iVar1 + 0x78 + iVar5);
              *puVar6 = local_50;
              puVar6[1] = local_4c;
              puVar6[2] = local_48;
            }
          }
          if (iVar3 != -1) {
            iVar3 = iVar3 * 0x50;
            puVar6 = (undefined4 *)(iVar3 + 0x2c + param_1[3]);
            puVar7 = (undefined4 *)(iVar1 + 0x68 + iVar5);
            *puVar7 = *puVar6;
            puVar7[1] = puVar6[1];
            puVar7[2] = puVar6[2];
            puVar6 = (undefined4 *)(iVar3 + 0x1c + param_1[3]);
            puVar7 = (undefined4 *)(iVar1 + 0x58 + iVar5);
            *puVar7 = *puVar6;
            puVar7[1] = puVar6[1];
            puVar7[2] = puVar6[2];
            puVar6 = (undefined4 *)(iVar3 + 0xc + param_1[3]);
            *local_90 = *puVar6;
            local_90[1] = puVar6[1];
            local_90[2] = puVar6[2];
          }
        }
        else {
          iVar3 = *(int *)(iVar1 + 4 + iVar5);
          if (iVar3 != 0) {
            puVar6 = (undefined4 *)(iVar1 + 0x78 + iVar5);
            *puVar6 = *(undefined4 *)(iVar3 + 0x78);
            puVar6[1] = *(undefined4 *)(iVar3 + 0x7c);
            puVar6[2] = *(undefined4 *)(iVar3 + 0x80);
          }
        }
      }
      else {
        puVar6 = (undefined4 *)(iVar3 * 0xe8 + 0x48 + iVar1);
        puVar7 = (undefined4 *)(iVar1 + 0x48 + iVar5);
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
      }
      local_84 = local_84 + 1;
      iVar5 = iVar5 + 0xe8;
    } while (local_84 < param_1[1]);
  }
  return;
}


