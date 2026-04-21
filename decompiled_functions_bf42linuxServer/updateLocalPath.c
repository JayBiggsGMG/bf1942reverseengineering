// Original: updateLocalPath
// Cleaned: updateLocalPath
// Address: 0x0852E190


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotMain::updateLocalPath(bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::BotMain::updateLocalPath(BotMain *this,bool *param_1,bool *param_2)

{
  float fVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 extraout_ECX;
  int iVar14;
  undefined4 extraout_ECX_00;
  uint uVar15;
  int iVar16;
  char local_191;
  int local_18c;
  int local_15c;
  
  piVar9 = IAIPathfinding::instance;
  *param_2 = false;
  uVar13 = *(uint *)(this + 0x90) & 0xffff;
  if ((uVar13 == 0) ||
     (iVar11 = *informationManager + uVar13 * 8,
     (uint)*(ushort *)(iVar11 + -2) != *(uint *)(this + 0x90) >> 0x10)) {
    iVar11 = 0;
  }
  else {
    iVar11 = *(int *)(iVar11 + -8);
  }
  local_18c = 0;
  if (iVar11 != -0x24) {
    local_18c = *(int *)(iVar11 + 0x2c);
  }
  piVar2 = *(int **)(*(int *)(local_18c + 4) + 0x20);
  iVar11 = (**(code **)(*piVar2 + 0x98))(piVar2,2);
  uVar3 = *(undefined4 *)(*(int *)(iVar11 + 0x14) + 4);
  local_191 = '\x01';
  if (*(int *)(this + 0x184) == -1) {
    iVar11 = *(int *)(this + 0x144);
    iVar14 = *(int *)(iVar11 + 0xac);
    iVar16 = *(int *)(iVar11 + 0xbc);
    iVar12 = *(int *)(iVar11 + 0xb4);
    iVar5 = *(int *)(iVar11 + 0xb0);
    iVar6 = *(int *)(iVar11 + 0xa8);
    iVar7 = *(int *)(iVar11 + 0xa0);
    uVar13 = (**(code **)(*piVar9 + 0x2c))(piVar9,uVar3,iVar11 + 0xa0,iVar11 + 0xa0);
    if (uVar13 <= (uint)((iVar5 - iVar12 >> 2) * -0x55555555 + -0x2a + (iVar16 - iVar14 >> 2) * 0x2a
                        + (iVar6 - iVar7 >> 2) * -0x55555555)) {
      return 1;
    }
    cVar10 = (**(code **)(*piVar9 + 0x5c))(piVar9,this + 0x184,extraout_ECX_00,extraout_ECX_00);
    if (cVar10 == '\0') {
      *param_2 = true;
      return 1;
    }
    local_191 = '\0';
    this[0x194] = (BotMain)0x0;
    *(uint *)(*(int *)(this + 0x144) + 0xc0) = *(uint *)(*(int *)(this + 0x144) + 0xc0) & 0xfffffffb
    ;
  }
  if (local_191 == '\0') {
    iVar11 = *(int *)(this + 0x144);
    if (*(int *)(iVar11 + 0x88) == *(int *)(iVar11 + 0x78)) {
      *(undefined4 *)(iVar11 + 0x60) = *(undefined4 *)(iVar11 + 0x5c);
      iVar11 = *(int *)(this + 0x144);
      *(undefined4 *)(iVar11 + 100) = *(undefined4 *)(iVar11 + 0x10);
      *(undefined4 *)(iVar11 + 0x68) = *(undefined4 *)(iVar11 + 0x14);
      *(undefined4 *)(iVar11 + 0x6c) = *(undefined4 *)(iVar11 + 0x18);
    }
    else {
      uVar15 = (ref2::Rand & 0xffff) * 0x5e30;
      uVar13 = ((int)uVar15 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
      uVar13 = ((int)uVar13 >> 0xf) + (uVar15 & 0xffff) + (uVar13 & 0x7fff) * 0x10000;
      uVar15 = uVar13 + 0x80000001;
      if ((int)uVar15 < 0) {
        uVar15 = uVar13;
      }
      uVar8 = (uVar15 & 0xffff) * 0x661f;
      uVar13 = ((int)uVar8 >> 0x10) + ((int)uVar15 >> 0x10) * 0x661f;
      uVar13 = ((int)uVar13 >> 0xf) + (uVar8 & 0xffff) + (uVar13 & 0x7fff) * 0x10000;
      ref2::Rand = uVar13 + 0x80000001;
      if ((int)ref2::Rand < 0) {
        ref2::Rand = uVar13;
      }
      *(float *)(iVar11 + 0x60) =
           (float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10 * _DAT_086b4078 +
           _DAT_0866d614;
      iVar11 = *(int *)(this + 0x170);
      iVar14 = *(int *)(this + 0x174);
      if (iVar11 == iVar14) {
        iVar16 = *(int *)(this + 0x144);
      }
      else {
        iVar16 = *(int *)(this + 0x144);
        do {
          if (*(float *)(iVar16 + 0x60) < *(float *)(iVar11 + 8)) {
            *(float *)(iVar16 + 0x60) = *(float *)(iVar11 + 8);
            iVar16 = *(int *)(this + 0x144);
            iVar14 = *(int *)(this + 0x174);
          }
          iVar11 = iVar11 + 0xc;
        } while (iVar11 != iVar14);
      }
      *(float *)(iVar16 + 0x60) = *(float *)(iVar16 + 0x60) + 1.0;
      (**(code **)(*piVar9 + 0x98))
                (piVar9,uVar3,*(undefined4 *)(*(int *)(this + 0x144) + 0x78),
                 *(int *)(this + 0x144) + 100);
    }
  }
  iVar11 = *(int *)(this + 0x174);
  iVar14 = *(int *)(this + 0x170);
  iVar16 = *(int *)(this + 0x144);
  local_15c = *(int *)(iVar16 + 0xb0);
  if (local_15c == *(int *)(iVar16 + 0xb4)) {
    local_15c = *(int *)(*(int *)(iVar16 + 0xbc) + -4) + 0x1f8;
  }
  piVar2 = *(int **)(*(int *)(local_18c + 4) + 0x20);
  iVar12 = (**(code **)(*piVar2 + 0x98))(piVar2,2,local_18c,local_18c);
  iVar16 = *(int *)(*(int *)(this + 0x144) + 0x60);
  cVar10 = (**(code **)(*piVar9 + 100))
                     (piVar9,*(undefined4 *)(this + 0x184),
                      *(undefined4 *)(*(int *)(iVar12 + 0x14) + 4),local_15c + -0xc,
                      *(int *)(this + 0x144) + 100,iVar16,*(int *)(this + 0x144) + 0x48,
                      *(undefined4 *)(this + 0x144),param_1,local_191,
                      (iVar14 == iVar11) - 1 & (uint)(this + 0x170));
  if (cVar10 != '\0') {
    if (*param_1 == false) {
      iVar11 = *(int *)(this + 0x144);
      if ((*(int *)(iVar11 + 0x88) == *(int *)(iVar11 + 0x78)) &&
         (fVar1 = *(float *)(iVar11 + 0x5c),
         (byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
               (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40)) {
        iVar16 = *(int *)(this + 0x144) + 0xb0;
      }
      (**(code **)(*piVar9 + 0x60))(piVar9,this + 0x184,iVar16,iVar16);
      iVar11 = *(int *)(this + 0x144);
      *(undefined4 *)(this + 0x184) = 0xffffffff;
      puVar4 = *(undefined4 **)(iVar11 + 0x78);
      if (*(undefined4 **)(iVar11 + 0x88) == puVar4) {
        *(undefined4 *)(iVar11 + 0xc) = 2;
      }
      else {
        *(undefined4 *)(iVar11 + 0x50) = *puVar4;
        *(undefined4 *)(iVar11 + 0x54) = puVar4[1];
        *(undefined4 *)(iVar11 + 0x58) = puVar4[2];
        *(uint *)(iVar11 + 0xc0) = *(uint *)(iVar11 + 0xc0) | 2;
        iVar11 = *(int *)(this + 0x144);
        if (*(int *)(iVar11 + 0x78) == *(int *)(iVar11 + 0x80) + -0xc) {
          std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::_M_pop_front_aux
                    ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)
                     (iVar11 + 0x70));
        }
        else {
          *(int *)(iVar11 + 0x78) = *(int *)(iVar11 + 0x78) + 0xc;
        }
      }
      this[0x168] = (BotMain)0x1;
    }
    return 1;
  }
  *(undefined4 *)(*(int *)(this + 0x144) + 0xc) = 3;
  (**(code **)(*piVar9 + 0x60))(piVar9,this + 0x184,extraout_ECX,extraout_ECX);
  *(undefined4 *)(this + 0x184) = 0xffffffff;
  return 0;
}

