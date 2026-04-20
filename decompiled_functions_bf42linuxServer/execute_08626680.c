// Original: execute
// Cleaned: execute
// Address: 0x08626680


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::EntryPlaneAimAt::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, bool&,
   bool&) */

undefined4 __thiscall
dice::bf::ai::EntryPlaneAimAt::execute
          (EntryPlaneAimAt *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  ushort uVar12;
  longdouble lVar13;
  longdouble extraout_ST0;
  longdouble extraout_ST0_00;
  float *pfVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  int iStack_1b0;
  undefined1 auStack_1ac [12];
  float local_1a0;
  float local_19c;
  float local_184;
  float local_180;
  undefined4 local_17c;
  float local_178;
  int *local_174;
  int *local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  float local_12c;
  float local_128;
  float local_124;
  float local_11c;
  float local_118;
  float local_114;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  
  *param_3 = true;
  *param_4 = false;
  cVar2 = (**(code **)**(undefined4 **)(param_1 + 0x14))(*(undefined4 **)(param_1 + 0x14),param_2);
  if (cVar2 != '\0') {
    *param_4 = true;
  }
  piVar11 = informationManager;
  uVar4 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
  if (((uVar4 & 0xffff) == 0) ||
     (iVar9 = *piVar11 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar9 + -2) != uVar4 >> 0x10)) {
    local_170 = (int *)0x0;
  }
  else {
    local_170 = *(int **)(iVar9 + -8);
  }
  if (local_170 == (int *)0x0) {
    *param_4 = true;
    *param_3 = false;
    *(undefined4 *)(param_1 + 0x1a0) = 0x40490fdb;
    return 1;
  }
  piVar11 = (int *)0x0;
  if (local_170 != (int *)0xffffffdc) {
    piVar11 = (int *)local_170[0xd];
  }
  iVar9 = *piVar11;
  uVar5 = (**(code **)(iVar9 + 0x14))(piVar11);
  piVar11 = (int *)(**(code **)(iVar9 + 0x1c))(piVar11,uVar5);
  local_174 = (int *)0x0;
  if (local_170 != (int *)0xffffffdc) {
    local_174 = (int *)local_170[0xb];
  }
  iVar9 = 0;
  iVar6 = (**(code **)(*(int *)param_1 + 0x1c))(param_1);
  if (iVar6 == 1) {
    uVar4 = *(uint *)(param_1 + 0x1c0) & 0xffff;
    if ((uVar4 == 0) ||
       (iVar9 = *informationManager + uVar4 * 8,
       (uint)*(ushort *)(iVar9 + -2) != *(uint *)(param_1 + 0x1c0) >> 0x10)) {
      iVar9 = 0;
    }
    else {
      iVar9 = *(int *)(iVar9 + -8);
    }
  }
  local_184 = 0.0;
  local_15c = 0.0;
  local_158 = 0.0;
  local_154 = 0.0;
  local_14c = 0.0;
  local_148 = 0.0;
  local_144 = 0.0;
  lVar13 = (longdouble)(**(code **)(*local_174 + 0x1c))(local_174);
  local_178 = (float)lVar13;
  local_17c = 0x3f800000;
  if ((iVar9 == 0) || ((*(byte *)(iVar9 + 4) & 0x10) != 0)) {
    iStack_1b0 = piVar11[3];
    uVar5 = *(undefined4 *)(iStack_1b0 + 0x14);
    iVar9 = *(int *)param_1;
    lVar13 = (longdouble)
             (**(code **)(*piVar11 + 0x40))(piVar11,*(undefined1 *)(iStack_1b0 + 1),iStack_1b0);
    fVar17 = (float)lVar13;
    lVar13 = (longdouble)(**(code **)(*piVar11 + 0x44))(piVar11);
    fVar16 = (float)lVar13;
    pfVar7 = &local_15c;
    uVar15 = 0x3f000000;
    pfVar14 = pfVar7;
    uVar8 = (**(code **)(*local_174 + 0x14))(local_174);
    uVar5 = (**(code **)(*piVar11 + 0x4c))
                      (piVar11,uVar8,uVar8,uVar8,pfVar14,uVar15,uVar5,fVar16,fVar17);
    uVar5 = (**(code **)(*piVar11 + 0x38))(piVar11,pfVar7,uVar5);
    iVar9 = (**(code **)(iVar9 + 0x24))(param_1,uVar5);
    if ((char)iVar9 == '\0') {
      pfVar7 = *(float **)param_1;
      iStack_1b0 = iVar9;
      uVar5 = (**(code **)(*local_170 + 0x1c))(local_170,&local_15c,&local_15c);
      cVar2 = (*(code *)pfVar7[8])(param_1,uVar5);
      if (cVar2 == '\0') goto LAB_08626e86;
      fVar17 = SQRT(local_154 * local_154 + local_158 * local_158 + local_15c * local_15c);
      if (1.0 < fVar17) {
        fVar17 = 1.0 / fVar17;
        iVar9 = 1;
        local_15c = local_15c * fVar17;
        local_158 = local_158 * fVar17;
        local_154 = fVar17 * local_154;
      }
    }
    else {
      local_14c = local_15c;
      local_148 = local_158;
      local_144 = local_154;
    }
    local_16c = local_15c;
    local_168 = local_154;
    fVar17 = SQRT(local_154 * local_154 + local_15c * local_15c);
  }
  else {
    iStack_1b0 = piVar11[3];
    if (*(char *)(iStack_1b0 + 1) == '\0') {
      pfVar7 = *(float **)(iStack_1b0 + 0x14);
      local_13c = local_184;
      local_138 = local_184;
      local_134 = local_184;
      iVar9 = *(int *)param_1;
      lVar13 = (longdouble)(**(code **)(*piVar11 + 0x40))(piVar11,0,iStack_1b0);
      fVar17 = (float)lVar13;
      uVar5 = (**(code **)(*piVar11 + 0x44))(piVar11);
      lVar13 = (longdouble)local_178;
      local_178 = (float)(extraout_ST0_00 + lVar13);
      uVar5 = (**(code **)(*piVar11 + 0x4c))
                        (piVar11,uVar5,uVar5,&local_13c,&local_15c,0x3f400000,pfVar7,
                         (float)(extraout_ST0_00 + lVar13),fVar17);
      uVar5 = (**(code **)(*piVar11 + 0x38))(piVar11,pfVar7,uVar5);
      iVar9 = (**(code **)(iVar9 + 0x24))(param_1,uVar5);
      local_17c = _DAT_086648e8;
      if ((char)iVar9 != '\0') {
        local_164 = local_15c;
        local_160 = local_154;
        local_14c = local_15c;
        local_148 = local_158;
        local_144 = local_154;
        fVar17 = SQRT(local_15c * local_15c + local_154 * local_154);
        goto LAB_086268e5;
      }
    }
    else {
      pfVar7 = *(float **)(iStack_1b0 + 0x14);
      local_13c = local_184;
      local_138 = local_184;
      local_134 = local_184;
      iVar9 = *(int *)param_1;
      lVar13 = (longdouble)(**(code **)(*piVar11 + 0x40))(piVar11,0,iStack_1b0);
      fVar17 = (float)lVar13;
      uVar5 = (**(code **)(*piVar11 + 0x44))(piVar11);
      uVar5 = (**(code **)(*piVar11 + 0x4c))
                        (piVar11,uVar5,uVar5,&local_13c,&local_15c,0x3f400000,pfVar7,
                         (float)(extraout_ST0 + (longdouble)local_178),fVar17);
      uVar5 = (**(code **)(*piVar11 + 0x38))(piVar11,pfVar7,uVar5);
      iVar9 = (**(code **)(iVar9 + 0x24))(param_1,uVar5);
      local_17c = _DAT_086648e8;
      if ((char)iVar9 != '\0') {
        local_14c = local_15c;
        local_148 = local_158;
        local_144 = local_154;
        local_1a0 = local_15c;
        local_158 = local_184;
        fVar17 = SQRT(local_154 * local_154 + local_15c * local_15c + local_184);
        if (_DAT_08674608 <= fVar17) {
          fVar16 = _DAT_0866ebd4 / fVar17;
          local_15c = local_15c * fVar16;
          local_158 = local_184 * fVar16;
          local_154 = fVar16 * local_154;
        }
        else {
          iVar9 = 0;
        }
LAB_086268e5:
        piVar10 = (int *)auStack_1ac;
        _DAT_086648e8 = local_17c;
        if ((char)iVar9 != '\0') goto LAB_0862698e;
      }
    }
    pfVar7 = *(float **)param_1;
    _DAT_086648e8 = local_17c;
    iStack_1b0 = iVar9;
    uVar5 = (**(code **)(*local_170 + 0x1c))(local_170,iVar9,&local_15c);
    cVar2 = (*(code *)pfVar7[8])(param_1,uVar5);
    if (cVar2 == '\0') {
LAB_08626e86:
      *param_3 = false;
      *param_4 = true;
      return 1;
    }
    local_158 = 0.0;
    fVar17 = SQRT(local_15c * local_15c + 0.0 + local_154 * local_154);
    if (1.0 < fVar17) {
      fVar16 = 1.0 / fVar17;
      iVar9 = 1;
      local_15c = local_15c * fVar16;
      local_158 = fVar16 * 0.0;
      local_154 = local_154 * fVar16;
    }
  }
  piVar10 = (int *)auStack_1ac;
  if ((char)iVar9 == '\0') {
    iStack_1b0 = iVar9;
    (**(code **)(*local_170 + 0x2c))(&local_13c,local_170,iVar9);
    piVar10 = &iStack_1b0;
    local_15c = local_13c;
    local_154 = local_134;
    fVar17 = 1.0;
    fVar16 = local_13c * local_13c + 0.0 + local_134 * local_134;
    local_158 = 0.0;
    if (_DAT_08665f9c <= ABS(fVar16 - 1.0)) {
      if (_DAT_08665f9c <= ABS(fVar16)) {
        local_154 = 1.0 / SQRT(fVar16);
        local_15c = local_13c * local_154;
        local_158 = local_154 * 0.0;
        local_154 = local_154 * local_134;
        piVar10 = &iStack_1b0;
      }
      else {
        local_15c = 0.0;
        local_154 = 0.0;
        piVar10 = &iStack_1b0;
      }
    }
  }
