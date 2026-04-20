/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::getIntensity
 * Entry: 002e63dc
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::getIntensity(dice::ref2::Vec3&) */

double __thiscall dice::ref2::geom::PatchTerrain::getIntensity(PatchTerrain *this,Vec3 *param_1)

{
  byte bVar1;
  float fVar2;
  int *piVar3;
  Patch *pPVar4;
  float fVar5;
  float fVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  byte *pbVar29;
  char cVar36;
  uint uVar32;
  uint uVar33;
  int iVar34;
  longlong lVar30;
  uint uVar35;
  ulonglong uVar31;
  byte *pbVar37;
  longlong lVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  int local_190 [2];
  S3TC1Block aSStack_188 [8];
  RGBColor aRStack_180 [12];
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  string asStack_168 [12];
  string asStack_15c [12];
  byte local_150 [48];
  Debug aDStack_120 [32];
  ostream aoStack_100 [120];
  undefined4 local_88;
  uint uStack_84;
  undefined4 local_80;
  uint uStack_7c;
  
  local_88 = 0x43300000;
  local_80 = 0x43300000;
  cVar36 = (**(code **)(*rend::renderer + 0x144))(rend::renderer,0xc);
  if (((cVar36 != '\0') && (fVar2 = *(float *)param_1, 0.0 <= fVar2)) &&
     (dVar40 = (double)*(float *)(param_1 + 8), 0.0 <= dVar40)) {
    uStack_84 = *(uint *)(this + 0xac);
    uVar35 = *(uint *)(this + 0xa0);
    if (fVar2 <= (float)((double)CONCAT44(local_88,uVar35 * uStack_84) - 4503599627370496.0)) {
      iVar34 = *(int *)(this + 0xb0);
      uStack_7c = uVar35 * iVar34;
      if (dVar40 <= (double)(float)((double)CONCAT44(local_80,uStack_7c) - 4503599627370496.0)) {
        uVar32 = FUN_007a4420((double)((1.0 / (float)((double)CONCAT44(local_88,uStack_84) -
                                                     4503599627370496.0)) * fVar2));
        uStack_7c = iVar34;
        uVar33 = FUN_007a4420((double)(float)((double)(1.0 / (float)((double)CONCAT44(local_80,
                                                  iVar34) - 4503599627370496.0)) * dVar40));
        local_174 = *(undefined4 *)param_1;
        local_170 = *(undefined4 *)(param_1 + 4);
        local_16c = *(undefined4 *)(param_1 + 8);
        pPVar4 = (Patch *)(*(int *)(this + 0x120) +
                          ((uVar32 - (uVar32 / uVar35) * uVar35) +
                          (uVar33 - (uVar33 / uVar35) * uVar35 << (*(uint *)(this + 0xa4) & 0x3f)))
                          * 0x28);
        dVar40 = (double)(**(code **)(*(int *)this + 0x48))(this,&local_174);
        if ((double)*(float *)(this + 0xf8) < dVar40) {
          return 255.0;
        }
        piVar3 = *(int **)(pPVar4 + 0x14);
        dVar40 = 255.0;
        if (piVar3 == (int *)0x0) {
          return 255.0;
        }
        if (*(int *)(pPVar4 + 0x18) == 0) {
          return 255.0;
        }
        iVar34 = (**(code **)(*piVar3 + 0x10))(piVar3);
        if (iVar34 == 0xc) {
          lVar30 = (**(code **)(*piVar3 + 0x30))(piVar3);
          uVar35 = (**(code **)(*piVar3 + 0x34))(piVar3);
          uStack_7c = *(uint *)(this + 0xb0);
          uStack_84 = uVar33 * uStack_7c;
          fVar2 = (*(float *)param_1 -
                  (float)((double)CONCAT44(local_88,uVar32 * *(int *)(this + 0xac)) -
                         4503599627370496.0)) /
                  (float)((double)CONCAT44(local_80,*(int *)(this + 0xac)) - 4503599627370496.0);
          dVar39 = (double)fVar2;
          fVar5 = (*(float *)(param_1 + 8) -
                  (float)((double)CONCAT44(local_88,uStack_84) - 4503599627370496.0)) /
                  (float)((double)CONCAT44(local_80,uStack_7c) - 4503599627370496.0);
          dVar41 = (double)fVar5;
          cVar36 = getLightmapBit(this,pPVar4,fVar2,fVar5);
          if (cVar36 != '\0') {
            uStack_84 = (uint)lVar30 >> 2;
            uVar31 = FUN_007a4420((double)(float)(dVar39 * (double)(float)((double)CONCAT44(local_88
                                                  ,uStack_84) - 4503599627370496.0)));
            uStack_7c = uVar35 >> 2;
            lVar38 = (uVar31 & 0x1fffffff) << 3;
            iVar34 = FUN_007a4420((double)(float)(dVar41 * (double)(float)((double)CONCAT44(local_80
                                                  ,uStack_7c) - 4503599627370496.0)));
            local_190[0] = 0;
            lVar38 = (longlong)(int)(((ulonglong)(lVar30 << 0x20) >> 0x22) << 3) * (longlong)iVar34
                     + lVar38;
            local_190[1] = 0;
            do {
              cVar36 = (**(code **)(*piVar3 + 0x28))(piVar3,0,0xc,0,local_190,1);
            } while (cVar36 == '\0');
            _memcpy(aSStack_188,(void *)(local_190[0] + (int)lVar38),8);
            cVar36 = (**(code **)(*piVar3 + 0x2c))(piVar3,0);
            if (cVar36 == '\0') {
              std::string::string(asStack_168,"");
              std::string::string(asStack_15c,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_120,4,asStack_168,0,asStack_15c);
              std::operator<<(aoStack_100,"Failed to unlock texture!!!");
              Debug::~Debug(aDStack_120);
              std::string::~string(asStack_15c);
              std::string::~string(asStack_168);
            }
            getS3TC1BlockColors(this,aSStack_188,aRStack_180);
            fVar2 = 0.0;
            lVar30 = 2;
            pbVar37 = local_150;
            fVar5 = fVar2;
            fVar6 = fVar2;
            do {
              bVar1 = *pbVar37;
              pbVar7 = pbVar37 + 1;
              pbVar8 = pbVar37 + 2;
              pbVar9 = pbVar37 + 3;
              pbVar10 = pbVar37 + 4;
              pbVar11 = pbVar37 + 5;
              pbVar12 = pbVar37 + 6;
              pbVar13 = pbVar37 + 7;
              pbVar14 = pbVar37 + 8;
              pbVar15 = pbVar37 + 9;
              pbVar16 = pbVar37 + 10;
              pbVar17 = pbVar37 + 0xb;
              pbVar18 = pbVar37 + 0xc;
              pbVar19 = pbVar37 + 0xd;
              pbVar20 = pbVar37 + 0xe;
              pbVar21 = pbVar37 + 0xf;
              pbVar22 = pbVar37 + 0x10;
              pbVar23 = pbVar37 + 0x11;
              pbVar24 = pbVar37 + 0x12;
              pbVar25 = pbVar37 + 0x13;
              pbVar26 = pbVar37 + 0x14;
              pbVar27 = pbVar37 + 0x15;
              pbVar28 = pbVar37 + 0x16;
              pbVar29 = pbVar37 + 0x17;
              pbVar37 = pbVar37 + 0x18;
              fVar2 = fVar2 + (float)((double)CONCAT44(local_88,(uint)bVar1) - 4503599627370496.0) +
                      (float)((double)CONCAT44(local_80,(uint)*pbVar9) - 4503599627370496.0) +
                      (float)((double)CONCAT44(local_88,(uint)*pbVar12) - 4503599627370496.0) +
                      (float)((double)CONCAT44(local_80,(uint)*pbVar15) - 4503599627370496.0) +
                      (float)((double)CONCAT44(local_88,(uint)*pbVar18) - 4503599627370496.0) +
                      (float)((double)CONCAT44(local_80,(uint)*pbVar21) - 4503599627370496.0) +
                      (float)((double)CONCAT44(local_88,(uint)*pbVar24) - 4503599627370496.0) +
                      (float)((double)CONCAT44(local_80,(uint)*pbVar27) - 4503599627370496.0);
              fVar6 = fVar6 + (float)((double)CONCAT44(local_80,(uint)*pbVar7) - 4503599627370496.0)
                      + (float)((double)CONCAT44(local_88,(uint)*pbVar10) - 4503599627370496.0) +
                      (float)((double)CONCAT44(local_80,(uint)*pbVar13) - 4503599627370496.0) +
                      (float)((double)CONCAT44(local_88,(uint)*pbVar16) - 4503599627370496.0) +
                      (float)((double)CONCAT44(local_80,(uint)*pbVar19) - 4503599627370496.0) +
                      (float)((double)CONCAT44(local_88,(uint)*pbVar22) - 4503599627370496.0) +
                      (float)((double)CONCAT44(local_80,(uint)*pbVar25) - 4503599627370496.0) +
                      (float)((double)CONCAT44(local_88,(uint)*pbVar28) - 4503599627370496.0);
              fVar5 = fVar5 + (float)((double)CONCAT44(local_88,(uint)*pbVar8) - 4503599627370496.0)
                      + (float)((double)CONCAT44(local_80,(uint)*pbVar11) - 4503599627370496.0) +
                      (float)((double)CONCAT44(local_88,(uint)*pbVar14) - 4503599627370496.0) +
                      (float)((double)CONCAT44(local_80,(uint)*pbVar17) - 4503599627370496.0) +
                      (float)((double)CONCAT44(local_88,(uint)*pbVar20) - 4503599627370496.0) +
                      (float)((double)CONCAT44(local_80,(uint)*pbVar23) - 4503599627370496.0) +
                      (float)((double)CONCAT44(local_88,(uint)*pbVar26) - 4503599627370496.0) +
                      (float)((double)CONCAT44(local_80,(uint)*pbVar29) - 4503599627370496.0);
              lVar30 = lVar30 + -1;
            } while (lVar30 != 0);
            return (double)(fVar5 * 0.0625 * 0.11 + fVar2 * 0.0625 * 0.3 + fVar6 * 0.0625 * 0.59);
          }
          return dVar40;
        }
        return dVar40;
      }
    }
  }
  return 255.0;
}


