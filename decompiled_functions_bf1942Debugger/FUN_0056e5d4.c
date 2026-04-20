/*
 * Program: BF1942_r.exe
 * Function: FUN_0056e5d4
 * Entry: 0056e5d4
 * Naming: address-based
 */


void FUN_0056e5d4(float param_1)

{
  ushort uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int in_ECX;
  float *pfVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 local_1c0 [13];
  undefined4 local_18c;
  undefined4 local_180 [13];
  undefined4 local_14c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_140 [28];
  undefined1 local_124 [64];
  undefined1 local_e4 [68];
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  int local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  int *local_2c;
  int local_28;
  float local_24;
  int local_20;
  int *local_1c;
  int local_18;
  float local_14;
  float local_10;
  int local_c;
  float local_8;
  
  if (*(int *)(in_ECX + 0x298) == 0) {
    return;
  }
  local_1c = (int *)FUN_006afde3();
  local_8 = -*(float *)(in_ECX + 0x2b0);
  local_24 = -*(float *)(in_ECX + 0x2b4);
  if ((((uint)local_1c & 4) != 0) && (*(char *)(in_ECX + 0x290) == '\0')) {
    local_8 = 0.0;
    local_24 = 0.0;
  }
  local_30 = (float)(uint)(*(char *)(in_ECX + 0x290) != '\0');
  iVar11 = *(int *)(in_ECX + 0x4c);
  local_14 = local_30;
  if ((local_30 != 0.0) && (*(int *)(in_ECX + 0x50) != 0)) {
    local_14 = 0.0;
  }
  local_28 = -1;
  if ((local_14 == 0.0) && (100.0 < *(float *)(in_ECX + 0x264))) {
    local_28 = 0x10004;
  }
  local_18 = iVar11;
  if (*(char *)(in_ECX + 0x290) != '\0') {
    local_c = -1;
    local_2c = (int *)0x0;
    if (*(int *)(in_ECX + 1000) != -1) {
      local_2c = (int *)(**(code **)(*(int *)(in_ECX + 0x11c) + 0x14))(*(int *)(in_ECX + 1000));
    }
    local_20 = 0;
    do {
      local_10 = local_30;
      if ((*(char *)(in_ECX + 0x290) != '\0') && (local_20 == 0)) {
        local_10 = 8.12753e-44;
      }
      FUN_006b0ead(0);
      if ((*(int *)(in_ECX + 0x3d0) != -1) &&
         (iVar6 = FUN_006ae542(), iVar6 != *(int *)(in_ECX + 0x3d0))) {
        *(undefined4 *)(in_ECX + 0x3d0) = 0xffffffff;
      }
      local_74 = FUN_006b0ead(1);
      if ((-1 < local_74) &&
         (iVar6 = FUN_006ae542(), iVar11 = local_18, *(int *)(in_ECX + 0x3d0) != iVar6)) {
        uVar7 = FUN_006ae542();
        *(undefined4 *)(in_ECX + 0x3d0) = uVar7;
        local_c = local_74;
        iVar11 = local_18;
      }
      if (local_2c == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_140,"");
        FUN_006b0f00(param_1,local_10,local_140);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_140);
      }
      else {
        uVar7 = (**(code **)(*(int *)local_2c[0x13] + 0x14))();
        FUN_006b0f00(param_1,local_10,uVar7);
      }
      local_20 = local_20 + 1;
    } while (local_20 < 2);
    if (*(int *)(in_ECX + 0x3d0) == -1) {
      local_c = -1;
    }
    if (((-1 < local_c) && (local_2c != (int *)0x0)) &&
       (piVar8 = (int *)(**(code **)(*local_2c + 8))(0xc49e), piVar8 != (int *)0x0)) {
      (**(code **)(*piVar8 + 0x14))(local_c);
    }
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfca80,"updateAnimations");
  }
  local_c = 0;
  do {
    if ((*(char *)(in_ECX + 0x290) == '\0') || (local_c != 0)) {
      FUN_006afbb6(*(undefined4 *)(in_ECX + 0x298),local_14,local_28);
    }
    local_c = local_c + 1;
  } while (local_c < 2);
  iVar6 = FUN_006ae542();
  if (iVar6 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_140,"");
    FUN_006b0f00(param_1,0,local_140);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_140);
    iVar6 = FUN_006ae542();
    if (iVar6 == 0) {
      *(undefined4 *)(in_ECX + 0x338) = 0;
    }
    else {
      FUN_006afbb6(*(undefined4 *)(in_ECX + 0x298),local_14,0xffffffff);
    }
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfca80);
  }
  iVar6 = local_28;
  if (local_28 == -1) {
    uVar1 = *(ushort *)(in_ECX + 0x416);
    if ((uVar1 & 0xc) == 0) {
      fVar3 = 0.0;
LAB_0056e90a:
      *(float *)(in_ECX + 0x3f0) = fVar3;
    }
    else if ((uVar1 & 3) == 0) {
      if ((uVar1 & 4) == 0) {
        *(undefined4 *)(in_ECX + 0x3f0) = 0x3f4ccccd;
      }
      else {
        *(undefined4 *)(in_ECX + 0x3f0) = 0xbf4ccccd;
      }
    }
    else {
      if ((uVar1 & 4) == 0) {
        *(undefined4 *)(in_ECX + 0x3f0) = 0x3f000000;
      }
      else {
        *(undefined4 *)(in_ECX + 0x3f0) = 0xbecccccd;
      }
      if ((uVar1 & 2) != 0) {
        fVar3 = -*(float *)(in_ECX + 0x3f0);
        goto LAB_0056e90a;
      }
    }
    if (*(float *)(in_ECX + 0x3f0) != *(float *)(in_ECX + 0x3ec)) {
      if (*(float *)(in_ECX + 0x3f0) <= *(float *)(in_ECX + 0x3ec)) {
        fVar3 = *(float *)(in_ECX + 0x3ec) - param_1 * 3.0;
        *(float *)(in_ECX + 0x3ec) = fVar3;
        if (fVar3 < *(float *)(in_ECX + 0x3f0)) goto LAB_0056e973;
      }
      else {
        fVar3 = param_1 * 3.0 + *(float *)(in_ECX + 0x3ec);
        *(float *)(in_ECX + 0x3ec) = fVar3;
        if (*(float *)(in_ECX + 0x3f0) < fVar3) {
LAB_0056e973:
          *(undefined4 *)(in_ECX + 0x3ec) = *(undefined4 *)(in_ECX + 0x3f0);
        }
      }
    }
    if (local_14 == 0.0) {
      if (((uint)local_1c & 0x40) == 0) {
        fVar3 = 20.0;
        if ((local_8 <= 20.0) && (fVar3 = -20.0, -20.0 <= local_8)) {
          fVar3 = local_8;
        }
      }
      else {
        pfVar10 = (float *)(iVar11 + 0x244);
        if ((*pfVar10 < local_8) ||
           (pfVar10 = (float *)(iVar11 + 0x248), fVar3 = local_8, local_8 < *pfVar10)) {
          fVar3 = *pfVar10;
        }
      }
      local_8 = fVar3;
      thunk_FUN_0042aa27();
      thunk_FUN_0042aa27();
      thunk_FUN_0042aa27();
      if (*(float *)(in_ECX + 0x3ec) == 0.0) {
        FUN_0056b5e6(local_8);
        thunk_FUN_004a1edd(local_24);
        thunk_FUN_00429a77(local_e4,&local_70);
        FUN_00568aa6(*(undefined4 *)(iVar11 + 0x338),local_124);
        FUN_0056b5e6(local_8);
        thunk_FUN_004a1edd(local_24);
        thunk_FUN_00429a77(local_e4,&local_70);
        FUN_00568aa6(*(int *)(iVar11 + 0x338) + 1,local_124);
        FUN_0056b5e6(local_8 * 0.5);
        fVar3 = local_24;
      }
      else {
        local_10 = *(float *)(in_ECX + 0x3ec) * -30.0;
        FUN_0056b5e6(local_8);
        thunk_FUN_004a1edd(local_10);
        thunk_FUN_00429a77(local_e4,&local_70);
        FUN_00568aa6(*(undefined4 *)(iVar11 + 0x338),local_124);
        FUN_0056b5e6(local_8);
        thunk_FUN_004a1edd(local_10);
        thunk_FUN_00429a77(local_e4,&local_70);
        FUN_00568aa6(*(int *)(iVar11 + 0x338) + 1,local_124);
        FUN_0056b5e6(local_8 * 0.5);
        fVar3 = local_10;
      }
      thunk_FUN_004a1edd(fVar3);
      thunk_FUN_00429a77(local_e4,&local_70);
      FUN_00568aa6(*(int *)(iVar11 + 0x338) + 2,local_124);
      FUN_0056b5e6(*(float *)(in_ECX + 0x2b8) * -1.0);
      thunk_FUN_004a1edd(*(float *)(in_ECX + 700) * -2.0);
      thunk_FUN_00429a77(local_e4,&local_70);
      FUN_00568aa6(*(int *)(iVar11 + 0x338) + 5,local_124);
      thunk_FUN_0042aa27();
      if (*(float *)(in_ECX + 0x3ec) == 0.0) {
        puVar9 = &DAT_00c3b090;
        puVar12 = local_1c0;
        for (iVar6 = 0x10; iVar11 = local_18, iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar12 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar12 = puVar12 + 1;
        }
      }
      else {
        thunk_FUN_0042aa27();
        thunk_FUN_004a1edd(*(float *)(in_ECX + 0x3ec) * 90.0);
        thunk_FUN_0042ab8a(&DAT_00c3b090,local_180);
      }
      local_18c = *(undefined4 *)(iVar11 + 0x208);
    }
    else {
      piVar8 = (int *)thunk_FUN_00420276();
      if (piVar8 == (int *)0x0) goto LAB_0056edec;
      thunk_FUN_0042aa27();
      uVar7 = (**(code **)(*piVar8 + 0x70))();
      thunk_FUN_0042ab8a(in_ECX + 0x54c,uVar7);
      thunk_FUN_0042aa27();
      fVar3 = *(float *)(in_ECX + 0x284) + *(float *)(iVar11 + 0x214);
      local_8c = local_50 * fVar3;
      local_88 = local_4c * fVar3;
      fVar4 = *(float *)(in_ECX + 0x27c) + *(float *)(iVar11 + 0x20c);
      local_98 = local_70 * fVar4;
      local_94 = local_6c * fVar4;
      fVar5 = *(float *)(in_ECX + 0x280) + *(float *)(iVar11 + 0x210);
      local_a0 = local_5c * fVar5;
      local_9c = local_58 * fVar5;
      local_80 = local_60 * fVar5 + local_98;
      local_7c = local_a0 + local_94;
      local_78 = local_9c + local_68 * fVar4;
      local_84 = local_78 + local_48 * fVar3;
      local_40 = local_40 + local_80 + local_8c;
      local_3c = local_3c + local_7c + local_88;
      local_38 = local_38 + local_84;
      thunk_FUN_0042ab8a(&DAT_00c3b090,&local_70);
    }
    iVar6 = -1;
    puVar9 = local_1c0;
  }
  else {
    uVar7 = *(undefined4 *)(local_18 + 0x208);
    puVar9 = &DAT_00c3b090;
    puVar12 = local_180;
    for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar12 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar12 = puVar12 + 1;
    }
    puVar9 = local_180;
    local_14c = uVar7;
  }
  FUN_006ad7da(puVar9,iVar6);
