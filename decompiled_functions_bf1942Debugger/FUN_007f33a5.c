/*
 * Program: BF1942_r.exe
 * Function: FUN_007f33a5
 * Entry: 007f33a5
 * Naming: address-based
 */


void FUN_007f33a5(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_1c;
  int *local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  uVar11 = 0xff0000;
  FUN_007f2d73(0xff0000);
  FUN_0084604b(uVar11);
  uVar11 = 0xff00;
  FUN_007f2d73(0xff00);
  FUN_0084604b(uVar11);
  uVar11 = 0xff;
  FUN_007f2d73(0xff);
  FUN_0084604b(uVar11);
  iVar6 = *(int *)(in_ECX + 0x88);
  local_10 = 0;
  iVar2 = FUN_007f2d73();
  if (iVar2 != 0) {
    local_14 = 0;
    do {
      local_18 = (int *)(*(int *)(iVar6 + 0x24) + local_14);
      piVar4 = (int *)(*(int *)(iVar6 + 4) + local_14);
      local_1c = (int *)(*(int *)(iVar6 + 0x54) + local_14);
      local_8 = piVar4[2];
      if (*(char *)(local_10 + *(int *)(iVar6 + 0x14)) == '\0') {
        local_c = *piVar4;
        fVar7 = (float10)(**(code **)(*DAT_00c54448 + 0x44))((float)local_c,(float)local_8);
        uVar11 = 0xff0000;
        fVar8 = (float)*piVar4 + 0.5;
        fVar9 = (float)(fVar7 + (float10)1.0);
        fVar10 = (float)piVar4[2] + 0.5;
        local_28 = 0;
        local_24 = 0x3f800000;
        local_20 = 0;
        puVar5 = &local_28;
        local_88 = fVar8;
        local_84 = fVar9;
        local_80 = fVar10;
      }
      else {
        fVar9 = (float)local_8;
        local_c = local_8;
        local_8 = *piVar4;
        fVar7 = (float10)(**(code **)(*DAT_00c54448 + 0x44))((float)*piVar4,fVar9);
        uVar11 = 0xff00;
        fVar8 = (float)*piVar4 + 0.5;
        local_58 = fVar8;
        fVar9 = (float)(fVar7 + (float10)1.0);
        local_54 = fVar9;
        fVar10 = (float)piVar4[2] + 0.5;
        local_50 = fVar10;
        local_40 = 0;
        local_3c = 0x3f800000;
        local_38 = 0;
        puVar5 = &local_40;
      }
      FUN_006a2801(*puVar5,puVar5[1],puVar5[2],fVar8,fVar9,fVar10,0x3f000000,uVar11);
      piVar4 = local_18;
      if (*(char *)(local_10 + *(int *)(*(int *)(in_ECX + 0x88) + 0x44)) != '\0') {
        local_8 = local_18[2];
        local_c = *local_18;
        fVar7 = (float10)(**(code **)(*DAT_00c54448 + 0x44))((float)local_c,(float)local_8);
        local_b8 = (float)*piVar4 + 0.5;
        local_b4 = (float)(fVar7 + (float10)1.0);
        local_b0 = (float)piVar4[2] + 0.5;
        local_70 = 0;
        local_6c = 0x3f800000;
        local_68 = 0;
        FUN_006a2801(0,0x3f800000,0,local_b8,local_b4,local_b0,0x3f000000,0xff);
      }
      piVar4 = local_18;
      local_8 = local_18[2];
      local_c = *local_18;
      if (*(char *)(local_10 + *(int *)(*(int *)(in_ECX + 0x88) + 0x34)) == '\0') {
        fVar7 = (float10)(**(code **)(*DAT_00c54448 + 0x44))((float)local_c,(float)local_8);
        uVar11 = 0xff0000;
        fVar8 = (float)*piVar4 + 0.5;
        local_4c = fVar8;
        fVar9 = (float)(fVar7 + (float10)1.0);
        local_48 = fVar9;
        fVar10 = (float)piVar4[2] + 0.5;
        local_44 = fVar10;
        local_64 = 0;
        local_60 = 0x3f800000;
        local_5c = 0;
        puVar5 = &local_64;
      }
      else {
        fVar7 = (float10)(**(code **)(*DAT_00c54448 + 0x44))();
        uVar11 = 0xff00;
        fVar8 = (float)*piVar4 + 0.5;
        local_a0 = fVar8;
        fVar9 = (float)(fVar7 + (float10)1.0);
        local_9c = fVar9;
        fVar10 = (float)piVar4[2] + 0.5;
        local_98 = fVar10;
        local_34 = 0;
        local_30 = 0x3f800000;
        local_2c = 0;
        puVar5 = &local_34;
      }
      FUN_006a2801(*puVar5,puVar5[1],puVar5[2],fVar8,fVar9,fVar10,0x3f000000,uVar11);
      piVar1 = local_1c;
      piVar4 = local_1c + 2;
      local_8 = *local_1c;
      local_1c = (int *)*piVar4;
      fVar7 = (float10)(**(code **)(*DAT_00c54448 + 0x44))((float)local_8,(float)*piVar4);
      fVar7 = fVar7 + (float10)1.0;
      fVar9 = (float)*piVar1 + 0.5;
      if (*(char *)(local_10 + *(int *)(*(int *)(in_ECX + 0x88) + 100)) == '\0') {
        local_ac = fVar9;
        uVar11 = 0xff0000;
        local_a8 = (float)fVar7;
        fVar8 = (float)piVar1[2] + 0.5;
        local_a4 = fVar8;
        local_c4 = 0;
        local_c0 = 0x3f800000;
        local_bc = 0;
        puVar5 = &local_c4;
      }
      else {
        uVar11 = 0xff00;
        local_78 = (float)fVar7;
        fVar8 = (float)piVar1[2] + 0.5;
        local_94 = 0;
        local_90 = 0x3f800000;
        local_8c = 0;
        puVar5 = &local_94;
        local_7c = fVar9;
        local_74 = fVar8;
      }
      FUN_006a2801(*puVar5,puVar5[1],puVar5[2],fVar9,(float)fVar7,fVar8,0x3f000000,uVar11);
      iVar6 = *(int *)(in_ECX + 0x88);
      local_10 = local_10 + 1;
      local_14 = local_14 + 0xc;
      uVar3 = FUN_007f2d73();
    } while (local_10 < uVar3);
  }
  return;
}


