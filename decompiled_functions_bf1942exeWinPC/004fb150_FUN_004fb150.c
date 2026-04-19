// Function: FUN_004fb150
// Address: 004fb150


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004fb150(int param_1,float param_2)

{
  ushort uVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 unaff_retaddr;
  float local_178;
  int local_170;
  uint local_16c;
  uint local_168;
  int *local_160;
  int local_15c;
  int local_158;
  float local_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  uint local_110;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f0;
  float fStack_ec;
  float fStack_e4;
  float fStack_e0;
  undefined4 auStack_dc [16];
  undefined1 auStack_9c [64];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [24];
  undefined1 auStack_44 [4];
  undefined4 auStack_40 [13];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(int *)(param_1 + 0x298) == 0) {
    return;
  }
  uVar4 = FUN_00613440();
  local_178 = -*(float *)(param_1 + 0x2b0);
  local_154 = -*(float *)(param_1 + 0x2b4);
  if (((uVar4 & 4) != 0) && (*(char *)(param_1 + 0x290) == '\0')) {
    local_178 = 0.0;
    local_154 = 0.0;
  }
  iVar13 = *(int *)(param_1 + 0x4c);
  local_110 = (uint)(*(char *)(param_1 + 0x290) != '\0');
  local_16c = local_110;
  if ((local_110 != 0) && (*(int *)(param_1 + 0x50) != 0)) {
    local_16c = 0;
  }
  local_15c = -1;
  if ((local_16c == 0) && (_DAT_008c3e80 < *(float *)(param_1 + 0x264))) {
    local_15c = 0x10004;
  }
  if (*(char *)(param_1 + 0x290) != '\0') {
    local_158 = -1;
    local_160 = (int *)0x0;
    if (*(int *)(param_1 + 1000) != -1) {
      local_160 = (int *)(**(code **)(*(int *)(param_1 + 0x11c) + 0x14))(*(int *)(param_1 + 1000));
    }
    local_170 = 0;
    do {
      local_168 = local_110;
      if ((*(char *)(param_1 + 0x290) != '\0') && (local_170 == 0)) {
        local_168 = 0x3a;
      }
      FUN_00613c10(0);
      if ((*(int *)(param_1 + 0x3d0) != -1) &&
         (iVar5 = FUN_007eb7e0(), iVar5 != *(int *)(param_1 + 0x3d0))) {
        *(undefined4 *)(param_1 + 0x3d0) = 0xffffffff;
      }
      iVar5 = FUN_00613c10(1);
      if ((-1 < iVar5) && (iVar6 = FUN_007eb7e0(), *(int *)(param_1 + 0x3d0) != iVar6)) {
        uVar7 = FUN_007eb7e0();
        *(undefined4 *)(param_1 + 0x3d0) = uVar7;
        local_158 = iVar5;
      }
      if (local_160 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c,"");
        FUN_00613c60(param_2,local_168,abStack_5c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
      }
      else {
        uVar7 = (**(code **)(*(int *)local_160[0x13] + 0x14))();
        FUN_00613c60(param_2,local_168,uVar7);
      }
      local_170 = local_170 + 1;
    } while (local_170 < 2);
    if ((((*(int *)(param_1 + 0x3d0) != -1) && (-1 < local_158)) && (local_160 != (int *)0x0)) &&
       (piVar8 = (int *)(**(code **)(*local_160 + 8))(DAT_008dcc60), piVar8 != (int *)0x0)) {
      (**(code **)(*piVar8 + 0x14))(local_158);
    }
  }
  iVar5 = 0;
  do {
    if ((*(char *)(param_1 + 0x290) == '\0') || (iVar5 != 0)) {
      FUN_00613280(*(undefined4 *)(param_1 + 0x298),local_16c,local_15c);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  iVar5 = FUN_007eb7e0();
  if (iVar5 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c,"");
    FUN_00613c60(param_2,0,abStack_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
    iVar5 = FUN_007eb7e0();
    if (iVar5 == 0) {
      *(undefined4 *)(param_1 + 0x338) = 0;
    }
    else {
      FUN_00613280(*(undefined4 *)(param_1 + 0x298),local_16c,0xffffffff);
    }
  }
  if (local_15c == -1) {
    uVar1 = *(ushort *)(param_1 + 0x416);
    if ((uVar1 & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x3f0) = 0;
    }
    else if ((uVar1 & 3) == 0) {
      if ((uVar1 & 4) == 0) {
        *(undefined4 *)(param_1 + 0x3f0) = 0x3f4ccccd;
      }
      else {
        *(undefined4 *)(param_1 + 0x3f0) = 0xbf4ccccd;
      }
    }
    else {
      if ((uVar1 & 4) == 0) {
        *(undefined4 *)(param_1 + 0x3f0) = 0x3f000000;
      }
      else {
        *(undefined4 *)(param_1 + 0x3f0) = 0xbecccccd;
      }
      if ((uVar1 & 2) != 0) {
        *(float *)(param_1 + 0x3f0) = -*(float *)(param_1 + 0x3f0);
      }
    }
    if (*(float *)(param_1 + 0x3f0) != *(float *)(param_1 + 0x3ec)) {
      if (*(float *)(param_1 + 0x3f0) <= *(float *)(param_1 + 0x3ec)) {
        fVar2 = *(float *)(param_1 + 0x3ec) - param_2 * _DAT_008eaf04;
        *(float *)(param_1 + 0x3ec) = fVar2;
        if (fVar2 < *(float *)(param_1 + 0x3f0)) {
          *(undefined4 *)(param_1 + 0x3ec) = *(undefined4 *)(param_1 + 0x3f0);
        }
      }
      else {
        fVar2 = param_2 * _DAT_008eaf04 + *(float *)(param_1 + 0x3ec);
        *(float *)(param_1 + 0x3ec) = fVar2;
        if (*(float *)(param_1 + 0x3f0) < fVar2) {
          *(undefined4 *)(param_1 + 0x3ec) = *(undefined4 *)(param_1 + 0x3f0);
        }
      }
    }
    if (local_16c == 0) {
      if ((uVar4 & 0x40) == 0) {
        if (local_178 <= _DAT_008d5a34) {
          if (local_178 < _DAT_008eaf00) {
            local_178 = -20.0;
          }
        }
        else {
          local_178 = 20.0;
        }
      }
      else if (local_178 <= *(float *)(iVar13 + 0x244)) {
        if (local_178 < *(float *)(iVar13 + 0x248)) {
          local_178 = *(float *)(iVar13 + 0x248);
        }
      }
      else {
        local_178 = *(float *)(iVar13 + 0x244);
      }
      if (*(float *)(param_1 + 0x3ec) == _DAT_008c41ac) {
        FUN_004f7ca0(local_178);
        FUN_004625c0(local_154);
        FUN_0040cb50(auStack_9c,&fStack_150);
        piVar8 = *(int **)(param_1 + 0x298);
        iVar6 = *(int *)(iVar13 + 0x338) * 0xe8;
        iVar5 = *piVar8;
        iVar10 = iVar5 + iVar6;
        if (*(int *)(iVar5 + 0x88 + iVar6) == 0) {
          *(int *)(iVar10 + 0x88) = iVar10 + 0x8c;
        }
        puVar11 = auStack_dc;
        puVar12 = *(undefined4 **)(iVar6 + 0x88 + *piVar8);
        for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        FUN_004f7ca0(local_178);
        FUN_004625c0(local_154);
        FUN_0040cb50(auStack_9c,&fStack_150);
        piVar8 = *(int **)(param_1 + 0x298);
        iVar5 = *piVar8;
        iVar6 = (*(int *)(iVar13 + 0x338) + 1) * 0xe8;
        iVar10 = iVar5 + iVar6;
        if (*(int *)(iVar5 + 0x88 + iVar6) == 0) {
          *(int *)(iVar10 + 0x88) = iVar10 + 0x8c;
        }
        fVar2 = local_178 * _DAT_008c4220;
        puVar11 = auStack_dc;
        puVar12 = *(undefined4 **)(*piVar8 + 0x88 + iVar6);
        for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        FUN_004f7ca0(fVar2);
        FUN_004625c0(local_154);
        FUN_0040cb50(auStack_9c,&fStack_150);
        piVar8 = *(int **)(param_1 + 0x298);
        iVar5 = *piVar8;
        iVar6 = (*(int *)(iVar13 + 0x338) + 2) * 0xe8;
        iVar10 = iVar5 + iVar6;
        if (*(int *)(iVar5 + 0x88 + iVar6) == 0) {
          *(int *)(iVar10 + 0x88) = iVar10 + 0x8c;
        }
        puVar11 = auStack_dc;
        puVar12 = *(undefined4 **)(iVar6 + 0x88 + *piVar8);
        for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        FUN_004f7ca0(*(float *)(param_1 + 0x2b8) * _DAT_008c41e8);
        FUN_004625c0(*(float *)(param_1 + 700) * _DAT_008ea538);
        FUN_0040cb50(auStack_9c,&fStack_150);
        piVar8 = *(int **)(param_1 + 0x298);
        iVar5 = *piVar8;
        iVar6 = (*(int *)(iVar13 + 0x338) + 5) * 0xe8;
        iVar10 = iVar5 + iVar6;
        if (*(int *)(iVar5 + 0x88 + iVar6) == 0) {
          *(int *)(iVar10 + 0x88) = iVar10 + 0x8c;
        }
        puVar11 = *(undefined4 **)(*piVar8 + 0x88 + iVar6);
      }
      else {
        fVar2 = *(float *)(param_1 + 0x3ec) * _DAT_008eaefc;
        FUN_004f7ca0(local_178);
        FUN_004625c0(fVar2);
        FUN_0040cb50(auStack_9c,&fStack_150);
        piVar8 = *(int **)(param_1 + 0x298);
        iVar6 = *(int *)(iVar13 + 0x338) * 0xe8;
        iVar5 = *piVar8;
        iVar10 = iVar5 + iVar6;
        if (*(int *)(iVar5 + 0x88 + iVar6) == 0) {
          *(int *)(iVar10 + 0x88) = iVar10 + 0x8c;
        }
        puVar11 = auStack_dc;
        puVar12 = *(undefined4 **)(iVar6 + 0x88 + *piVar8);
        for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        FUN_004f7ca0(local_178);
        FUN_004625c0(fVar2);
        FUN_0040cb50(auStack_9c,&fStack_150);
        piVar8 = *(int **)(param_1 + 0x298);
        iVar5 = *piVar8;
        iVar6 = (*(int *)(iVar13 + 0x338) + 1) * 0xe8;
        iVar10 = iVar5 + iVar6;
        if (*(int *)(iVar5 + 0x88 + iVar6) == 0) {
          *(int *)(iVar10 + 0x88) = iVar10 + 0x8c;
        }
        fVar3 = local_178 * _DAT_008c4220;
        puVar11 = auStack_dc;
        puVar12 = *(undefined4 **)(*piVar8 + 0x88 + iVar6);
        for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        FUN_004f7ca0(fVar3);
        FUN_004625c0(fVar2);
        FUN_0040cb50(auStack_9c,&fStack_150);
        piVar8 = *(int **)(param_1 + 0x298);
        iVar5 = *piVar8;
        iVar6 = (*(int *)(iVar13 + 0x338) + 2) * 0xe8;
        iVar10 = iVar5 + iVar6;
        if (*(int *)(iVar5 + 0x88 + iVar6) == 0) {
          *(int *)(iVar10 + 0x88) = iVar10 + 0x8c;
        }
        puVar11 = auStack_dc;
        puVar12 = *(undefined4 **)(*piVar8 + 0x88 + iVar6);
        for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        FUN_004f7ca0(*(float *)(param_1 + 0x2b8) * _DAT_008c41e8);
        FUN_004625c0(*(float *)(param_1 + 700) * _DAT_008ea538);
        FUN_0040cb50(auStack_9c,&fStack_150);
        piVar8 = *(int **)(param_1 + 0x298);
        iVar5 = *piVar8;
        iVar6 = (*(int *)(iVar13 + 0x338) + 5) * 0xe8;
        iVar10 = iVar5 + iVar6;
        if (*(int *)(iVar5 + 0x88 + iVar6) == 0) {
          *(int *)(iVar10 + 0x88) = iVar10 + 0x8c;
        }
        puVar11 = *(undefined4 **)(iVar6 + 0x88 + *piVar8);
      }
      puVar12 = auStack_dc;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar11 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar11 = puVar11 + 1;
      }
      if (*(float *)(param_1 + 0x3ec) == _DAT_008c41ac) {
        puVar11 = &DAT_00990170;
        puVar12 = auStack_40;
        for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        local_15c = -1;
      }
      else {
        FUN_004625c0(*(float *)(param_1 + 0x3ec) * _DAT_008eaef8);
        FUN_0040d2e0(&DAT_00990170,auStack_dc);
        local_15c = -1;
      }
      goto LAB_004fbbd4;
    }
    iVar5 = 0;
    if (*(int **)(param_1 + 0x424) != (int *)0x0) {
      iVar5 = **(int **)(param_1 + 0x424);
    }
    if ((*(int **)(iVar5 + 8) == (int *)0x0) ||
       (piVar8 = (int *)(**(code **)(**(int **)(iVar5 + 8) + 8))(DAT_008dcbe0), piVar8 == (int *)0x0
       )) goto LAB_004fbbf8;
    uVar7 = (**(code **)(*piVar8 + 0x70))();
    FUN_0040d2e0(param_1 + 0x54c,uVar7);
    fVar2 = *(float *)(param_1 + 0x284) + *(float *)(iVar13 + 0x214);
    fStack_108 = fStack_12c * fVar2;
    fVar3 = *(float *)(param_1 + 0x27c) + *(float *)(iVar13 + 0x20c);
    fStack_f0 = fStack_14c * fVar3;
    fStack_ec = fStack_148 * fVar3;
    fStack_f8 = *(float *)(param_1 + 0x280) + *(float *)(iVar13 + 0x210);
    fStack_100 = fStack_140 * fStack_f8;
    fStack_fc = fStack_13c * fStack_f8;
    fStack_f8 = fStack_138 * fStack_f8;
    fStack_e4 = fStack_fc + fStack_f0;
    fStack_e0 = fStack_f8 + fStack_ec;
    fStack_104 = fStack_e0 + fStack_128 * fVar2;
    fStack_120 = fStack_120 + fStack_100 + fStack_150 * fVar3 + fStack_130 * fVar2;
    fStack_11c = fStack_11c + fStack_e4 + fStack_108;
    fStack_118 = fStack_118 + fStack_104;
    FUN_0040d2e0(&DAT_00990170,&fStack_150);
    local_15c = -1;
  }
  else {
    puVar11 = &DAT_00990170;
    puVar12 = auStack_40;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar12 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar12 = puVar12 + 1;
    }
LAB_004fbbd4:
    uStack_c = *(undefined4 *)(iVar13 + 0x208);
  }
  FUN_00611690(auStack_40,local_15c);
