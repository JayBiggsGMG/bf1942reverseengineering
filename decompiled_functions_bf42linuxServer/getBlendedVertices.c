// Original: getBlendedVertices
// Cleaned: getBlendedVertices
// Address: 0x0834C3A0


/* dice::anim::Skin::getBlendedVertices(dice::anim::Skeleton const&, std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >&, std::vector<int, std::allocator<int> > const*, bool) */

undefined4 __thiscall
dice::anim::Skin::getBlendedVertices
          (Skin *this,Skeleton *param_1,vector *param_2,vector *param_3,bool param_4)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  ushort *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  Skin *pSVar19;
  undefined4 uVar20;
  Skin *extraout_EDX;
  uint uVar21;
  float *pfVar22;
  undefined1 *puVar23;
  allocator *paVar24;
  int *local_170;
  int *local_168;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  pSVar19 = this;
  if ((this[4] == (Skin)0x0) &&
     (getVertexInformation(this,param_1), pSVar19 = extraout_EDX, this[4] == (Skin)0x0)) {
    uVar20 = 0;
  }
  else {
    local_168 = (int *)0x0;
    local_170 = (int *)0x0;
    if (param_3 == (vector *)0x0) {
      std::string::string((string *)local_2c,"",local_12c);
      paVar24 = local_14c;
      puVar23 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar24);
      ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,(string *)local_2c,puVar23,paVar24,
                         pSVar19);
      std::operator<<(local_10c,"not supported");
      ref2::Debug::~Debug(local_11c);
      LOCK();
      piVar1 = (int *)(local_13c[0] + -4);
      iVar16 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar16 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar16 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar16 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
    }
    else {
      local_168 = *(int **)param_3;
      local_170 = *(int **)(param_3 + 4);
      uVar21 = (int)local_170 - (int)local_168 >> 2;
      local_2c[0] = 0;
      local_2c[1] = 0;
      local_2c[2] = 0;
      iVar16 = *(int *)(param_2 + 4);
      iVar18 = iVar16 - *(int *)param_2 >> 2;
      if (uVar21 < (uint)(iVar18 * -0x55555555)) {
        iVar2 = *(int *)param_2 + uVar21 * 0xc;
        for (iVar18 = iVar2; iVar18 != iVar16; iVar18 = iVar18 + 0xc) {
        }
        *(int *)(param_2 + 4) = iVar16 + (iVar16 - iVar2 >> 2) * -4;
      }
      else {
        std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::_M_fill_insert
                  ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)param_2,iVar16,
                   uVar21 + iVar18 * 0x55555555,local_2c);
      }
      if (local_168 == local_170) {
        return 0;
      }
    }
    pfVar22 = *(float **)param_2;
    if (param_4) {
      for (; local_168 != local_170; local_168 = local_168 + 1) {
        puVar15 = *(ushort **)(*local_168 * 0x18 + *(int *)(this + 0x20) + 0xc);
        fVar3 = *(float *)(puVar15 + 3);
        fVar4 = *(float *)(puVar15 + 5);
        fVar5 = *(float *)(puVar15 + 7);
        iVar16 = *(int *)param_1 + (uint)*puVar15 * 0xe8;
        fVar6 = *(float *)(iVar16 + 0x4c);
        fVar7 = *(float *)(iVar16 + 0x50);
        fVar8 = *(float *)(iVar16 + 0x5c);
        fVar9 = *(float *)(iVar16 + 0x60);
        fVar10 = *(float *)(iVar16 + 0x6c);
        fVar11 = *(float *)(iVar16 + 0x70);
        fVar12 = *(float *)(iVar16 + 0x7c);
        fVar13 = *(float *)(iVar16 + 0x80);
        *pfVar22 = *(float *)(iVar16 + 0x68) * fVar5 +
                   *(float *)(iVar16 + 0x48) * fVar3 + *(float *)(iVar16 + 0x58) * fVar4 +
                   *(float *)(iVar16 + 0x78);
        pfVar22[1] = fVar6 * fVar3 + fVar8 * fVar4 + fVar10 * fVar5 + fVar12;
        pfVar22[2] = fVar5 * fVar11 + fVar3 * fVar7 + fVar4 * fVar9 + fVar13;
        pfVar22 = pfVar22 + 3;
      }
    }
    else {
      for (; local_168 != local_170; local_168 = local_168 + 1) {
        iVar16 = *local_168 * 0x18 + *(int *)(this + 0x20);
        piVar1 = (int *)(iVar16 + 0xc);
        puVar15 = *(ushort **)(iVar16 + 0xc);
        if ((*(int *)(iVar16 + 0x10) - (int)puVar15 >> 1) * 0x38e38e39 == 1) {
          fVar3 = *(float *)(puVar15 + 3);
          fVar4 = *(float *)(puVar15 + 5);
          fVar5 = *(float *)(puVar15 + 7);
          iVar16 = *(int *)param_1 + (uint)*puVar15 * 0xe8;
          fVar6 = *(float *)(iVar16 + 0x4c);
          fVar7 = *(float *)(iVar16 + 0x50);
          fVar8 = *(float *)(iVar16 + 0x5c);
          fVar9 = *(float *)(iVar16 + 0x60);
          fVar10 = *(float *)(iVar16 + 0x6c);
          fVar11 = *(float *)(iVar16 + 0x70);
          fVar12 = *(float *)(iVar16 + 0x7c);
          fVar13 = *(float *)(iVar16 + 0x80);
          *pfVar22 = *(float *)(iVar16 + 0x68) * fVar5 +
                     *(float *)(iVar16 + 0x48) * fVar3 + *(float *)(iVar16 + 0x58) * fVar4 +
                     *(float *)(iVar16 + 0x78);
          pfVar22[1] = fVar6 * fVar3 + fVar8 * fVar4 + fVar10 * fVar5 + fVar12;
          pfVar22[2] = fVar5 * fVar11 + fVar3 * fVar7 + fVar4 * fVar9 + fVar13;
        }
        else {
          *pfVar22 = 0.0;
          pfVar22[1] = 0.0;
          pfVar22[2] = 0.0;
          iVar16 = (*(int *)(iVar16 + 0x10) - *(int *)(iVar16 + 0xc) >> 1) * 0x38e38e39 + -1;
          if (-1 < iVar16) {
            iVar18 = iVar16 * 0x12;
            do {
              iVar2 = *(int *)param_1 + (uint)*(ushort *)(*piVar1 + iVar18) * 0xe8;
              iVar17 = *piVar1 + iVar18;
              fVar3 = *(float *)(iVar17 + 6);
              fVar4 = *(float *)(iVar17 + 10);
              fVar5 = *(float *)(iVar17 + 0xe);
              fVar6 = *(float *)(iVar2 + 0x4c);
              fVar7 = *(float *)(iVar2 + 0x50);
              fVar8 = *(float *)(iVar2 + 0x5c);
              fVar9 = *(float *)(iVar2 + 0x60);
              fVar10 = *(float *)(iVar2 + 0x6c);
              fVar11 = *(float *)(iVar2 + 0x70);
              fVar12 = *(float *)(iVar2 + 0x7c);
              fVar13 = *(float *)(iVar2 + 0x80);
              iVar17 = *piVar1 + iVar18;
              iVar18 = iVar18 + -0x12;
              iVar16 = iVar16 + -1;
              fVar14 = *(float *)(iVar17 + 2);
              *pfVar22 = (*(float *)(iVar2 + 0x48) * fVar3 + *(float *)(iVar2 + 0x58) * fVar4 +
                          *(float *)(iVar2 + 0x68) * fVar5 + *(float *)(iVar2 + 0x78)) * fVar14 +
                         *pfVar22;
              pfVar22[1] = (fVar6 * fVar3 + fVar8 * fVar4 + fVar10 * fVar5 + fVar12) * fVar14 +
                           pfVar22[1];
              pfVar22[2] = fVar14 * (fVar3 * fVar7 + fVar4 * fVar9 + fVar5 * fVar11 + fVar13) +
                           pfVar22[2];
            } while (-1 < iVar16);
          }
        }
        pfVar22 = pfVar22 + 3;
      }
    }
    uVar20 = 1;
  }
  return uVar20;
}

