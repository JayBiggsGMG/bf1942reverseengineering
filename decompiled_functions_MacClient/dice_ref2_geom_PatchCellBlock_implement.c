/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchCellBlock::implement
 * Entry: 002e1368
 * Naming: semantic
 */


/* dice::ref2::geom::PatchCellBlock::implement(dice::ref2::geom::PatchCellGeometry&, unsigned int,
   int, int, float, float) */

void __thiscall
dice::ref2::geom::PatchCellBlock::implement
          (PatchCellBlock *this,PatchCellGeometry *param_1,uint param_2,int param_3,int param_4,
          float param_5,float param_6)

{
  float fVar1;
  int *piVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar10;
  ulonglong uVar8;
  PatchCellGeometry *this_00;
  ulonglong uVar9;
  ushort *puVar11;
  char cVar14;
  undefined4 uVar12;
  ostream *poVar13;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  int iVar19;
  longlong lVar20;
  int iVar21;
  int iVar22;
  longlong lVar23;
  longlong lVar24;
  double dVar25;
  double extraout_f1;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  int local_420;
  int local_41c;
  ushort *local_418;
  ushort *local_414;
  string asStack_410 [12];
  string asStack_404 [12];
  string asStack_3f8 [12];
  string asStack_3ec [12];
  string asStack_3e0 [12];
  string asStack_3d4 [12];
  Debug aDStack_3c8 [32];
  ostream aoStack_3a8 [120];
  Debug aDStack_330 [32];
  ostream aoStack_310 [120];
  Debug aDStack_298 [32];
  ostream aoStack_278 [120];
  Debug aDStack_200 [32];
  ostream aoStack_1e0 [120];
  Debug aDStack_168 [32];
  ostream aoStack_148 [120];
  undefined4 local_d0;
  uint uStack_cc;
  undefined4 local_c8;
  uint uStack_c4;
  
  dVar27 = (double)param_6;
  uVar17 = (ulonglong)(int)param_2;
  uVar8 = (ulonglong)(int)param_1;
  iVar10 = FUN_007a44a8((double)param_5,this);
  local_d0 = 0x43300000;
  local_c8 = 0x43300000;
  uVar15 = ZEXT48(&heightMap);
  if (*(int *)(iVar10 + 0x14) == 0) {
    uVar8 = 0;
  }
  else if ((ulonglong)*(uint *)(iVar10 + 0x24) == (uVar8 & 0xffffffff)) {
    uVar8 = 1;
  }
  else {
    *(undefined4 *)(iVar10 + 0x20) = 0;
    *(undefined4 *)(iVar10 + 0x24) = 0;
    this_00 = (PatchCellGeometry *)uVar8;
    dVar30 = extraout_f1;
    uVar8 = PatchCellGeometry::getVertexPositions(this_00,&local_418);
    if ((uVar8 != 0) && (uVar9 = PatchCellGeometry::getIndices(this_00,&local_414), uVar9 != 0)) {
      uVar16 = *(uint *)(iVar10 + 0x28) & uVar17;
      uVar17 = *(uint *)(iVar10 + 0x2c) & uVar17;
      uVar4 = (uint)((*(uint *)(iVar10 + 0x28) - uVar16 & 0xffffffff) << 4);
      uVar5 = (uint)((*(uint *)(iVar10 + 0x2c) - uVar17 & 0xffffffff) << 4);
      uStack_cc = uVar4 ^ 0x80000000;
      uStack_c4 = uVar5 ^ 0x80000000;
      dVar31 = (double)(float)((double)(CONCAT44(local_d0,uVar4) ^ 0x80000000) - 4503601774854144.0)
      ;
      dVar32 = (double)(float)((double)(CONCAT44(local_c8,uVar5) ^ 0x80000000) - 4503601774854144.0)
      ;
      if (*(int *)(*(int *)(iVar10 + 0x14) + 0xc) == 0) {
        std::string::string(asStack_410,"");
        std::string::string(asStack_404,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_3c8,4,asStack_410,0,asStack_404);
        std::operator<<(aoStack_3a8,"vertexBlock not created");
        Debug::~Debug(aDStack_3c8);
        std::string::~string(asStack_404);
        std::string::~string(asStack_410);
      }
      dVar33 = 999999.0;
      dVar34 = -999999.0;
      lVar23 = (uVar16 & 0xfffffff) * 0x10;
      lVar24 = (uVar17 & 0xfffffff) * 0x10;
      dVar35 = dVar33;
      dVar29 = dVar34;
      puVar11 = local_418;
      uVar17 = uVar8;
      uVar6 = uVar8 & 0xffffffff;
      while (uVar6 != 0) {
        uStack_cc = (int)lVar23 + ((int)(uint)*puVar11 >> 8);
        uStack_c4 = (int)lVar24 + (*puVar11 & 0xff);
        dVar26 = (double)(float)(dVar27 * (double)(float)((double)(float)((double)CONCAT44(local_d0,
                                                  uStack_cc) - 4503599627370496.0) + dVar31));
        dVar25 = (double)(float)(dVar27 * (double)(float)((double)(float)((double)CONCAT44(local_c8,
                                                  uStack_c4) - 4503599627370496.0) + dVar32));
        if (dVar26 < dVar33) {
          dVar33 = dVar26;
        }
        if (dVar25 < dVar35) {
          dVar35 = dVar25;
        }
        if (dVar34 < dVar26) {
          dVar34 = dVar26;
        }
        if (dVar29 < dVar25) {
          dVar29 = dVar25;
        }
        puVar11 = puVar11 + 1;
        uVar17 = uVar17 - 1;
        uVar6 = uVar17;
      }
      if ((float)(dVar33 * dVar34) < 0.0) {
        std::string::string(asStack_3f8,"");
        std::string::string(asStack_404,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_330,4,asStack_3f8,0,asStack_404);
        std::operator<<(aoStack_310,"algorithm error, must fix!");
        Debug::~Debug(aDStack_330);
        std::string::~string(asStack_404);
        std::string::~string(asStack_3f8);
      }
      if (dVar33 < 0.0) {
        dVar33 = dVar34;
      }
      if (dVar35 < 0.0) {
        dVar35 = dVar29;
      }
      piVar2 = *(int **)(*(int *)(iVar10 + 0x14) + 0xc);
      cVar14 = (**(code **)(*piVar2 + 0xc))
                         (piVar2,&local_420,(ulonglong)*(uint *)(iVar10 + 0x18) * 0x1c,uVar8 * 0x1c)
      ;
      if (cVar14 != '\0') {
        dVar25 = 4503601774854144.0;
        dVar26 = 4503599627370496.0;
        dVar34 = -40.0;
        dVar29 = 40.0;
        iVar21 = 0;
        iVar22 = 0;
        for (uVar17 = 0; (uVar17 & 0xffffffff) < (uVar8 & 0xffffffff); uVar17 = uVar17 + 1) {
          lVar18 = lVar23 + ((int)(uint)*(ushort *)((int)local_418 + iVar21) >> 8);
          lVar20 = lVar24 + ((ulonglong)*(ushort *)((int)local_418 + iVar21) & 0xff);
          uVar12 = (**(code **)(*(int *)*(undefined4 *)uVar15 + 0x1c))
                             ((int *)*(undefined4 *)uVar15,lVar18,lVar20);
          iVar19 = (int)lVar18;
          uStack_c4 = iVar19 - param_3;
          iVar7 = (int)lVar20;
          uStack_cc = iVar7 - param_4;
          fVar1 = (float)((double)(float)((double)CONCAT44(local_c8,iVar19) - dVar26) + dVar31);
          pfVar3 = (float *)(local_420 + iVar22);
          *pfVar3 = fVar1;
          dVar36 = (double)(float)(dVar27 * (double)fVar1);
          fVar1 = (float)((double)(float)((double)CONCAT44(local_d0,iVar7) - dVar26) + dVar32);
          pfVar3[1] = (float)((double)(CONCAT44(local_d0,uVar12) ^ 0x80000000) - dVar25);
          dVar37 = (double)(float)(dVar36 - dVar33);
          pfVar3[2] = fVar1;
          *(float *)(local_420 + iVar22 + 0xc) =
               (float)(dVar30 * (double)(float)((double)CONCAT44(local_c8,uStack_c4) - dVar26));
          dVar28 = (double)(float)((double)(float)(dVar27 * (double)fVar1) - dVar35);
          *(float *)(local_420 + iVar22 + 0x10) =
               (float)(dVar30 * (double)(float)((double)CONCAT44(local_d0,uStack_cc) - dVar26));
          if ((dVar37 < dVar34) || (dVar29 < dVar37)) {
            std::string::string(asStack_3ec,"");
            std::string::string(asStack_404,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_298,4,asStack_3ec,0,asStack_404);
            poVar13 = std::operator<<(aoStack_278,"f1 value:");
            poVar13 = (ostream *)std::ostream::operator<<(poVar13,(float)dVar37);
            poVar13 = std::operator<<(poVar13," f1Before:");
            poVar13 = (ostream *)std::ostream::operator<<(poVar13,(float)dVar36);
            poVar13 = std::operator<<(poVar13," xCellWrap:");
            poVar13 = (ostream *)std::ostream::operator<<(poVar13,(int)uVar16);
            poVar13 = std::operator<<(poVar13," CELL_SIZE:");
            std::ostream::operator<<(poVar13,0x10);
            Debug::~Debug(aDStack_298);
            std::string::~string(asStack_404);
            std::string::~string(asStack_3ec);
          }
          if ((dVar28 < dVar34) || (dVar29 < dVar28)) {
            std::string::string(asStack_3e0,"");
            std::string::string(asStack_404,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_200,4,asStack_3e0,0,asStack_404);
            poVar13 = std::operator<<(aoStack_1e0,"f2 value:");
            std::ostream::operator<<(poVar13,(float)dVar28);
            Debug::~Debug(aDStack_200);
            std::string::~string(asStack_404);
            std::string::~string(asStack_3e0);
          }
          iVar21 = iVar21 + 2;
          iVar7 = local_420 + iVar22;
          *(float *)(iVar7 + 0x14) = (float)dVar37;
          iVar22 = iVar22 + 0x1c;
          *(float *)(iVar7 + 0x18) = (float)dVar28;
        }
      }
      piVar2 = *(int **)(*(int *)(iVar10 + 0x14) + 0xc);
      (**(code **)(*piVar2 + 0x10))(piVar2,1);
      if (*(int *)(*(int *)(iVar10 + 0x14) + 0x10) == 0) {
        std::string::string(asStack_3d4,"");
        std::string::string(asStack_404,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_168,4,asStack_3d4,0,asStack_404);
        std::operator<<(aoStack_148,"indexBlock not created");
        Debug::~Debug(aDStack_168);
        std::string::~string(asStack_404);
        std::string::~string(asStack_3d4);
      }
      piVar2 = *(int **)(*(int *)(iVar10 + 0x14) + 0x10);
      cVar14 = (**(code **)(*piVar2 + 0xc))
                         (piVar2,&local_41c,*(int *)(iVar10 + 0x1c) << 1,(uVar9 & 0x7fffffff) << 1);
      if ((cVar14 != '\0') && (uVar8 = 0, (uVar9 & 0xffffffff) != 0)) {
        if (8 < (uVar9 & 0xffffffff)) {
          uVar17 = (uVar9 - 1 << 0x20) >> 0x23;
          iVar21 = 0;
          uVar15 = uVar9 - 8 & 0xffffffff;
          while (uVar15 != 0) {
            uVar8 = uVar8 + 8;
            *(short *)(local_41c + iVar21) =
                 (short)*(undefined4 *)(iVar10 + 0x18) + *(short *)((int)local_414 + iVar21);
            *(short *)(local_41c + iVar21 + 2) =
                 (short)*(undefined4 *)(iVar10 + 0x18) + *(short *)((int)local_414 + iVar21 + 2);
            *(short *)(local_41c + iVar21 + 4) =
                 (short)*(undefined4 *)(iVar10 + 0x18) + *(short *)((int)local_414 + iVar21 + 4);
            *(short *)(local_41c + iVar21 + 6) =
                 (short)*(undefined4 *)(iVar10 + 0x18) + *(short *)((int)local_414 + iVar21 + 6);
            *(short *)(local_41c + iVar21 + 8) =
                 (short)*(undefined4 *)(iVar10 + 0x18) + *(short *)((int)local_414 + iVar21 + 8);
            *(short *)(local_41c + iVar21 + 10) =
                 (short)*(undefined4 *)(iVar10 + 0x18) + *(short *)((int)local_414 + iVar21 + 10);
            *(short *)(local_41c + iVar21 + 0xc) =
                 (short)*(undefined4 *)(iVar10 + 0x18) + *(short *)((int)local_414 + iVar21 + 0xc);
            iVar7 = iVar21 + 0xe;
            iVar22 = local_41c + iVar21;
            iVar21 = iVar21 + 0x10;
            *(short *)(iVar22 + 0xe) =
                 (short)*(undefined4 *)(iVar10 + 0x18) + *(short *)((int)local_414 + iVar7);
            uVar17 = uVar17 - 1;
            uVar15 = uVar17;
          }
        }
        lVar23 = uVar9 - uVar8;
        lVar24 = (uVar8 & 0x7fffffff) << 1;
        if ((uVar8 & 0xffffffff) < (uVar9 & 0xffffffff)) {
          do {
            *(short *)(local_41c + (int)lVar24) =
                 (short)*(undefined4 *)(iVar10 + 0x18) + *(short *)((int)local_414 + (int)lVar24);
            lVar24 = lVar24 + 2;
            lVar23 = lVar23 + -1;
          } while (lVar23 != 0);
        }
      }
      (**(code **)(**(int **)(*(int *)(iVar10 + 0x14) + 0x10) + 0x10))();
      *(int *)(iVar10 + 0x20) = (int)((uVar9 & 0xffffffff) / 3);
      *(PatchCellGeometry **)(iVar10 + 0x24) = this_00;
    }
    uVar8 = ((-(ulonglong)*(uint *)(iVar10 + 0x24) | (ulonglong)*(uint *)(iVar10 + 0x24)) << 0x20)
            >> 0x3f;
  }
  FUN_007a44f4(uVar8);
  return;
}


