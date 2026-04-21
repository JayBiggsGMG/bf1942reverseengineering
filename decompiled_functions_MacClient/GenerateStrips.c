/*
 * Program: Battlefield 1942
 * Function: GenerateStrips
 * Entry: 00365f5c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00365fb4) */
/* GenerateStrips(unsigned short const*, unsigned int, PrimitiveGroup**, unsigned short*) */

void GenerateStrips(ushort *param_1,uint param_2,PrimitiveGroup **param_3,ushort *param_4)

{
  ushort uVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  ulonglong uVar5;
  longlong lVar6;
  int iVar7;
  PrimitiveGroup *pPVar9;
  void *pvVar10;
  char cVar11;
  ulonglong uVar8;
  int iVar12;
  ushort uVar14;
  uint uVar13;
  int iVar15;
  int iVar16;
  PrimitiveGroup *pPVar17;
  uint uVar18;
  longlong lVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  uint local_80;
  uint local_7c;
  int local_78 [3];
  int local_6c;
  uint local_68;
  undefined4 local_64;
  int local_60;
  uint local_5c;
  undefined4 local_58;
  int local_54;
  uint local_50;
  undefined4 local_4c;
  NvStripifier aNStack_48 [72];
  
  lVar19 = (longlong)(int)param_2;
  local_78[0] = 0;
  local_78[1] = 0;
  local_78[2] = 0;
  local_80 = (uint)local_80._1_3_;
  if (param_2 != 0) {
    std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::append
              (local_78,lVar19,local_80);
  }
  uVar14 = 0;
  iVar7 = 0;
  if (param_2 != 0) {
    do {
      uVar1 = *param_1;
      *(ushort *)(local_78[0] + iVar7) = uVar1;
      if (uVar14 < uVar1) {
        uVar14 = uVar1;
      }
      param_1 = param_1 + 1;
      iVar7 = iVar7 + 2;
      lVar19 = lVar19 + -1;
    } while (lVar19 != 0);
  }
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  NvStripifier::NvStripifier(aNStack_48);
  __ZN12NvStripifier8StripifyERKSt6vectorItSaItEEiitRS0_IP11NvStripInfoSaIS6_EERS0_IP10NvFaceInfoSaISL_EE
            (aNStack_48,local_78,DAT_00924fb8,DAT_00a5acf4,uVar14,&local_6c,&local_60);
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_7c = 0;
  if (DAT_00a5acf0 == '\0') {
    NvStripifier::CreateStrips(aNStack_48,&local_6c,&local_54,DAT_00924fbc,&local_7c);
    *param_4 = (ushort)local_7c;
    if (local_5c != 0) {
      *param_4 = *param_4 + 1;
    }
    pPVar9 = (PrimitiveGroup *)
             ___cxa_vec_new(*param_4,0xc,4,PrimitiveGroup::PrimitiveGroup,
                            PrimitiveGroup::~PrimitiveGroup);
    *param_3 = pPVar9;
    uVar5 = 0;
    pPVar17 = pPVar9;
    for (uVar18 = 0; uVar18 < local_7c; uVar18 = uVar18 + 1) {
      if (DAT_00924fbc == '\0') {
        lVar6 = (uVar5 & 0x3fffffff) << 2;
        lVar19 = local_50 - uVar5;
        uVar20 = uVar5;
        if ((uVar5 & 0xffffffff) < (ulonglong)local_50) {
          do {
            if (*(int *)(local_54 + (int)lVar6) == -1) break;
            uVar20 = uVar20 + 1;
            lVar6 = lVar6 + 4;
            lVar19 = lVar19 + -1;
          } while (lVar19 != 0);
        }
        uVar20 = uVar20 - uVar5;
      }
      else {
        uVar20 = (ulonglong)local_50;
      }
      *(undefined4 *)pPVar17 = 1;
      pvVar10 = operator_new__((ulong)((uVar20 & 0xffffffff) << 1));
      *(void **)(pPVar17 + 8) = pvVar10;
      lVar19 = uVar20 + uVar5;
      iVar7 = (int)lVar19;
      iVar15 = (int)uVar5;
      *(int *)(pPVar17 + 4) = (int)uVar20;
      iVar16 = 0;
      iVar12 = 0;
      if (iVar15 < iVar7) {
        uVar8 = uVar5;
        if (8 < (int)uVar20) {
          bVar4 = false;
          bVar3 = false;
          if ((iVar15 <= iVar7) && (iVar7 < 0x7fffffff)) {
            bVar3 = true;
          }
          if ((bVar3) && (iVar15 < 0x7fffffff)) {
            bVar4 = true;
          }
          if (bVar4) {
            uVar21 = ((lVar19 + -1) - uVar5 << 0x20) >> 0x23;
            lVar6 = (uVar5 & 0x3fffffff) << 2;
            if (iVar15 < iVar7 + -8) {
              do {
                uVar8 = uVar8 + 8;
                iVar16 = iVar16 + 8;
                iVar15 = (int)lVar6;
                *(short *)(*(int *)(pPVar17 + 8) + iVar12) =
                     (short)*(undefined4 *)(local_54 + iVar15);
                *(short *)(*(int *)(pPVar17 + 8) + iVar12 + 2) =
                     (short)*(undefined4 *)(local_54 + iVar15 + 4);
                *(short *)(*(int *)(pPVar17 + 8) + iVar12 + 4) =
                     (short)*(undefined4 *)(local_54 + iVar15 + 8);
                *(short *)(*(int *)(pPVar17 + 8) + iVar12 + 6) =
                     (short)*(undefined4 *)(local_54 + iVar15 + 0xc);
                *(short *)(*(int *)(pPVar17 + 8) + iVar12 + 8) =
                     (short)*(undefined4 *)(local_54 + iVar15 + 0x10);
                *(short *)(*(int *)(pPVar17 + 8) + iVar12 + 10) =
                     (short)*(undefined4 *)(local_54 + iVar15 + 0x14);
                *(short *)(*(int *)(pPVar17 + 8) + iVar12 + 0xc) =
                     (short)*(undefined4 *)(local_54 + iVar15 + 0x18);
                lVar6 = lVar6 + 0x20;
                *(short *)(*(int *)(pPVar17 + 8) + iVar12 + 0xe) =
                     (short)*(undefined4 *)(local_54 + iVar15 + 0x1c);
                iVar12 = iVar12 + 0x10;
                uVar21 = uVar21 - 1;
              } while (uVar21 != 0);
            }
          }
        }
        lVar19 = lVar19 - uVar8;
        iVar16 = iVar16 << 1;
        lVar6 = (uVar8 & 0x3fffffff) << 2;
        if ((int)uVar8 < iVar7) {
          do {
            iVar7 = (int)lVar6;
            lVar6 = lVar6 + 4;
            *(short *)(*(int *)(pPVar17 + 8) + iVar16) = (short)*(undefined4 *)(local_54 + iVar7);
            iVar16 = iVar16 + 2;
            lVar19 = lVar19 + -1;
          } while (lVar19 != 0);
        }
      }
      uVar5 = uVar5 + uVar20 + 1;
      pPVar17 = pPVar17 + 0xc;
    }
    if (local_5c != 0) {
      iVar7 = (*param_4 - 1) * 0xc;
      *(undefined4 *)(pPVar9 + iVar7) = 0;
      pPVar9 = pPVar9 + iVar7;
      pvVar10 = operator_new__(local_5c * 6);
      *(void **)(pPVar9 + 8) = pvVar10;
      iVar7 = 0;
      iVar16 = 0;
      *(uint *)(pPVar9 + 4) = local_5c * 3;
      for (uVar18 = 0; uVar18 < local_5c; uVar18 = uVar18 + 1) {
        *(short *)(*(int *)(pPVar9 + 8) + iVar7) = (short)**(undefined4 **)(local_60 + iVar16);
        *(short *)(*(int *)(pPVar9 + 8) + iVar7 + 2) =
             (short)*(undefined4 *)(*(int *)(local_60 + iVar16) + 4);
        piVar2 = (int *)(local_60 + iVar16);
        iVar16 = iVar16 + 4;
        *(short *)(*(int *)(pPVar9 + 8) + iVar7 + 4) = (short)*(undefined4 *)(*piVar2 + 8);
        iVar7 = iVar7 + 6;
      }
    }
    goto LAB_00366664;
  }
  *param_4 = 1;
  pPVar9 = (PrimitiveGroup *)
           ___cxa_vec_new(1,0xc,4,PrimitiveGroup::PrimitiveGroup,PrimitiveGroup::~PrimitiveGroup);
  *param_3 = pPVar9;
  iVar16 = 0;
  iVar7 = 0;
  uVar5 = (ulonglong)local_68;
  if (uVar5 != 0) {
    uVar20 = (ulonglong)(local_68 >> 3);
    if (uVar20 != 0) {
      do {
        iVar16 = iVar16 + *(int *)(*(int *)(local_6c + iVar7) + 0x10) * 3 +
                 *(int *)(*(int *)(local_6c + iVar7 + 4) + 0x10) * 3 +
                 *(int *)(*(int *)(local_6c + iVar7 + 8) + 0x10) * 3 +
                 *(int *)(*(int *)(local_6c + iVar7 + 0xc) + 0x10) * 3 +
                 *(int *)(*(int *)(local_6c + iVar7 + 0x10) + 0x10) * 3 +
                 *(int *)(*(int *)(local_6c + iVar7 + 0x14) + 0x10) * 3 +
                 *(int *)(*(int *)(local_6c + iVar7 + 0x18) + 0x10) * 3 +
                 *(int *)(*(int *)(local_6c + iVar7 + 0x1c) + 0x10) * 3;
        iVar7 = iVar7 + 0x20;
        uVar20 = uVar20 - 1;
      } while (uVar20 != 0);
      uVar5 = uVar5 & 7;
      if ((local_68 & 7) == 0) goto LAB_003661b4;
    }
    do {
      piVar2 = (int *)(local_6c + iVar7);
      iVar7 = iVar7 + 4;
      iVar16 = iVar16 + *(int *)(*piVar2 + 0x10) * 3;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
LAB_003661b4:
  *(undefined4 *)pPVar9 = 0;
  iVar16 = iVar16 + local_5c * 3;
  *(int *)(pPVar9 + 4) = iVar16;
  pvVar10 = operator_new__(iVar16 * 2);
  *(void **)(pPVar9 + 8) = pvVar10;
  uVar5 = 0;
  iVar7 = 0;
  for (uVar18 = 0; uVar18 < local_68; uVar18 = uVar18 + 1) {
    lVar19 = (uVar5 & 0x7fffffff) << 1;
    iVar16 = 0;
    for (uVar13 = 0; uVar13 < *(uint *)(*(int *)(local_6c + iVar7) + 0x10); uVar13 = uVar13 + 1) {
      cVar11 = NvStripifier::IsDegenerate
                         (*(NvFaceInfo **)(*(int *)(*(int *)(local_6c + iVar7) + 0xc) + iVar16));
      if (cVar11 == '\0') {
        uVar5 = uVar5 + 3;
        iVar12 = (int)lVar19;
        *(short *)(*(int *)(pPVar9 + 8) + iVar12) =
             (short)**(undefined4 **)(*(int *)(*(int *)(local_6c + iVar7) + 0xc) + iVar16);
        *(short *)(*(int *)(pPVar9 + 8) + iVar12 + 2) =
             (short)*(undefined4 *)
                     (*(int *)(*(int *)(*(int *)(local_6c + iVar7) + 0xc) + iVar16) + 4);
        *(short *)(*(int *)(pPVar9 + 8) + iVar12 + 4) =
             (short)*(undefined4 *)
                     (*(int *)(*(int *)(*(int *)(local_6c + iVar7) + 0xc) + iVar16) + 8);
        lVar19 = lVar19 + 6;
      }
      else {
        *(int *)(pPVar9 + 4) = *(int *)(pPVar9 + 4) + -3;
      }
      iVar16 = iVar16 + 4;
    }
    iVar7 = iVar7 + 4;
  }
  lVar19 = (uVar5 & 0x7fffffff) << 1;
  iVar7 = 0;
  for (uVar18 = 0; uVar18 < local_5c; uVar18 = uVar18 + 1) {
    iVar16 = (int)lVar19;
    *(short *)(*(int *)(pPVar9 + 8) + iVar16) = (short)**(undefined4 **)(local_60 + iVar7);
    *(short *)(*(int *)(pPVar9 + 8) + iVar16 + 2) =
         (short)*(undefined4 *)(*(int *)(local_60 + iVar7) + 4);
    piVar2 = (int *)(local_60 + iVar7);
    iVar7 = iVar7 + 4;
    *(short *)(*(int *)(pPVar9 + 8) + iVar16 + 4) = (short)*(undefined4 *)(*piVar2 + 8);
    lVar19 = lVar19 + 6;
  }
LAB_00366664:
  iVar7 = 0;
  for (uVar18 = 0; uVar18 < local_68; uVar18 = uVar18 + 1) {
    iVar16 = 0;
    for (uVar13 = 0; pvVar10 = *(void **)(local_6c + iVar7), uVar13 < *(uint *)((int)pvVar10 + 0x10)
        ; uVar13 = uVar13 + 1) {
      operator_delete(*(void **)(*(int *)((int)pvVar10 + 0xc) + iVar16));
      *(undefined4 *)(*(int *)(*(int *)(local_6c + iVar7) + 0xc) + iVar16) = 0;
      iVar16 = iVar16 + 4;
    }
    if (pvVar10 != (void *)0x0) {
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)((int)pvVar10 + 0xc))
      ;
      operator_delete(pvVar10);
    }
    *(undefined4 *)(local_6c + iVar7) = 0;
    iVar7 = iVar7 + 4;
  }
  iVar7 = 0;
  for (uVar18 = 0; uVar18 < local_5c; uVar18 = uVar18 + 1) {
    operator_delete(*(void **)(local_60 + iVar7));
    *(undefined4 *)(local_60 + iVar7) = 0;
    iVar7 = iVar7 + 4;
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_54);
  NvStripifier::~NvStripifier(aNStack_48);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_60);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_6c);
  std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::~__vec_deleter
            ((__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *)local_78);
  return;
}


