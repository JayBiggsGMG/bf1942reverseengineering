// Original: updateVisibleSets
// Cleaned: updateVisibleSets
// Address: 0x08277830


/* dice::ref2::world::BFSoldier::updateVisibleSets() */

void __thiscall dice::ref2::world::BFSoldier::updateVisibleSets(BFSoldier *this)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined2 uVar10;
  int iVar9;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  ushort uVar14;
  longdouble lVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int local_1c;
  
  iVar4 = *(int *)(this + 0x4c);
  piVar6 = (int *)0x0;
  if (this != (BFSoldier *)0x0) {
    piVar6 = (int *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject);
  }
  lVar15 = (longdouble)getLevelOfDetail(this);
  *(float *)(this + 0x238) = (float)lVar15;
  piVar6 = (int *)(**(code **)(*piVar6 + 0x7c))(piVar6);
  iVar5 = *(int *)(this + 0x50);
  uVar11 = extraout_ECX;
  if ((*(ushort *)(this + 0x3e6) & 0x10) != 0) {
    if (this[0x268] == (BFSoldier)0x0) {
      iVar8 = **(int **)(this + 0x26c);
      uVar17 = 0;
      uVar16 = 2;
    }
    else {
      iVar8 = **(int **)(this + 0x26c);
      uVar17 = 2;
      uVar16 = 0;
    }
    (**(code **)(iVar8 + 0x2c))(*(undefined4 *)(this + 0x26c),uVar16,uVar17);
    uVar11 = extraout_ECX_00;
  }
  if (piVar6 != (int *)0x0) {
    uVar12 = 0;
    local_1c = 0;
    do {
      if (piVar6 != *(int **)(this + 0x26c)) {
        uVar7 = *(byte *)(piVar6[0x13] + 0x70) >> 5 & 1;
        if ((char)uVar7 != '\0') {
          if ((iVar5 != 0) || (this[0x268] != (BFSoldier)0x0)) {
            iVar8 = *piVar6;
            uVar17 = 0x80;
            uVar16 = 0;
            uVar11 = uVar7;
          }
          else {
            iVar8 = *piVar6;
            uVar17 = 0;
            uVar16 = 0x80;
          }
          (**(code **)(iVar8 + 0x2c))(piVar6,uVar16,uVar17,uVar11);
          uVar11 = extraout_ECX_01;
        }
        iVar8 = *(int *)(iVar4 + 0x2b8);
        if (uVar12 < (uint)(*(int *)(iVar4 + 700) - iVar8 >> 3)) {
          if (this[0x268] == (BFSoldier)0x0) {
            piVar1 = (int *)(local_1c + iVar8);
            fVar2 = (float)piVar1[1];
            uVar10 = (undefined2)((uint)piVar1 >> 0x10);
            bVar13 = *piVar1 == 0;
            if (0.0 <= fVar2) {
              fVar3 = *(float *)(this + 0x238);
              uVar14 = (ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                       (ushort)(fVar3 == fVar2) << 0xe;
              iVar9 = CONCAT22(uVar10,uVar14);
              if ((char)(uVar14 >> 8) == '\0') goto LAB_0827792e;
            }
            else {
              fVar2 = -fVar2;
              fVar3 = *(float *)(this + 0x238);
              bVar13 = true;
              iVar9 = CONCAT22(uVar10,(ushort)(fVar2 < fVar3) << 8 |
                                      (ushort)(NAN(fVar2) || NAN(fVar3)) << 10 |
                                      (ushort)(fVar2 == fVar3) << 0xe);
              if (fVar2 >= fVar3) {
LAB_0827792e:
                bVar13 = false;
              }
            }
          }
          else {
            iVar9 = local_1c;
            if ((*(int *)(local_1c + iVar8) != 1) || (bVar13 = true, iVar5 != 0)) goto LAB_0827792e;
          }
          if (!bVar13) {
            iVar8 = *piVar6;
            uVar16 = 1;
          }
          else {
            iVar8 = *piVar6;
            uVar16 = 0x80000;
          }
          (**(code **)(iVar8 + 0x2c))(piVar6,uVar16,bVar13,iVar9);
          uVar11 = extraout_ECX_02;
        }
      }
      piVar6 = (int *)piVar6[0x15];
      local_1c = local_1c + 8;
      uVar12 = uVar12 + 1;
    } while (piVar6 != (int *)0x0);
  }
  return;
}

