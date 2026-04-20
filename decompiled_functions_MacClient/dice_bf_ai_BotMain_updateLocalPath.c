/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::updateLocalPath
 * Entry: 00700148
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::updateLocalPath(__bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::BotMain::updateLocalPath(BotMain *this,char *param_1,undefined1 *param_3)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;
  int *piVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar14;
  uint uVar15;
  char cVar18;
  uint uVar16;
  int iVar17;
  undefined8 uVar13;
  ulonglong uVar19;
  ulonglong uVar20;
  double dVar21;
  double dVar22;
  
  piVar9 = IAIPathfinding::instance;
  *param_3 = 0;
  uVar16 = *(uint *)(this + 0xa0);
  if (((uVar16 & 0xffff) == 0) ||
     (puVar5 = (uint *)(*informationManager + ((uVar16 & 0xffff) - 1) * 8),
     uVar16 >> 0x10 != (uint)*(ushort *)(puVar5 + 1))) {
    uVar10 = 0;
  }
  else {
    uVar10 = (ulonglong)*puVar5;
  }
  if (uVar10 == 0xffffffffffffffdc) {
    iVar17 = 0;
  }
  else {
    iVar17 = *(int *)((int)uVar10 + 0x2c);
  }
  piVar3 = *(int **)(*(int *)(iVar17 + 4) + 0x20);
  iVar14 = (**(code **)(*piVar3 + 0x98))(piVar3,2);
  bVar8 = true;
  uVar4 = *(undefined4 *)(*(int *)(iVar14 + 0x14) + 4);
  if (*(int *)(this + 0x1c4) == -1) {
    uVar16 = *(uint *)(*(int *)(this + 0x184) + 0x9c);
    uVar15 = (**(code **)(*piVar9 + 0x2c))(piVar9,uVar4);
    if (uVar15 <= uVar16) {
      return 1;
    }
    cVar18 = (**(code **)(*piVar9 + 0x5c))(piVar9,this + 0x1c4);
    if (cVar18 == '\0') {
      *param_3 = 1;
      return 1;
    }
    bVar8 = false;
    this[0x1d4] = (BotMain)0x0;
    uVar16 = *(uint *)(*(int *)(this + 0x184) + 0xa0);
    *(uint *)(*(int *)(this + 0x184) + 0xa0) = uVar16 & ~(uVar16 & 4);
  }
  if (!bVar8) {
    iVar14 = *(int *)(this + 0x184);
    if (*(int *)(iVar14 + 0x84) == 0) {
      *(undefined4 *)(iVar14 + 0x60) = *(undefined4 *)(iVar14 + 0x5c);
      iVar14 = *(int *)(this + 0x184);
      *(undefined4 *)(iVar14 + 100) = *(undefined4 *)(iVar14 + 0x10);
      *(undefined4 *)(iVar14 + 0x68) = *(undefined4 *)(iVar14 + 0x14);
      *(undefined4 *)(iVar14 + 0x6c) = *(undefined4 *)(iVar14 + 0x18);
    }
    else {
      uVar10 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
      uVar16 = ((int)uVar10 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
      lVar12 = (uVar10 & 0xffff) + ((ulonglong)uVar16 & 0x7fff) * 0x10000 +
               (longlong)((int)uVar16 >> 0xf);
      uVar10 = lVar12 - 0x7fffffff;
      if ((longlong)uVar10 < 0) {
        uVar10 = lVar12 - 0x100000000;
      }
      uVar19 = (uVar10 & 0xffff) * 0x661f;
      uVar16 = ((int)uVar19 >> 0x10) + ((int)uVar10 >> 0x10) * 0x661f;
      lVar12 = (uVar19 & 0xffff) + ((ulonglong)uVar16 & 0x7fff) * 0x10000 +
               (longlong)((int)uVar16 >> 0xf);
      lVar11 = lVar12 + -0x7fffffff;
      if (lVar11 < 0) {
        lVar11 = lVar12 + -0x100000000;
      }
      ref2::Rand = (uint)lVar11;
      *(float *)(*(int *)(this + 0x184) + 0x60) =
           ((float)((double)CONCAT44(0x43300000,((int)ref2::Rand >> 7 | 1U) + 1 ^ 0x80000000) -
                   4503601774854144.0) / 16777216.0) * 14.0 + 10.0;
      for (iVar14 = *(int *)(this + 0x1b0);
          iVar14 != *(int *)(this + 0x1b0) + *(int *)(this + 0x1b4) * 0xc; iVar14 = iVar14 + 0xc) {
        if (*(float *)(*(int *)(this + 0x184) + 0x60) < *(float *)(iVar14 + 8)) {
          *(float *)(*(int *)(this + 0x184) + 0x60) = *(float *)(iVar14 + 8);
        }
      }
      *(float *)(*(int *)(this + 0x184) + 0x60) = *(float *)(*(int *)(this + 0x184) + 0x60) + 1.0;
      iVar14 = *(int *)(this + 0x184);
      uVar20 = (ulonglong)*(uint *)(iVar14 + 0x80);
      uVar10 = uVar20 * 0x86186187 >> 0x20;
      uVar10 = (((uVar20 - uVar10 << 0x20) >> 0x21) + uVar10 << 0x20) >> 0x25;
      uVar19 = *(uint *)(iVar14 + 0x78) + uVar10;
      (**(code **)(*piVar9 + 0x98))
                (piVar9,uVar4,
                 (ulonglong)
                 *(uint *)(*(int *)(iVar14 + 0x7c) +
                          (int)((uVar19 - (longlong)
                                          (int)((uVar19 & 0xffffffff) /
                                               (ulonglong)*(uint *)(iVar14 + 0x70)) *
                                          (longlong)(int)*(uint *)(iVar14 + 0x70) & 0xffffffff) << 2
                               )) + (uVar20 + uVar10 * -0x2a) * 0xc,iVar14 + 100);
    }
  }
  iVar14 = *(int *)(this + 0x184);
  piVar3 = *(int **)(*(int *)(iVar17 + 4) + 0x20);
  uVar20 = ((ulonglong)*(uint *)(iVar14 + 0x9c) + (ulonglong)*(uint *)(iVar14 + 0x98)) - 1;
  uVar10 = (uVar20 & 0xffffffff) * 0x86186187 >> 0x20;
  uVar10 = (((uVar20 - uVar10 << 0x20) >> 0x21) + uVar10 << 0x20) >> 0x25;
  uVar19 = *(uint *)(iVar14 + 0x90) + uVar10;
  uVar16 = *(uint *)(*(int *)(iVar14 + 0x94) +
                    (int)((uVar19 - (longlong)
                                    (int)((uVar19 & 0xffffffff) /
                                         (ulonglong)*(uint *)(iVar14 + 0x88)) *
                                    (longlong)(int)*(uint *)(iVar14 + 0x88) & 0xffffffff) << 2));
  iVar17 = (**(code **)(*piVar3 + 0x98))(piVar3,2);
  cVar18 = (**(code **)(*piVar9 + 100))
                     ((double)*(float *)(*(int *)(this + 0x184) + 0x60),piVar9,
                      *(undefined4 *)(this + 0x1c4),*(undefined4 *)(*(int *)(iVar17 + 0x14) + 4),
                      (ulonglong)uVar16 + (uVar20 + uVar10 * -0x2a) * 0xc,
                      *(int *)(this + 0x184) + 100);
  if (cVar18 == '\0') {
    *(undefined4 *)(*(int *)(this + 0x184) + 0xc) = 3;
    (**(code **)(*piVar9 + 0x60))(piVar9,this + 0x1c4);
    *(undefined4 *)(this + 0x1c4) = 0xffffffff;
    uVar13 = 0;
  }
  else {
    if (*param_1 == '\0') {
      iVar17 = *(int *)(this + 0x184);
      if ((*(int *)(iVar17 + 0x84) == 0) && (*(float *)(iVar17 + 0x5c) != 0.0)) {
        uVar19 = ((ulonglong)*(uint *)(iVar17 + 0x98) + (ulonglong)*(uint *)(iVar17 + 0x9c)) - 1;
        uVar10 = (uVar19 & 0xffffffff) * 0x86186187 >> 0x20;
        lVar12 = ((uVar19 - uVar10 << 0x20) >> 0x21) + uVar10;
        uVar10 = (ulonglong)*(uint *)(iVar17 + 0x90) + ((ulonglong)(lVar12 << 0x20) >> 0x25);
        iVar14 = *(int *)(*(int *)(iVar17 + 0x94) +
                         (int)((uVar10 - (longlong)
                                         (int)((uVar10 & 0xffffffff) /
                                              (ulonglong)*(uint *)(iVar17 + 0x88)) *
                                         (longlong)(int)*(uint *)(iVar17 + 0x88) & 0xffffffff) << 2)
                         );
        iVar6 = ((int)uVar19 + ((uint)lVar12 >> 5) * -0x2a) * 0xc;
        dVar21 = (double)(float)((double)CONCAT44(0x43300000,*(uint *)(iVar14 + iVar6) ^ 0x80000000)
                                - 4503601774854144.0);
        dVar22 = (double)(float)((double)CONCAT44(0x43300000,
                                                  *(uint *)(iVar14 + iVar6 + 8) ^ 0x80000000) -
                                4503601774854144.0);
        fVar1 = (float)(dVar22 - (double)(float)((double)CONCAT44(0x43300000,
                                                                  *(uint *)(iVar17 + 0x18) ^
                                                                  0x80000000) - 4503601774854144.0))
        ;
        fVar2 = (float)(dVar21 - (double)(float)((double)CONCAT44(0x43300000,
                                                                  *(uint *)(iVar17 + 0x10) ^
                                                                  0x80000000) - 4503601774854144.0))
        ;
        _sqrt((double)(fVar2 * fVar2 + fVar1 * fVar1));
        fVar1 = (float)(dVar22 - (double)*(float *)(*(int *)(this + 0x184) + 0x44));
        fVar2 = (float)(dVar21 - (double)*(float *)(*(int *)(this + 0x184) + 0x40));
        _sqrt((double)(fVar2 * fVar2 + fVar1 * fVar1));
      }
      (**(code **)(*piVar9 + 0x60))(piVar9,this + 0x1c4);
      *(undefined4 *)(this + 0x1c4) = 0xffffffff;
      iVar17 = *(int *)(this + 0x184);
      if (*(int *)(iVar17 + 0x84) == 0) {
        *(undefined4 *)(iVar17 + 0xc) = 2;
      }
      else {
        uVar16 = *(uint *)(iVar17 + 0x80);
        uVar10 = (ulonglong)uVar16 * 0x86186187 >> 0x20;
        lVar12 = ((uVar16 - uVar10 << 0x20) >> 0x21) + uVar10;
        uVar10 = (ulonglong)*(uint *)(iVar17 + 0x78) + ((ulonglong)(lVar12 << 0x20) >> 0x25);
        puVar7 = (undefined4 *)
                 (*(int *)(*(int *)(iVar17 + 0x7c) +
                          (int)((uVar10 - (longlong)
                                          (int)((uVar10 & 0xffffffff) /
                                               (ulonglong)*(uint *)(iVar17 + 0x70)) *
                                          (longlong)(int)*(uint *)(iVar17 + 0x70) & 0xffffffff) << 2
                               )) + (uVar16 + ((uint)lVar12 >> 5) * -0x2a) * 0xc);
        *(undefined4 *)(iVar17 + 0x50) = *puVar7;
        *(undefined4 *)(iVar17 + 0x54) = puVar7[1];
        *(undefined4 *)(iVar17 + 0x58) = puVar7[2];
        *(uint *)(iVar17 + 0xa0) = *(uint *)(iVar17 + 0xa0) | 2;
        std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::
        pop_front((__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
                   *)(*(int *)(this + 0x184) + 0x70));
      }
      this[0x1a8] = (BotMain)0x1;
    }
    uVar13 = 1;
  }
  return uVar13;
}


