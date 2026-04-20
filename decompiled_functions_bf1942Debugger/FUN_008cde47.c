/*
 * Program: BF1942_r.exe
 * Function: FUN_008cde47
 * Entry: 008cde47
 * Naming: address-based
 */


void FUN_008cde47(void)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined4 *puVar7;
  float10 fVar8;
  undefined1 local_8c [4];
  undefined1 local_88 [4];
  undefined1 local_84 [4];
  undefined4 local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  int local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  int *local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  int local_20;
  int local_1c;
  int local_18;
  float local_14;
  int local_10;
  float local_c;
  char local_5;
  
  puVar7 = *(undefined4 **)(in_ECX + 4);
  local_4c = in_ECX;
  if (puVar7 != *(undefined4 **)(in_ECX + 8)) {
    do {
      piVar1 = (int *)*puVar7;
      local_24 = puVar7;
      piVar3 = (int *)FUN_0057b927();
      if (piVar3 == (int *)0x0) {
        return;
      }
      local_20 = (**(code **)(*piVar3 + 0x14))();
      local_28 = (**(code **)(*piVar3 + 0x10))();
      if (local_20 != 0) {
        (**(code **)(*piVar3 + 0xc))(local_20 + -1);
      }
      local_34 = (int *)(**(code **)(*piVar3 + 8))(0xb54616fc);
      if (local_34 == (int *)0x0) {
        if (local_20 != 0) {
          (**(code **)(*piVar3 + 0xc))(local_28);
        }
      }
      else {
        fVar8 = (float10)(**(code **)(*piVar1 + 0x44))();
        local_c = (float)fVar8;
        pfVar4 = (float *)(**(code **)(*piVar1 + 0x34))();
        local_3c = pfVar4[1];
        local_40 = *pfVar4;
        local_38 = pfVar4[2];
        thunk_FUN_00420180(local_40 - local_c);
        local_30 = (float)FUN_00921ea8();
        if ((int)local_30 < 0) {
          local_30 = 0.0;
        }
        FUN_0050c9af(local_40 + local_c);
        local_1c = FUN_00921ea8();
        if (DAT_00d34b7c <= local_1c) {
          local_1c = DAT_00d34b7c + -1;
        }
        thunk_FUN_00420180(local_38 - local_c);
        iVar5 = FUN_00921ea8();
        if (iVar5 < 0) {
          iVar5 = 0;
        }
        FUN_0050c9af(local_38 + local_c);
        local_18 = FUN_00921ea8();
        if (DAT_00d34b74 <= local_18) {
          local_18 = DAT_00d34b74 + -1;
        }
        local_48 = local_3c + local_c;
        local_80 = 0;
        local_7c = local_c * -2.0;
        local_78 = 0;
        local_68 = 0;
        local_64 = 0;
        local_60 = 0;
        local_74 = 0;
        local_70 = 0;
        local_6c = 0;
        local_10 = iVar5;
        if (iVar5 < local_18) {
          do {
            for (local_c = local_30; (int)local_c < local_1c; local_c = (float)((int)local_c + 1)) {
              local_5 = '\x01';
              local_14 = 0.25;
              do {
                if (1.0 <= local_14) break;
                local_2c = 0.25;
                local_50 = (float)(int)local_c + local_14;
                local_44 = (float)local_10;
                do {
                  local_5c = local_50;
                  local_54 = local_44 + local_2c;
                  local_58 = local_48;
                  iVar5 = *local_34;
                  uVar6 = (**(code **)(*piVar1 + 0x3c))
                                    (&local_5c,&local_80,&local_68,&local_74,local_88,local_8c,
                                     local_84,0);
                  cVar2 = (**(code **)(iVar5 + 0xc))(0,uVar6);
                  if (cVar2 == '\0') {
                    local_5 = '\0';
                    break;
                  }
                  local_2c = local_2c + 0.5;
                } while (local_2c < 1.0);
                local_14 = local_14 + 0.5;
              } while (local_5 != '\0');
              if (local_5 != '\0') {
                FUN_0080418e(local_c,local_10,0);
              }
            }
            local_10 = local_10 + 1;
          } while (local_10 < local_18);
        }
        puVar7 = local_24;
        if (local_20 != 0) {
          (**(code **)(*piVar3 + 0xc))(local_28);
          puVar7 = local_24;
        }
      }
      puVar7 = puVar7 + 1;
    } while (puVar7 != *(undefined4 **)(local_4c + 8));
  }
  return;
}