LAB_0862698e:
  *(float **)((int)piVar10 + -4) = pfVar7;
  *(float **)((int)piVar10 + -8) = pfVar7;
  *(undefined4 *)((int)piVar10 + -0xc) = *(undefined4 *)(param_2 + 4);
  *(BotScript **)((int)piVar10 + -0x10) = param_1 + 0x3c;
  *(BotScript **)((int)piVar10 + -0x14) = param_1 + 0x30;
  *(BotScript **)((int)piVar10 + -0x18) = param_1 + 0x24;
  *(undefined4 *)((int)piVar10 + -0x1c) = *(undefined4 *)(param_1 + 0x198);
  *(undefined4 *)((int)piVar10 + -0x20) = local_17c;
  *(float *)((int)piVar10 + -0x24) = fVar17;
  *(float **)((int)piVar10 + -0x28) = &local_15c;
  *(int **)((int)piVar10 + -0x2c) = local_170;
  *(Bot **)((int)piVar10 + -0x30) = param_2;
  *(undefined4 *)((int)piVar10 + -0x34) = 0x86269dd;
  bVar3 = (bool)PlaneControl::aimAtDirection
                          (*(Bot **)((int)piVar10 + -0x30),*(Information **)((int)piVar10 + -0x2c),
                           *(Vec3 **)((int)piVar10 + -0x28),*(float *)((int)piVar10 + -0x24),
                           *(float *)((int)piVar10 + -0x20),*(float *)((int)piVar10 + -0x1c),
                           *(Vec3 **)((int)piVar10 + -0x18),*(Vec3 **)((int)piVar10 + -0x14),
                           *(Vec3 **)((int)piVar10 + -0x10),*(PlayerInput **)((int)piVar10 + -0xc));
  *param_3 = bVar3;
  iVar9 = *piVar11;
  *(int **)((int)piVar10 + -0x10) = piVar11;
  pcVar1 = *(code **)(iVar9 + 0x38);
  *(undefined4 *)((int)piVar10 + -0x14) = 0x86269eb;
  iVar9 = (*pcVar1)();
  local_11c = local_15c * _DAT_0866d614;
  local_118 = local_158 * _DAT_0866d614;
  local_114 = _DAT_0866d614 * local_154;
  local_13c = local_11c + *(float *)(iVar9 + 0x30);
  local_138 = local_118 + *(float *)(iVar9 + 0x34);
  local_134 = local_114 + *(float *)(iVar9 + 0x38);
  iVar9 = *piVar11;
  *(int **)((int)piVar10 + -0x10) = piVar11;
  pcVar1 = *(code **)(iVar9 + 0x38);
  *(undefined4 *)((int)piVar10 + -0x14) = 0x8626a79;
  local_12c = local_13c;
  local_128 = local_138;
  local_124 = local_134;
  iVar9 = (*pcVar1)();
  local_10c = *(undefined4 *)(iVar9 + 0x30);
  local_108 = *(undefined4 *)(iVar9 + 0x34);
  local_104 = *(undefined4 *)(iVar9 + 0x38);
  iVar9 = *IAIDebugRenderer::instance;
  *(undefined4 *)((int)piVar10 + -0x10) = 0x3d4ccccd;
  *(undefined4 *)((int)piVar10 + -0x14) = 0xff00;
  *(float **)((int)piVar10 + -0x18) = &local_13c;
  *(undefined4 **)((int)piVar10 + -0x1c) = &local_10c;
  *(int **)((int)piVar10 + -0x20) = IAIDebugRenderer::instance;
  pcVar1 = *(code **)(iVar9 + 8);
  *(undefined4 *)((int)piVar10 + -0x24) = 0x8626ab6;
  (*pcVar1)();
  iVar9 = *(int *)param_1;
  *(BotScript **)((int)piVar10 + -0x10) = param_1;
  pcVar1 = *(code **)(iVar9 + 0x2c);
  *(undefined4 *)((int)piVar10 + -0x14) = 0x8626ac2;
  cVar2 = (*pcVar1)();
  if (cVar2 == '\0') {
    uVar5 = 0x40490fdb;
    *(undefined4 *)(param_1 + 0x1a4) = 0x40490fdb;
    *(undefined4 *)(param_1 + 0x1a0) = 0x40490fdb;
  }
  else {
    iVar9 = *piVar11;
    *(int **)((int)piVar10 + -0x10) = piVar11;
    pcVar1 = *(code **)(iVar9 + 0x38);
    *(undefined4 *)((int)piVar10 + -0x14) = 0x8626bb1;
    iVar9 = (*pcVar1)();
    fVar16 = 1.0;
    fVar17 = local_144 * *(float *)(iVar9 + 0x18) +
             local_14c * *(float *)(iVar9 + 0x10) + local_148 * *(float *)(iVar9 + 0x14);
    if (_DAT_086648ec <= fVar17) {
      if (1.0 < fVar17) {
        fVar17 = fVar16;
      }
    }
    else {
      local_1a0 = -1.0;
      fVar17 = -1.0;
    }
    if ((fVar17 <= 1.0) && (fVar16 = fVar17, fVar17 < _DAT_086648ec)) {
      fVar16 = _DAT_086648ec;
    }
    *(float *)((int)piVar10 + -0x10) = fVar16;
    *(undefined4 *)((int)piVar10 + -0x14) = 0x8626c24;
    local_180 = acosf(*(float *)((int)piVar10 + -0x10));
    local_180 = local_180 - _DAT_08674bbc;
    iVar9 = *piVar11;
    *(int **)((int)piVar10 + -0x10) = piVar11;
    pcVar1 = *(code **)(iVar9 + 0x38);
    *(undefined4 *)((int)piVar10 + -0x14) = 0x8626c38;
    pfVar7 = (float *)(*pcVar1)();
    fVar16 = 1.0;
    fVar17 = local_144 * pfVar7[2] + local_14c * *pfVar7 + local_148 * pfVar7[1];
    if (_DAT_086648ec <= fVar17) {
      if (1.0 < fVar17) {
        fVar17 = fVar16;
      }
    }
    else {
      local_1a0 = -1.0;
      fVar17 = -1.0;
    }
    if ((fVar17 <= 1.0) && (fVar16 = fVar17, fVar17 < _DAT_086648ec)) {
      fVar16 = _DAT_086648ec;
    }
    *(float *)((int)piVar10 + -0x10) = fVar16;
    *(undefined4 *)((int)piVar10 + -0x14) = 0x8626ca7;
    local_19c = acosf(*(float *)((int)piVar10 + -0x10));
    iVar9 = *piVar11;
    *(int **)((int)piVar10 + -0x10) = piVar11;
    local_19c = local_19c - _DAT_08674bbc;
    pcVar1 = *(code **)(iVar9 + 0x38);
    *(undefined4 *)((int)piVar10 + -0x14) = 0x8626cbb;
    iVar9 = (*pcVar1)();
    fVar17 = *(float *)(iVar9 + 0x28) * local_144 +
             *(float *)(iVar9 + 0x24) * local_148 + *(float *)(iVar9 + 0x20) * local_14c;
    uVar12 = (ushort)(0.0 < fVar17) << 8 | (ushort)NAN(fVar17) << 10 |
             (ushort)(fVar17 == 0.0) << 0xe;
    fVar17 = local_19c;
    if ((char)(uVar12 >> 8) == '\0') {
      uVar12 = (ushort)(0.0 < local_19c) << 8 | (ushort)NAN(local_19c) << 10 |
               (ushort)(local_19c == 0.0) << 0xe;
      fVar17 = _DAT_08678f0c;
      if ((char)(uVar12 >> 8) == '\0') {
        fVar17 = _DAT_086b75c0;
      }
      fVar17 = fVar17 - local_19c;
    }
    uVar5 = CONCAT22((short)((uint)iVar9 >> 0x10),uVar12);
    *(float *)(param_1 + 0x1a4) = local_180;
    *(float *)(param_1 + 0x1a0) = fVar17;
  }
  *(undefined4 *)((int)piVar10 + -4) = uVar5;
  *(undefined4 *)((int)piVar10 + -8) = uVar5;
  iVar9 = *local_170;
  *(int **)((int)piVar10 + -0xc) = local_170;
  *(float **)((int)piVar10 + -0x10) = &local_13c;
  pcVar1 = *(code **)(iVar9 + 0x2c);
  *(undefined4 *)((int)piVar10 + -0x14) = 0x8626af6;
  (*pcVar1)();
  *(float *)(param_1 + 0x24) = local_13c;
  *(float *)(param_1 + 0x28) = local_138;
  *(float *)(param_1 + 0x2c) = local_134;
  iVar9 = *local_170;
  *(int **)((int)piVar10 + -0x14) = local_170;
  pcVar1 = *(code **)(iVar9 + 0x28);
  *(undefined4 *)((int)piVar10 + -0x18) = 0x8626b20;
  pfVar7 = (float *)(*pcVar1)();
  local_13c = *pfVar7;
  local_138 = pfVar7[1];
  local_134 = pfVar7[2];
  *(float *)(param_1 + 0x38) = local_134;
  *(float *)(param_1 + 0x30) = local_13c;
  *(float *)(param_1 + 0x34) = local_138;
  iVar9 = *local_170;
  *(int **)((int)piVar10 + -0x14) = local_170;
  pcVar1 = *(code **)(iVar9 + 0x28);
  *(undefined4 *)((int)piVar10 + -0x18) = 0x8626b54;
  iVar9 = (*pcVar1)();
  local_13c = *(float *)(iVar9 + 0x10);
  local_138 = *(float *)(iVar9 + 0x14);
  local_134 = *(float *)(iVar9 + 0x18);
  *(float *)(param_1 + 0x3c) = local_13c;
  *(float *)(param_1 + 0x40) = local_138;
  *(float *)(param_1 + 0x44) = local_134;
  iVar9 = *local_170;
  *(int **)((int)piVar10 + -0x14) = local_170;
  pcVar1 = *(code **)(iVar9 + 0x1c);
  *(undefined4 *)((int)piVar10 + -0x18) = 0x8626b8c;
  iVar9 = (*pcVar1)();
  *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(iVar9 + 4);
  return 1;
}