LAB_0056edec:
  piVar8 = (int *)(**(code **)(*(int *)(in_ECX + 0x11c) + 0x14))(*(undefined4 *)(in_ECX + 1000));
  if ((piVar8 != (int *)0x0) &&
     (local_1c = (int *)(**(code **)(*piVar8 + 8))(0xc49e), local_1c != (int *)0x0)) {
    (**(code **)(*local_1c + 0xc))
              (0,*(int *)(local_18 + 0x33c) * 0xe8 + 0x48 + **(int **)(in_ECX + 0x298));
    if ((piVar8[1] & 0x2000U) != 0) {
      (**(code **)(*piVar8 + 0x28))(0,0x2000);
    }
    (**(code **)(*piVar8 + 0x48))(param_1,0);
  }
  for (iVar11 = *(int *)(in_ECX + 0x2a4); iVar11 != *(int *)(in_ECX + 0x2a8); iVar11 = iVar11 + 0x10
      ) {
    uVar2 = (*(int **)(iVar11 + 4))[1];
    if ((((uVar2 & 2) != 0) && ((uVar2 & 1) == 0)) && (-1 < *(int *)(iVar11 + 8))) {
      if ((uVar2 & 0x2000) != 0) {
        (**(code **)(**(int **)(iVar11 + 4) + 0x28))(0,0x2000);
      }
      if (*(int *)(iVar11 + 0xc) == 0) {
        local_1c = (int *)(*(int *)(iVar11 + 8) * 0xe8 + 0x48 + **(int **)(in_ECX + 0x298));
        thunk_FUN_0042aa27();
        thunk_FUN_0042ab8a(&DAT_00c3b050,local_1c);
        (**(code **)(**(int **)(iVar11 + 4) + 0x74))(local_180);
        (**(code **)(**(int **)(iVar11 + 4) + 0x48))(param_1,0);
        (**(code **)(**(int **)(iVar11 + 4) + 0x58))();
      }
      else {
        piVar8 = (int *)(**(code **)(**(int **)(iVar11 + 4) + 8))(0xc49e);
        if (piVar8 != (int *)0x0) {
          local_8 = 0.0;
          if (0 < *(int *)(iVar11 + 0xc)) {
            do {
              if (local_8 == 0.0) {
                (**(code **)(*piVar8 + 0xc))
                          (0,*(int *)(iVar11 + 8) * 0xe8 + 0x48 + **(int **)(in_ECX + 0x298));
              }
              else {
                (**(code **)(*piVar8 + 0xc))
                          (local_8,(*(int *)(iVar11 + 8) + (int)local_8) * 0xe8 + 8 +
                                   **(int **)(in_ECX + 0x298));
                iVar6 = *(int *)((*(int *)(iVar11 + 8) + (int)local_8) * 0xe8 + 0x88 +
                                **(int **)(in_ECX + 0x298));
                if (iVar6 != 0) {
                  (**(code **)(*piVar8 + 0x10))(local_8,iVar6);
                }
              }
              local_8 = (float)((int)local_8 + 1);
            } while ((int)local_8 < *(int *)(iVar11 + 0xc));
          }
          (**(code **)(**(int **)(iVar11 + 4) + 0x48))(param_1,0);
        }
      }
    }
  }
  return;
}