LAB_004fbbf8:
  piVar8 = (int *)(**(code **)(*(int *)(param_1 + 0x11c) + 0x14))(*(undefined4 *)(param_1 + 1000));
  if ((piVar8 != (int *)0x0) &&
     (piVar9 = (int *)(**(code **)(*piVar8 + 8))(DAT_008dcc60), piVar9 != (int *)0x0)) {
    (**(code **)(*piVar9 + 0xc))
              (0,*(int *)((int)local_178 + 0x33c) * 0xe8 + 0x48 + **(int **)(param_1 + 0x298));
    if ((piVar8[1] & 0x2000U) != 0) {
      (**(code **)(*piVar8 + 0x28))(0,0x2000);
    }
    (**(code **)(*piVar8 + 0x48))(uStack_8,0);
  }
  iVar13 = *(int *)(param_1 + 0x2a4);
LAB_004fbc80:
  do {
    if (iVar13 == *(int *)(param_1 + 0x2a8)) {
      return;
    }
    uVar4 = (*(int **)(iVar13 + 4))[1];
    if ((((uVar4 & 2) != 0) && ((uVar4 & 1) == 0)) && (-1 < *(int *)(iVar13 + 8))) {
      if ((uVar4 & 0x2000) != 0) {
        (**(code **)(**(int **)(iVar13 + 4) + 0x28))(0,0x2000);
      }
      if (*(int *)(iVar13 + 0xc) == 0) {
        FUN_0040d2e0(&DAT_00990130,*(int *)(iVar13 + 8) * 0xe8 + 0x48 + **(int **)(param_1 + 0x298))
        ;
        (**(code **)(**(int **)(iVar13 + 4) + 0x74))(auStack_44);
        (**(code **)(**(int **)(iVar13 + 4) + 0x48))(uStack_4,0);
        (**(code **)(**(int **)(iVar13 + 4) + 0x58))();
        iVar13 = iVar13 + 0x10;
        goto LAB_004fbc80;
      }
      piVar8 = (int *)(**(code **)(**(int **)(iVar13 + 4) + 8))(DAT_008dcc60);
      if (piVar8 != (int *)0x0) {
        iVar5 = 0;
        if (0 < *(int *)(iVar13 + 0xc)) {
          do {
            if (iVar5 == 0) {
              (**(code **)(*piVar8 + 0xc))
                        (0,*(int *)(iVar13 + 8) * 0xe8 + 0x48 + **(int **)(param_1 + 0x298));
            }
            else {
              (**(code **)(*piVar8 + 0xc))
                        (iVar5,(*(int *)(iVar13 + 8) + iVar5) * 0xe8 + 8 +
                               **(int **)(param_1 + 0x298));
              iVar6 = *(int *)((*(int *)(iVar13 + 8) + iVar5) * 0xe8 + 0x88 +
                              **(int **)(param_1 + 0x298));
              if (iVar6 != 0) {
                (**(code **)(*piVar8 + 0x10))(iVar5,iVar6);
              }
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < *(int *)(iVar13 + 0xc));
        }
        (**(code **)(**(int **)(iVar13 + 4) + 0x48))(unaff_retaddr,0);
      }
    }
    iVar13 = iVar13 + 0x10;
  } while( true );
}


