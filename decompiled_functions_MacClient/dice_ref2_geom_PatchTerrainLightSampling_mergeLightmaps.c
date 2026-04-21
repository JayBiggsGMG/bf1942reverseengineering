/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainLightSampling::mergeLightmaps
 * Entry: 002eb47c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x002eb560) */
/* WARNING: Removing unreachable block (ram,0x002eb920) */
/* dice::ref2::geom::PatchTerrainLightSampling::mergeLightmaps(float, float) */

void __thiscall
dice::ref2::geom::PatchTerrainLightSampling::mergeLightmaps
          (PatchTerrainLightSampling *this,float param_1,float param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  float *pfVar18;
  undefined8 uVar19;
  undefined1 *puVar21;
  string *psVar22;
  int iVar23;
  longlong lVar20;
  byte *pbVar24;
  INonlinearStream *pIVar25;
  Patch *this_00;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  longlong lVar32;
  double dVar33;
  double dVar34;
  int *local_8e0;
  File aFStack_8dc [4];
  string asStack_8d8 [12];
  string asStack_8cc [12];
  string asStack_8c0 [12];
  string asStack_8b4 [12];
  string asStack_8a8 [12];
  string asStack_89c [12];
  string asStack_890 [12];
  string asStack_884 [12];
  string asStack_878 [12];
  char acStack_86c [260];
  undefined1 auStack_768 [1048];
  byte local_350 [768];
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  
  dVar34 = (double)param_2;
  dVar33 = (double)param_1;
  local_50 = 0x43300000;
  local_48 = 0x43300000;
  uVar19 = (**(code **)(*bf::game + 0x7c))();
  std::operator+(asStack_8a8,&Ref2Settings::m_workingFolder,uVar19);
  std::operator+(asStack_8d8,(char *)asStack_8a8);
  std::string::~string(asStack_8a8);
  std::operator+(asStack_89c,(char *)asStack_8d8);
  local_8e0 = (int *)(**(code **)(*io::fileManager + 0xc))(io::fileManager,asStack_89c,2,0,0);
  std::string::~string(asStack_89c);
  if (local_8e0 == (int *)0x0) {
    std::operator+(asStack_890,(char *)asStack_8d8);
    local_8e0 = (int *)(**(code **)(*io::fileManager + 0xc))(io::fileManager,asStack_890,2,0,0);
    std::string::~string(asStack_890);
    if (local_8e0 == (int *)0x0) {
      lVar32 = 0x20;
      pfVar18 = (float *)&palette;
      iVar23 = 0;
      do {
        *pfVar18 = 0.0;
        iVar12 = iVar23 + 2;
        iVar13 = iVar23 + 3;
        iVar17 = iVar23 + 4;
        pfVar18[1] = 0.0;
        pfVar18[2] = (float)((double)(CONCAT44(local_50,iVar23) ^ 0x80000000) - 4503601774854144.0)
                     / 255.0;
        iVar14 = iVar23 + 5;
        pfVar18[3] = 1.0;
        pfVar18[4] = 0.0;
        uVar15 = iVar23 + 6;
        pfVar18[5] = 0.0;
        uVar16 = iVar23 + 7;
        pfVar18[6] = (float)((double)(CONCAT44(local_48,iVar23 + 1) ^ 0x80000000) -
                            4503601774854144.0) / 255.0;
        uStack_4c = uVar15 ^ 0x80000000;
        pfVar18[7] = 1.0;
        uStack_44 = uVar16 ^ 0x80000000;
        iVar23 = iVar23 + 8;
        pfVar18[8] = 0.0;
        pfVar18[9] = 0.0;
        pfVar18[10] = (float)((double)(CONCAT44(local_50,iVar12) ^ 0x80000000) - 4503601774854144.0)
                      / 255.0;
        pfVar18[0xb] = 1.0;
        pfVar18[0xc] = 0.0;
        pfVar18[0xd] = 0.0;
        pfVar18[0xe] = (float)((double)(CONCAT44(local_48,iVar13) ^ 0x80000000) - 4503601774854144.0
                              ) / 255.0;
        pfVar18[0xf] = 1.0;
        pfVar18[0x10] = 0.0;
        pfVar18[0x11] = 0.0;
        pfVar18[0x12] =
             (float)((double)(CONCAT44(local_50,iVar17) ^ 0x80000000) - 4503601774854144.0) / 255.0;
        pfVar18[0x13] = 1.0;
        pfVar18[0x14] = 0.0;
        pfVar18[0x15] = 0.0;
        pfVar18[0x16] =
             (float)((double)(CONCAT44(local_48,iVar14) ^ 0x80000000) - 4503601774854144.0) / 255.0;
        pfVar18[0x17] = 1.0;
        pfVar18[0x18] = 0.0;
        pfVar18[0x19] = 0.0;
        pfVar18[0x1a] =
             (float)((double)(CONCAT44(local_50,uVar15) ^ 0x80000000) - 4503601774854144.0) / 255.0;
        pfVar18[0x1b] = 1.0;
        pfVar18[0x1c] = 0.0;
        pfVar18[0x1d] = 0.0;
        pfVar18[0x1e] =
             (float)((double)(CONCAT44(local_48,uVar16) ^ 0x80000000) - 4503601774854144.0) / 255.0;
        pfVar18[0x1f] = 1.0;
        pfVar18 = pfVar18 + 0x20;
        lVar32 = lVar32 + -1;
      } while (lVar32 != 0);
    }
    else {
      (**(code **)(*local_8e0 + 0xc))(local_8e0,local_350,0x300);
      lVar32 = 0x20;
      pbVar24 = local_350;
      pfVar18 = (float *)&palette;
      do {
        bVar1 = pbVar24[1];
        bVar2 = pbVar24[2];
        bVar3 = pbVar24[3];
        bVar4 = pbVar24[4];
        bVar5 = pbVar24[5];
        bVar6 = pbVar24[6];
        bVar7 = pbVar24[7];
        bVar8 = pbVar24[8];
        bVar9 = pbVar24[9];
        pfVar18[2] = (float)((double)CONCAT44(local_50,(uint)*pbVar24) - 4503599627370496.0) / 255.0
        ;
        pfVar18[1] = (float)((double)CONCAT44(local_48,(uint)bVar1) - 4503599627370496.0) / 255.0;
        *pfVar18 = (float)((double)CONCAT44(local_50,(uint)bVar2) - 4503599627370496.0) / 255.0;
        pfVar18[3] = 1.0;
        pfVar18[6] = (float)((double)CONCAT44(local_48,(uint)bVar3) - 4503599627370496.0) / 255.0;
        pfVar18[5] = (float)((double)CONCAT44(local_50,(uint)bVar4) - 4503599627370496.0) / 255.0;
        pfVar18[4] = (float)((double)CONCAT44(local_48,(uint)bVar5) - 4503599627370496.0) / 255.0;
        pfVar18[7] = 1.0;
        pfVar18[10] = (float)((double)CONCAT44(local_50,(uint)bVar6) - 4503599627370496.0) / 255.0;
        pfVar18[9] = (float)((double)CONCAT44(local_48,(uint)bVar7) - 4503599627370496.0) / 255.0;
        pfVar18[8] = (float)((double)CONCAT44(local_50,(uint)bVar8) - 4503599627370496.0) / 255.0;
        pfVar18[0xb] = 1.0;
        pfVar18[0xe] = (float)((double)CONCAT44(local_48,(uint)bVar9) - 4503599627370496.0) / 255.0;
        bVar1 = pbVar24[0xb];
        bVar2 = pbVar24[0xc];
        bVar3 = pbVar24[0xd];
        bVar4 = pbVar24[0xe];
        bVar5 = pbVar24[0xf];
        pfVar18[0xd] = (float)((double)CONCAT44(local_50,(uint)pbVar24[10]) - 4503599627370496.0) /
                       255.0;
        bVar6 = pbVar24[0x10];
        pfVar18[0xc] = (float)((double)CONCAT44(local_48,(uint)bVar1) - 4503599627370496.0) / 255.0;
        pfVar18[0xf] = 1.0;
        bVar1 = pbVar24[0x11];
        pfVar18[0x12] = (float)((double)CONCAT44(local_50,(uint)bVar2) - 4503599627370496.0) / 255.0
        ;
        bVar2 = pbVar24[0x12];
        bVar7 = pbVar24[0x13];
        pfVar18[0x11] = (float)((double)CONCAT44(local_48,(uint)bVar3) - 4503599627370496.0) / 255.0
        ;
        bVar3 = pbVar24[0x14];
        pfVar18[0x10] = (float)((double)CONCAT44(local_50,(uint)bVar4) - 4503599627370496.0) / 255.0
        ;
        bVar4 = pbVar24[0x15];
        uStack_4c = (uint)pbVar24[0x16];
        bVar8 = pbVar24[0x17];
        pbVar24 = pbVar24 + 0x18;
        pfVar18[0x13] = 1.0;
        uStack_44 = (uint)bVar8;
        pfVar18[0x16] = (float)((double)CONCAT44(local_48,(uint)bVar5) - 4503599627370496.0) / 255.0
        ;
        pfVar18[0x15] = (float)((double)CONCAT44(local_50,(uint)bVar6) - 4503599627370496.0) / 255.0
        ;
        pfVar18[0x14] = (float)((double)CONCAT44(local_48,(uint)bVar1) - 4503599627370496.0) / 255.0
        ;
        pfVar18[0x17] = 1.0;
        pfVar18[0x1a] = (float)((double)CONCAT44(local_50,(uint)bVar2) - 4503599627370496.0) / 255.0
        ;
        pfVar18[0x19] = (float)((double)CONCAT44(local_48,(uint)bVar7) - 4503599627370496.0) / 255.0
        ;
        pfVar18[0x18] = (float)((double)CONCAT44(local_50,(uint)bVar3) - 4503599627370496.0) / 255.0
        ;
        pfVar18[0x1b] = 1.0;
        pfVar18[0x1e] = (float)((double)CONCAT44(local_48,(uint)bVar4) - 4503599627370496.0) / 255.0
        ;
        pfVar18[0x1d] = (float)((double)CONCAT44(local_50,uStack_4c) - 4503599627370496.0) / 255.0;
        pfVar18[0x1c] = (float)((double)CONCAT44(local_48,uStack_44) - 4503599627370496.0) / 255.0;
        pfVar18[0x1f] = 1.0;
        pfVar18 = pfVar18 + 0x20;
        lVar32 = lVar32 + -1;
      } while (lVar32 != 0);
    }
  }
  else {
    (**(code **)(*local_8e0 + 0xc))(local_8e0,auStack_768,0x418);
    lVar32 = 0x20;
    puVar21 = auStack_768;
    pfVar18 = (float *)&palette;
    do {
      bVar1 = puVar21[0x19];
      bVar2 = puVar21[0x1a];
      bVar3 = puVar21[0x1b];
      bVar4 = puVar21[0x1c];
      bVar5 = puVar21[0x1d];
      bVar6 = puVar21[0x1e];
      bVar7 = puVar21[0x1f];
      bVar8 = puVar21[0x20];
      bVar9 = puVar21[0x21];
      pfVar18[2] = (float)((double)CONCAT44(local_50,(uint)(byte)puVar21[0x18]) - 4503599627370496.0
                          ) / 255.0;
      bVar10 = puVar21[0x22];
      pfVar18[1] = (float)((double)CONCAT44(local_48,(uint)bVar1) - 4503599627370496.0) / 255.0;
      *pfVar18 = (float)((double)CONCAT44(local_50,(uint)bVar2) - 4503599627370496.0) / 255.0;
      pfVar18[3] = (float)((double)CONCAT44(local_48,(uint)bVar3) - 4503599627370496.0) / 255.0;
      pfVar18[6] = (float)((double)CONCAT44(local_50,(uint)bVar4) - 4503599627370496.0) / 255.0;
      pfVar18[5] = (float)((double)CONCAT44(local_48,(uint)bVar5) - 4503599627370496.0) / 255.0;
      pfVar18[4] = (float)((double)CONCAT44(local_50,(uint)bVar6) - 4503599627370496.0) / 255.0;
      pfVar18[7] = (float)((double)CONCAT44(local_48,(uint)bVar7) - 4503599627370496.0) / 255.0;
      pfVar18[10] = (float)((double)CONCAT44(local_50,(uint)bVar8) - 4503599627370496.0) / 255.0;
      pfVar18[9] = (float)((double)CONCAT44(local_48,(uint)bVar9) - 4503599627370496.0) / 255.0;
      pfVar18[8] = (float)((double)CONCAT44(local_50,(uint)bVar10) - 4503599627370496.0) / 255.0;
      bVar1 = puVar21[0x24];
      bVar2 = puVar21[0x25];
      bVar3 = puVar21[0x26];
      bVar4 = puVar21[0x27];
      bVar5 = puVar21[0x28];
      bVar6 = puVar21[0x29];
      bVar7 = puVar21[0x2a];
      bVar8 = puVar21[0x2b];
      bVar9 = puVar21[0x2c];
      pfVar18[0xb] = (float)((double)CONCAT44(local_48,(uint)(byte)puVar21[0x23]) -
                            4503599627370496.0) / 255.0;
      bVar10 = puVar21[0x2d];
      pfVar18[0xe] = (float)((double)CONCAT44(local_50,(uint)bVar1) - 4503599627370496.0) / 255.0;
      pfVar18[0xd] = (float)((double)CONCAT44(local_48,(uint)bVar2) - 4503599627370496.0) / 255.0;
      pfVar18[0xc] = (float)((double)CONCAT44(local_50,(uint)bVar3) - 4503599627370496.0) / 255.0;
      pfVar18[0xf] = (float)((double)CONCAT44(local_48,(uint)bVar4) - 4503599627370496.0) / 255.0;
      pfVar18[0x12] = (float)((double)CONCAT44(local_50,(uint)bVar5) - 4503599627370496.0) / 255.0;
      pfVar18[0x11] = (float)((double)CONCAT44(local_48,(uint)bVar6) - 4503599627370496.0) / 255.0;
      pfVar18[0x10] = (float)((double)CONCAT44(local_50,(uint)bVar7) - 4503599627370496.0) / 255.0;
      pfVar18[0x13] = (float)((double)CONCAT44(local_48,(uint)bVar8) - 4503599627370496.0) / 255.0;
      pfVar18[0x16] = (float)((double)CONCAT44(local_50,(uint)bVar9) - 4503599627370496.0) / 255.0;
      pfVar18[0x15] = (float)((double)CONCAT44(local_48,(uint)bVar10) - 4503599627370496.0) / 255.0;
      pbVar24 = puVar21 + 0x2e;
      bVar1 = puVar21[0x2f];
      bVar2 = puVar21[0x30];
      bVar3 = puVar21[0x31];
      bVar4 = puVar21[0x32];
      bVar5 = puVar21[0x33];
      bVar6 = puVar21[0x34];
      bVar7 = puVar21[0x35];
      pbVar11 = puVar21 + 0x37;
      uStack_4c = (uint)(byte)puVar21[0x36];
      puVar21 = puVar21 + 0x20;
      uStack_44 = (uint)*pbVar11;
      pfVar18[0x14] =
           (float)((double)CONCAT44(local_50,(uint)*pbVar24) - 4503599627370496.0) / 255.0;
      pfVar18[0x17] = (float)((double)CONCAT44(local_48,(uint)bVar1) - 4503599627370496.0) / 255.0;
      pfVar18[0x1a] = (float)((double)CONCAT44(local_50,(uint)bVar2) - 4503599627370496.0) / 255.0;
      pfVar18[0x19] = (float)((double)CONCAT44(local_48,(uint)bVar3) - 4503599627370496.0) / 255.0;
      pfVar18[0x18] = (float)((double)CONCAT44(local_50,(uint)bVar4) - 4503599627370496.0) / 255.0;
      pfVar18[0x1b] = (float)((double)CONCAT44(local_48,(uint)bVar5) - 4503599627370496.0) / 255.0;
      pfVar18[0x1e] = (float)((double)CONCAT44(local_50,(uint)bVar6) - 4503599627370496.0) / 255.0;
      pfVar18[0x1d] = (float)((double)CONCAT44(local_48,(uint)bVar7) - 4503599627370496.0) / 255.0;
      pfVar18[0x1c] = (float)((double)CONCAT44(local_50,uStack_4c) - 4503599627370496.0) / 255.0;
      pfVar18[0x1f] = (float)((double)CONCAT44(local_48,uStack_44) - 4503599627370496.0) / 255.0;
      pfVar18 = pfVar18 + 0x20;
      lVar32 = lVar32 + -1;
    } while (lVar32 != 0);
  }
  psVar22 = (string *)(**(code **)(**(int **)(*(int *)(this + 8) + 0x14) + 0x38))();
  std::string::string(asStack_8cc,psVar22);
  iVar23 = std::string::rfind(asStack_8cc,"/",0xffffffff);
  if (iVar23 == -1) {
    std::string::rfind(asStack_8cc,"\\",0xffffffff);
  }
  io::File::File(aFStack_8dc);
  std::string::substr((ulong)asStack_884,(ulong)asStack_8cc);
  std::operator+(asStack_878,&Ref2Settings::m_workingFolder,asStack_884);
  std::operator+(asStack_8c0,(char *)asStack_878);
  std::string::~string(asStack_878);
  std::string::~string(asStack_884);
  io::File::open(aFStack_8dc,asStack_8c0,0,2,0);
  iVar23 = *(int *)(this + 8);
  lVar32 = (**(code **)(**(int **)(iVar23 + 0x14) + 0x50))();
  uVar28 = (ulonglong)*(uint *)(iVar23 + 0xa0) - lVar32;
  iVar23 = (**(code **)(**(int **)(iVar23 + 0x14) + 0x50))();
  if (iVar23 < 0) {
    lVar32 = (**(code **)(**(int **)(*(int *)(this + 8) + 0x14) + 0x50))();
    uVar28 = (ulonglong)*(uint *)(*(int *)(this + 8) + 0xa0) + lVar32;
  }
  iVar23 = *(int *)(this + 8);
  lVar32 = (**(code **)(**(int **)(iVar23 + 0x14) + 0x58))();
  uVar29 = (ulonglong)*(uint *)(iVar23 + 0xa0) - lVar32;
  iVar23 = (**(code **)(**(int **)(iVar23 + 0x14) + 0x58))();
  if (iVar23 < 0) {
    lVar32 = (**(code **)(**(int **)(*(int *)(this + 8) + 0x14) + 0x58))();
    uVar29 = (ulonglong)*(uint *)(*(int *)(this + 8) + 0xa0) + lVar32;
  }
  for (uVar30 = 0; (uVar30 & 0xffffffff) < (ulonglong)*(uint *)(*(int *)(this + 8) + 0xa0);
      uVar30 = uVar30 + 1) {
    for (uVar31 = 0; (uVar31 & 0xffffffff) < (ulonglong)*(uint *)(*(int *)(this + 8) + 0xa0);
        uVar31 = uVar31 + 1) {
      lVar32 = (**(code **)(**(int **)(*(int *)(this + 8) + 0x14) + 0x50))();
      lVar20 = (**(code **)(**(int **)(*(int *)(this + 8) + 0x14) + 0x58))();
      iVar23 = (**(code **)(**(int **)(*(int *)(this + 8) + 0x14) + 0x50))();
      uVar26 = uVar31 - lVar32;
      if (iVar23 < 0) {
        uVar26 = uVar31;
      }
      iVar23 = (**(code **)(**(int **)(*(int *)(this + 8) + 0x14) + 0x58))();
      uVar27 = uVar30 - lVar20;
      if (iVar23 < 0) {
        uVar27 = uVar30;
      }
      if ((((-1 < (int)uVar26) && (-1 < (int)uVar27)) &&
          ((uVar31 & 0xffffffff) < (uVar28 & 0xffffffff))) &&
         ((uVar30 & 0xffffffff) < (uVar29 & 0xffffffff))) {
        pbVar24 = (byte *)(**(code **)(**(int **)(*(int *)(this + 8) + 0x14) + 0x38))();
        if (((ulonglong)*pbVar24 << 0x20) >> 0x27 == 0) {
          pbVar24 = pbVar24 + 1;
        }
        else {
          pbVar24 = *(byte **)(pbVar24 + 8);
        }
        _sprintf(acStack_86c,"%s%0.2dx%0.2d",pbVar24,uVar26,uVar27);
        this_00 = (Patch *)(*(int *)(*(int *)(this + 8) + 0x120) +
                           ((int)uVar31 +
                           ((int)uVar30 << (*(uint *)(*(int *)(this + 8) + 0xa4) & 0x3f))) * 0x28);
        mergeLightmap(this,acStack_86c,this_00,(float)dVar33,(float)dVar34);
        std::string::string(asStack_8b4,acStack_86c);
        pIVar25 = (INonlinearStream *)io::File::getStream(aFStack_8dc);
        Patch::save(this_00,pIVar25,asStack_8b4);
        std::string::~string(asStack_8b4);
      }
    }
  }
  io::File::close(aFStack_8dc);
  std::string::~string(asStack_8c0);
  io::File::~File(aFStack_8dc);
  std::string::~string(asStack_8cc);
  if (local_8e0 != (int *)0x0) {
    (**(code **)(*local_8e0 + 4))();
  }
  std::string::~string(asStack_8d8);
  return;
}


