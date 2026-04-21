/*
 * Program: Battlefield 1942
 * Function: dice::anim::Skin::getBlendedVertices
 * Entry: 003bc378
 * Naming: semantic
 */


/* dice::anim::Skin::getBlendedVertices(dice::anim::Skeleton const&, std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >&, std::vector<int, std::allocator<int> > const*, __bool8) */

undefined8 __thiscall
dice::anim::Skin::getBlendedVertices
          (Skin *this,Skeleton *param_1,undefined4 *param_2,int *param_3,char param_5)

{
  float fVar1;
  float fVar2;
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
  uint uVar13;
  int iVar14;
  float *pfVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  int iVar18;
  ulonglong uVar19;
  ushort *puVar20;
  int iVar21;
  int iVar22;
  int *unaff_r30;
  int *unaff_r31;
  int iVar23;
  uint local_f0;
  string asStack_ec [12];
  string asStack_e0 [24];
  float local_c8;
  float local_c4;
  float local_c0;
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  if (this[0xc] == (Skin)0x0) {
    getVertexInformation(this,param_1);
  }
  if (this[0xc] == (Skin)0x0) {
    uVar16 = 0;
  }
  else {
    if (param_3 == (int *)0x0) {
      std::string::string(asStack_ec,"");
      std::string::string(asStack_e0,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_ec,0,asStack_e0);
      std::operator<<(aoStack_98,"not supported");
      ref2::Debug::~Debug(aDStack_b8);
      std::string::~string(asStack_e0);
      std::string::~string(asStack_ec);
    }
    else {
      uVar13 = param_3[1];
      uVar19 = (ulonglong)uVar13;
      uVar17 = (ulonglong)(uint)param_2[1];
      unaff_r30 = (int *)*param_3;
      unaff_r31 = unaff_r30 + uVar13;
      if (uVar17 < uVar19) {
        local_f0 = (uint)local_f0._1_3_;
        local_c8 = 0.0;
        local_c4 = 0.0;
        local_c0 = 0.0;
        std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::append
                  (param_2,uVar19 - uVar17,&local_c8,local_f0);
      }
      else if (uVar19 < uVar17) {
        param_2[1] = uVar13;
      }
      if (unaff_r30 == unaff_r31) {
        return 0;
      }
    }
    pfVar15 = (float *)*param_2;
    if (param_5 == '\0') {
      for (; unaff_r30 != unaff_r31; unaff_r30 = unaff_r30 + 1) {
        iVar22 = *(int *)(this + 0x28) + *unaff_r30 * 0x18;
        if (*(int *)(iVar22 + 0x10) == 1) {
          puVar20 = *(ushort **)(iVar22 + 0xc);
          fVar1 = *(float *)(puVar20 + 5);
          fVar2 = *(float *)(puVar20 + 3);
          fVar3 = *(float *)(puVar20 + 7);
          iVar22 = *(int *)param_1 + (uint)*puVar20 * 0xe8;
          fVar4 = *(float *)(iVar22 + 0x5c);
          fVar5 = *(float *)(iVar22 + 0x60);
          fVar6 = *(float *)(iVar22 + 0x4c);
          fVar7 = *(float *)(iVar22 + 0x50);
          fVar8 = *(float *)(iVar22 + 0x6c);
          fVar9 = *(float *)(iVar22 + 0x70);
          fVar10 = *(float *)(iVar22 + 0x7c);
          fVar11 = *(float *)(iVar22 + 0x80);
          *pfVar15 = *(float *)(iVar22 + 0x78) +
                     *(float *)(iVar22 + 0x68) * fVar3 +
                     *(float *)(iVar22 + 0x48) * fVar2 + *(float *)(iVar22 + 0x58) * fVar1;
          pfVar15[1] = fVar10 + fVar8 * fVar3 + fVar6 * fVar2 + fVar4 * fVar1;
          pfVar15[2] = fVar11 + fVar9 * fVar3 + fVar7 * fVar2 + fVar5 * fVar1;
        }
        else {
          *pfVar15 = 0.0;
          pfVar15[1] = 0.0;
          pfVar15[2] = 0.0;
          iVar23 = *(int *)(iVar22 + 0x10);
          iVar14 = *(int *)param_1;
          iVar18 = (iVar23 + -1) * 0x12;
          if (-1 < iVar23 + -1) {
            do {
              puVar20 = (ushort *)(*(int *)(iVar22 + 0xc) + iVar18);
              iVar18 = iVar18 + -0x12;
              fVar1 = *(float *)(puVar20 + 5);
              fVar2 = *(float *)(puVar20 + 3);
              fVar3 = *(float *)(puVar20 + 7);
              fVar4 = *(float *)(puVar20 + 1);
              iVar21 = iVar14 + (uint)*puVar20 * 0xe8;
              fVar5 = *(float *)(iVar21 + 0x5c);
              fVar6 = *(float *)(iVar21 + 0x60);
              fVar7 = *(float *)(iVar21 + 0x4c);
              fVar8 = *(float *)(iVar21 + 0x6c);
              fVar9 = *(float *)(iVar21 + 0x7c);
              fVar10 = *(float *)(iVar21 + 0x50);
              fVar11 = *(float *)(iVar21 + 0x70);
              fVar12 = *(float *)(iVar21 + 0x80);
              *pfVar15 = *pfVar15 +
                         (*(float *)(iVar21 + 0x78) +
                         *(float *)(iVar21 + 0x68) * fVar3 +
                         *(float *)(iVar21 + 0x48) * fVar2 + *(float *)(iVar21 + 0x58) * fVar1) *
                         fVar4;
              pfVar15[1] = pfVar15[1] +
                           (fVar9 + fVar8 * fVar3 + fVar7 * fVar2 + fVar5 * fVar1) * fVar4;
              pfVar15[2] = pfVar15[2] +
                           (fVar12 + fVar11 * fVar3 + fVar10 * fVar2 + fVar6 * fVar1) * fVar4;
              iVar23 = iVar23 + -1;
            } while (iVar23 != 0);
          }
        }
        pfVar15 = pfVar15 + 3;
      }
    }
    else {
      iVar22 = *(int *)param_1;
      for (; unaff_r30 != unaff_r31; unaff_r30 = unaff_r30 + 1) {
        puVar20 = *(ushort **)(*(int *)(this + 0x28) + *unaff_r30 * 0x18 + 0xc);
        fVar1 = *(float *)(puVar20 + 5);
        fVar2 = *(float *)(puVar20 + 3);
        fVar3 = *(float *)(puVar20 + 7);
        iVar23 = iVar22 + (uint)*puVar20 * 0xe8;
        fVar4 = *(float *)(iVar23 + 0x5c);
        fVar5 = *(float *)(iVar23 + 0x60);
        fVar6 = *(float *)(iVar23 + 0x4c);
        fVar7 = *(float *)(iVar23 + 0x50);
        fVar8 = *(float *)(iVar23 + 0x6c);
        fVar9 = *(float *)(iVar23 + 0x70);
        fVar10 = *(float *)(iVar23 + 0x7c);
        fVar11 = *(float *)(iVar23 + 0x80);
        *pfVar15 = *(float *)(iVar23 + 0x78) +
                   *(float *)(iVar23 + 0x68) * fVar3 +
                   *(float *)(iVar23 + 0x48) * fVar2 + *(float *)(iVar23 + 0x58) * fVar1;
        pfVar15[1] = fVar10 + fVar8 * fVar3 + fVar6 * fVar2 + fVar4 * fVar1;
        pfVar15[2] = fVar11 + fVar9 * fVar3 + fVar7 * fVar2 + fVar5 * fVar1;
        pfVar15 = pfVar15 + 3;
      }
    }
    uVar16 = 1;
  }
  return uVar16;
}


