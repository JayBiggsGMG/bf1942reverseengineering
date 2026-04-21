/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::computeSegmentVectorPolynom
 * Entry: 003017f4
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::computeSegmentVectorPolynom(int, std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> > const&, dice::ref2::Polynom*) const */

void __thiscall
dice::ref2::geom::BSpline::computeSegmentVectorPolynom
          (BSpline *this,int param_1,vector *param_2,Polynom *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar9;
  longlong lVar8;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  int iVar14;
  Polynom *pPVar15;
  int iVar16;
  ulonglong uVar17;
  uint local_60;
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>> a_Stack_5c [12];
  int local_50;
  uint local_4c;
  
  iVar1 = *(int *)(this + 4);
  iVar16 = param_1 * 0xc;
  iVar2 = *(int *)param_2;
  iVar10 = param_1;
  do {
    if (iVar1 + param_1 + 1 <= iVar10) {
      return;
    }
    computeLocalBlendFunction((int)a_Stack_5c,(int)this,param_1);
    iVar11 = 0;
    iVar14 = 0;
    pPVar15 = param_3;
    do {
      ref2::operator*(*(float *)(iVar2 + iVar14 + iVar16),(Polynom *)&local_50);
      uVar12 = (ulonglong)*(uint *)(pPVar15 + 4);
      uVar13 = (ulonglong)local_4c;
      if (uVar12 < uVar13) {
        local_60 = local_60 & 0xffffff;
        uVar6 = (ulonglong)*(uint *)(pPVar15 + 4);
        if (uVar6 < uVar13) {
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                    (pPVar15,uVar13 - uVar6,local_60);
        }
        else if (uVar13 < uVar6) {
          *(uint *)(pPVar15 + 4) = local_4c;
        }
        uVar6 = 0;
        if (uVar12 != 0) {
          if (8 < uVar12) {
            uVar17 = (uVar12 - 1 << 0x20) >> 0x23;
            iVar7 = 0;
            uVar4 = uVar12 - 8 & 0xffffffff;
            while (uVar4 != 0) {
              uVar6 = uVar6 + 8;
              *(float *)(*(int *)pPVar15 + iVar7) =
                   *(float *)(*(int *)pPVar15 + iVar7) + *(float *)(local_50 + iVar7);
              *(float *)(*(int *)pPVar15 + iVar7 + 4) =
                   *(float *)(*(int *)pPVar15 + iVar7 + 4) + *(float *)(local_50 + iVar7 + 4);
              *(float *)(*(int *)pPVar15 + iVar7 + 8) =
                   *(float *)(*(int *)pPVar15 + iVar7 + 8) + *(float *)(local_50 + iVar7 + 8);
              *(float *)(*(int *)pPVar15 + iVar7 + 0xc) =
                   *(float *)(*(int *)pPVar15 + iVar7 + 0xc) + *(float *)(local_50 + iVar7 + 0xc);
              *(float *)(*(int *)pPVar15 + iVar7 + 0x10) =
                   *(float *)(*(int *)pPVar15 + iVar7 + 0x10) + *(float *)(local_50 + iVar7 + 0x10);
              *(float *)(*(int *)pPVar15 + iVar7 + 0x14) =
                   *(float *)(*(int *)pPVar15 + iVar7 + 0x14) + *(float *)(local_50 + iVar7 + 0x14);
              *(float *)(*(int *)pPVar15 + iVar7 + 0x18) =
                   *(float *)(*(int *)pPVar15 + iVar7 + 0x18) + *(float *)(local_50 + iVar7 + 0x18);
              iVar9 = *(int *)pPVar15 + iVar7;
              iVar3 = local_50 + iVar7;
              iVar7 = iVar7 + 0x20;
              *(float *)(iVar9 + 0x1c) = *(float *)(iVar9 + 0x1c) + *(float *)(iVar3 + 0x1c);
              uVar17 = uVar17 - 1;
              uVar4 = uVar17;
            }
          }
          lVar5 = uVar12 - uVar6;
          lVar8 = (uVar6 & 0x3fffffff) << 2;
          if ((uVar6 & 0xffffffff) < uVar12) {
            do {
              uVar6 = uVar6 + 1;
              iVar7 = (int)lVar8;
              *(float *)(*(int *)pPVar15 + iVar7) =
                   *(float *)(*(int *)pPVar15 + iVar7) + *(float *)(local_50 + iVar7);
              lVar8 = lVar8 + 4;
              lVar5 = lVar5 + -1;
            } while (lVar5 != 0);
          }
        }
        lVar5 = (uVar6 & 0x3fffffff) << 2;
        uVar12 = uVar13 - uVar6;
        if ((uVar6 & 0xffffffff) < uVar13) {
          uVar13 = (uVar12 << 0x20) >> 0x23;
          if (uVar13 != 0) {
            do {
              iVar7 = (int)lVar5;
              *(undefined4 *)(*(int *)pPVar15 + iVar7) = *(undefined4 *)(local_50 + iVar7);
              *(undefined4 *)(*(int *)pPVar15 + iVar7 + 4) = *(undefined4 *)(local_50 + iVar7 + 4);
              *(undefined4 *)(*(int *)pPVar15 + iVar7 + 8) = *(undefined4 *)(local_50 + iVar7 + 8);
              *(undefined4 *)(*(int *)pPVar15 + iVar7 + 0xc) =
                   *(undefined4 *)(local_50 + iVar7 + 0xc);
              *(undefined4 *)(*(int *)pPVar15 + iVar7 + 0x10) =
                   *(undefined4 *)(local_50 + iVar7 + 0x10);
              *(undefined4 *)(*(int *)pPVar15 + iVar7 + 0x14) =
                   *(undefined4 *)(local_50 + iVar7 + 0x14);
              *(undefined4 *)(*(int *)pPVar15 + iVar7 + 0x18) =
                   *(undefined4 *)(local_50 + iVar7 + 0x18);
              *(undefined4 *)(*(int *)pPVar15 + iVar7 + 0x1c) =
                   *(undefined4 *)(local_50 + iVar7 + 0x1c);
              lVar5 = lVar5 + 0x20;
              uVar13 = uVar13 - 1;
            } while (uVar13 != 0);
            uVar12 = uVar12 & 7;
            if (uVar12 == 0) goto LAB_00301cc4;
          }
          do {
            *(undefined4 *)(*(int *)pPVar15 + (int)lVar5) = *(undefined4 *)(local_50 + (int)lVar5);
            lVar5 = lVar5 + 4;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
      }
      else {
        uVar6 = 0;
        if (uVar13 != 0) {
          if (8 < uVar13) {
            uVar17 = (uVar13 - 1 << 0x20) >> 0x23;
            iVar7 = 0;
            uVar4 = uVar13 - 8 & 0xffffffff;
            while (uVar4 != 0) {
              uVar6 = uVar6 + 8;
              *(float *)(*(int *)pPVar15 + iVar7) =
                   *(float *)(*(int *)pPVar15 + iVar7) + *(float *)(local_50 + iVar7);
              *(float *)(*(int *)pPVar15 + iVar7 + 4) =
                   *(float *)(*(int *)pPVar15 + iVar7 + 4) + *(float *)(local_50 + iVar7 + 4);
              *(float *)(*(int *)pPVar15 + iVar7 + 8) =
                   *(float *)(*(int *)pPVar15 + iVar7 + 8) + *(float *)(local_50 + iVar7 + 8);
              *(float *)(*(int *)pPVar15 + iVar7 + 0xc) =
                   *(float *)(*(int *)pPVar15 + iVar7 + 0xc) + *(float *)(local_50 + iVar7 + 0xc);
              *(float *)(*(int *)pPVar15 + iVar7 + 0x10) =
                   *(float *)(*(int *)pPVar15 + iVar7 + 0x10) + *(float *)(local_50 + iVar7 + 0x10);
              *(float *)(*(int *)pPVar15 + iVar7 + 0x14) =
                   *(float *)(*(int *)pPVar15 + iVar7 + 0x14) + *(float *)(local_50 + iVar7 + 0x14);
              *(float *)(*(int *)pPVar15 + iVar7 + 0x18) =
                   *(float *)(*(int *)pPVar15 + iVar7 + 0x18) + *(float *)(local_50 + iVar7 + 0x18);
              iVar9 = *(int *)pPVar15 + iVar7;
              iVar3 = local_50 + iVar7;
              iVar7 = iVar7 + 0x20;
              *(float *)(iVar9 + 0x1c) = *(float *)(iVar9 + 0x1c) + *(float *)(iVar3 + 0x1c);
              uVar17 = uVar17 - 1;
              uVar4 = uVar17;
            }
          }
          lVar5 = uVar13 - uVar6;
          lVar8 = (uVar6 & 0x3fffffff) << 2;
          if ((uVar6 & 0xffffffff) < uVar13) {
            do {
              uVar6 = uVar6 + 1;
              iVar7 = (int)lVar8;
              *(float *)(*(int *)pPVar15 + iVar7) =
                   *(float *)(*(int *)pPVar15 + iVar7) + *(float *)(local_50 + iVar7);
              lVar8 = lVar8 + 4;
              lVar5 = lVar5 + -1;
            } while (lVar5 != 0);
          }
        }
        uVar13 = uVar12 - uVar6;
        if ((uVar6 & 0xffffffff) < uVar12) {
          uVar12 = (uVar13 << 0x20) >> 0x23;
          if (uVar12 != 0) {
            do {
              uVar12 = uVar12 - 1;
            } while (uVar12 != 0);
            uVar13 = uVar13 & 7;
            if (uVar13 == 0) goto LAB_00301cc4;
          }
          do {
            uVar13 = uVar13 - 1;
          } while (uVar13 != 0);
        }
      }
LAB_00301cc4:
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_50);
      iVar11 = iVar11 + 1;
      iVar14 = iVar14 + 4;
      pPVar15 = pPVar15 + 0xc;
    } while (iVar11 < 3);
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter(a_Stack_5c);
    iVar10 = iVar10 + 1;
    iVar16 = iVar16 + 0xc;
  } while( true );
}


