/*
 * Program: BF1942_r.exe
 * Function: FUN_00894bb9
 * Entry: 00894bb9
 * Naming: address-based
 */


void FUN_00894bb9(void)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int in_ECX;
  uint uVar9;
  int iVar10;
  float10 fVar11;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [8];
  float local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  int local_20;
  int *local_1c;
  float local_18;
  float local_14;
  int local_10;
  int local_9;
  char local_5;
  
  FUN_0088fe7f();
  FUN_0088fe7f();
  local_5 = '\x01';
  local_24 = FUN_007ff5c1();
  uVar3 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(uVar3);
  local_28 = (undefined4 *)FUN_00810be3();
  if (0 < (int)uVar3) {
    puVar6 = local_28;
    for (uVar9 = uVar3 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
  }
  FUN_00824494();
  thunk_FUN_004987ed();
  iVar8 = *(int *)(in_ECX + 4);
  if (*(float *)(*(int *)(iVar8 + 0x2c + *(int *)(iVar8 + 0x40) * 4) + 0x5c) == 0.0) {
    local_14 = 1.0;
    fVar11 = (float10)0;
  }
  else if ((*(float *)(*(int *)(iVar8 + 0x2c + *(int *)(iVar8 + 0x40) * 4) + 0x60) == 0.0) &&
          (*(float *)(*(int *)(iVar8 + 0x2c + *(int *)(iVar8 + 0x40) * 4) + 100) == 0.0)) {
    local_14 = 0.0;
    fVar11 = (float10)1;
  }
  else {
    fVar11 = (float10)FUN_00822c44();
    local_14 = (float)fVar11;
    fVar11 = (float10)FUN_00822c44();
    fVar11 = (float10)1.0 - fVar11;
  }
  local_18 = (float)fVar11;
  local_10 = **(int **)(in_ECX + 0x50);
  if ((int *)local_10 != *(int **)(in_ECX + 0x50)) {
    do {
      iVar8 = local_10;
      FUN_00824494();
      if (*(int *)(*(int *)(in_ECX + 0x5c) + *(int *)(iVar8 + 0xc) * 4) == 0) {
LAB_00894d14:
        FUN_006183d8();
      }
      else {
        FUN_00824494();
        uVar4 = (**(code **)(*(int *)**(undefined4 **)
                                       (*(int *)(in_ECX + 0x5c) + *(int *)(iVar8 + 0xc) * 4) + 0xcc)
                )();
        local_1c = (int *)FUN_007f13a4(uVar4);
        if (local_1c == (int *)0x0) goto LAB_00894d14;
        FUN_00824494();
        piVar5 = (int *)FUN_00800727(*(undefined4 *)
                                      (*(int *)(*(int *)(in_ECX + 0x5c) + *(int *)(iVar8 + 0xc) * 4)
                                      + 0xc));
        piVar2 = local_1c;
        if (piVar5 == (int *)0x0) {
          if (((uint)local_1c[4] >> 3 & 1) != 0) {
            if (local_1c == (int *)0xffffffdc) {
              iVar10 = 0;
            }
            else {
              iVar10 = local_1c[0xb];
            }
            if (iVar10 == 0) {
              local_20 = -1;
            }
            else {
              local_20 = FUN_0082a68d();
            }
            puVar6 = (undefined4 *)(**(code **)(*piVar2 + 0x18))();
            local_38 = puVar6[2];
            local_3c = puVar6[1];
            local_40 = *puVar6;
            uVar4 = *(undefined4 *)(in_ECX + 0x214);
            iVar10 = local_20;
            uVar7 = FUN_0082a654(local_20,uVar4);
            piVar5 = (int *)FUN_008007cf(&local_40,uVar7,iVar10,uVar4);
            if (piVar5 != (int *)0x0) {
              FUN_0089211f(piVar5,in_ECX);
              goto LAB_00894de7;
            }
          }
          goto LAB_00894d14;
        }
        FUN_0083186a(local_34,*(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(in_ECX + 0x214));
LAB_00894de7:
        FUN_00824494();
        if (piVar5[0x3b] !=
            *(int *)(*(int *)(*(int *)(in_ECX + 0x5c) + *(int *)(iVar8 + 0xc) * 4) + 8)) {
          (**(code **)(*piVar5 + 0x5c))(*(undefined4 *)(in_ECX + 0x214),*(int *)(iVar8 + 0xc));
          FUN_0088eb68(piVar5[0x3b]);
        }
        FUN_00824494();
        if (local_1c == (int *)0xffffffdc) {
          local_1c = (int *)0x0;
        }
        else {
          local_1c = (int *)local_1c[0xc];
        }
        local_2c = *(float *)(in_ECX + 0xe0);
        local_20 = *(int *)(in_ECX + 0xe4) + (int)local_2c;
        if (local_20 == 0) {
          if (0.5 <= local_14) goto LAB_00894e8f;
LAB_00894ea5:
          local_9 = (uint)local_9._1_3_ << 8;
        }
        else {
          if ((local_14 < 0.0 != (local_14 == 0.0)) ||
             ((local_18 < 0.0 == (local_18 == 0.0) &&
              ((float)(int)local_2c / (float)local_20 < local_14 ==
               ((float)(int)local_2c / (float)local_20 == local_14))))) goto LAB_00894ea5;
LAB_00894e8f:
          local_9 = CONCAT31(local_9._1_3_,1);
        }
        FUN_00824494();
        if ((char)local_9 == '\0') {
          uVar4 = FUN_00921ea8();
          *(undefined4 *)(in_ECX + 0xe4) = uVar4;
        }
        else {
          uVar4 = FUN_00921ea8();
          *(undefined4 *)(in_ECX + 0xe0) = uVar4;
        }
        local_2c = (float)*(int *)(in_ECX + 0xe8);
        FUN_0087c1a3();
        iVar8 = FUN_00921ea8();
        local_5 = (char)local_9 == '\0';
        *(int *)(in_ECX + 0xe8) = iVar8;
        FUN_00892992(&local_10,local_9,in_ECX);
        FUN_00824494();
      }
    } while (local_10 != *(int *)(in_ECX + 0x50));
  }
  local_20 = *(int *)(in_ECX + 0xe8) + *(int *)(in_ECX + 0xe0) + *(int *)(in_ECX + 0xe4);
  FUN_00824494();
  fVar1 = (float)local_20;
  if (fVar1 == 0.0) {
    *(undefined1 *)(in_ECX + 0x25d) = 0;
  }
  else {
    if (((float)*(int *)(in_ECX + 0xe0) / fVar1 <= local_14 * 1.2) || (local_5 != '\0')) {
      *(undefined1 *)(in_ECX + 0x25d) = 0;
    }
    else {
      *(undefined1 *)(in_ECX + 0x25d) = 1;
      *(undefined1 *)(in_ECX + 0x25e) = 1;
    }
    if ((local_18 * 1.2 < (float)*(int *)(in_ECX + 0xe4) / fVar1) && (local_5 != '\0')) {
      *(undefined1 *)(in_ECX + 0x25c) = 1;
      *(undefined1 *)(in_ECX + 0x25e) = 1;
      goto LAB_00894fde;
    }
  }
  *(undefined1 *)(in_ECX + 0x25c) = 0;
LAB_00894fde:
  FUN_00824494();
  thunk_FUN_00494f9e(local_28);
  thunk_FUN_00498ccf();
  FUN_00891124();
  FUN_00891124();
  return;
}


