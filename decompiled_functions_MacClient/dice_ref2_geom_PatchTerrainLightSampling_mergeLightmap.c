/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainLightSampling::mergeLightmap
 * Entry: 002eaa40
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainLightSampling::mergeLightmap(char const*, dice::ref2::geom::Patch&,
   float, float) */

void __thiscall
dice::ref2::geom::PatchTerrainLightSampling::mergeLightmap
          (PatchTerrainLightSampling *this,char *param_1,Patch *param_2,float param_3,float param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar7;
  ulonglong uVar4;
  undefined8 uVar5;
  char cVar14;
  int *piVar8;
  char cVar15;
  uint uVar9;
  uint uVar10;
  ostream *poVar11;
  ushort *puVar12;
  ushort *puVar13;
  longlong lVar6;
  float fVar17;
  ulonglong uVar16;
  ulonglong unaff_r16;
  byte *pbVar18;
  undefined2 *puVar19;
  undefined2 *puVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  int iVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  char *pcStack0000001c;
  int *local_2c0;
  int *local_2bc;
  int *local_2b8;
  undefined2 local_2b4;
  undefined1 local_2b2;
  byte *local_2b0;
  undefined4 local_2ac;
  undefined2 *local_2a8;
  undefined4 local_2a4;
  undefined2 *local_2a0;
  undefined4 local_29c;
  string asStack_298 [12];
  string asStack_28c [12];
  string asStack_280 [12];
  string asStack_274 [12];
  string asStack_268 [12];
  string asStack_25c [12];
  string asStack_250 [12];
  string asStack_244 [12];
  string asStack_238 [12];
  string asStack_22c [12];
  string asStack_220 [12];
  string asStack_214 [12];
  string asStack_208 [12];
  string asStack_1fc [12];
  string asStack_1f0 [12];
  string asStack_1e4 [12];
  string asStack_1d8 [12];
  string asStack_1cc [12];
  string asStack_1c0 [12];
  string asStack_1b4 [12];
  string asStack_1a8 [12];
  string asStack_19c [12];
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [16];
  Debug aDStack_168 [32];
  ostream aoStack_148 [120];
  undefined4 local_d0;
  uint uStack_cc;
  longlong local_c8;
  undefined4 local_c0;
  uint uStack_bc;
  longlong local_b8;
  undefined4 local_b0;
  uint uStack_ac;
  longlong local_a8;
  uint local_a0;
  uint local_9c;
  undefined4 uStack_80;
  
  dVar28 = (double)param_4;
  dVar27 = (double)FUN_007a44bc((double)param_3,this);
  uStack_80 = (undefined4)unaff_r16;
  pcStack0000001c = param_1;
  std::string::string(asStack_298,param_1);
  iVar7 = std::string::rfind(asStack_298,"/",0xffffffff);
  if (iVar7 == -1) {
    std::string::rfind(asStack_298,"\\",0xffffffff);
  }
  std::string::substr((ulong)asStack_280,(ulong)asStack_298);
  std::operator+(asStack_274,(char *)asStack_280);
  std::string::substr((ulong)asStack_268,(ulong)asStack_298);
  std::operator+(asStack_25c,asStack_274,asStack_268);
  std::string::assign(asStack_298,asStack_25c);
  std::string::~string(asStack_25c);
  std::string::~string(asStack_268);
  std::string::~string(asStack_274);
  std::string::~string(asStack_280);
  std::operator+(asStack_250,&Ref2Settings::m_workingFolder,asStack_298);
  std::string::string(asStack_244,"_lgt.tga");
  std::operator+(asStack_238,asStack_250,asStack_244);
  uVar4 = (**(code **)(*rend::textureManager + 0x18))(rend::textureManager,asStack_238);
  std::string::~string(asStack_238);
  std::string::~string(asStack_244);
  std::string::~string(asStack_250);
  if (((uVar4 & 0xffffffff) != 0) &&
     (iVar7 = (**(code **)(*(int *)uVar4 + 0x10))(uVar4), iVar7 == 10)) {
    local_a0 = (**(code **)(*(int *)uVar4 + 0x18))(uVar4);
    uVar5 = (**(code **)(*(int *)uVar4 + 0x1c))(uVar4);
    operator_delete((void *)uVar4);
    fVar17 = 7.1468e-40;
    local_2c0 = (int *)0x0;
    SmartItf<dice::ref2::rend::IMemTexture2D,dice::ref2::rend::IID_IMemTexture2D>::create
              ((SmartItf<dice::ref2::rend::IMemTexture2D,dice::ref2::rend::IID_IMemTexture2D> *)
               &local_2c0,(uint)7.1468e-40);
    (**(code **)(*local_2c0 + 0x3c))(local_2c0,local_a0,uVar5,1,10);
    std::operator+(asStack_22c,&Ref2Settings::m_workingFolder,asStack_298);
    std::string::string(asStack_220,"_lgt.tga");
    std::operator+(asStack_214,asStack_22c,asStack_220);
    cVar14 = (**(code **)(*rend::textureManager + 0x10))(rend::textureManager,asStack_214,local_2c0)
    ;
    std::string::~string(asStack_214);
    std::string::~string(asStack_220);
    std::string::~string(asStack_22c);
    cVar15 = '\0';
    local_2bc = (int *)0x0;
    if (cVar14 != '\0') {
      std::operator+(asStack_208,&Ref2Settings::m_workingFolder,asStack_298);
      std::operator+(asStack_1fc,(char *)asStack_208);
      piVar8 = (int *)(**(code **)(*rend::textureManager + 0x18))(rend::textureManager,asStack_1fc);
      std::string::~string(asStack_1fc);
      std::string::~string(asStack_208);
      if ((piVar8 != (int *)0x0) && (iVar7 = (**(code **)(*piVar8 + 0x10))(piVar8), iVar7 == 1)) {
        unaff_r16 = (**(code **)(*piVar8 + 0x18))(piVar8);
        local_9c = (**(code **)(*piVar8 + 0x1c))(piVar8);
        operator_delete(piVar8);
        SmartItf<dice::ref2::rend::IMemTexture2D,dice::ref2::rend::IID_IMemTexture2D>::create
                  ((SmartItf<dice::ref2::rend::IMemTexture2D,dice::ref2::rend::IID_IMemTexture2D> *)
                   &local_2bc,(uint)fVar17);
        (**(code **)(*local_2bc + 0x3c))(local_2bc,unaff_r16,local_9c,1,1);
        std::operator+(asStack_1f0,&Ref2Settings::m_workingFolder,asStack_298);
        std::operator+(asStack_1e4,(char *)asStack_1f0);
        cVar15 = (**(code **)(*rend::textureManager + 0x10))
                           (rend::textureManager,asStack_1e4,local_2bc);
        std::string::~string(asStack_1e4);
        std::string::~string(asStack_1f0);
      }
    }
    if ((cVar14 != '\0') && (cVar15 != '\0')) {
      if ((unaff_r16 & 0xffffffff) < (ulonglong)local_a0) {
        std::string::string(asStack_1d8,"");
        std::string::string(asStack_1cc,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_168,4,asStack_1d8,0,asStack_1cc);
        piVar8 = local_2bc;
        uVar9 = (**(code **)(*local_2c0 + 0x30))();
        uVar10 = (**(code **)(*piVar8 + 0x30))(piVar8);
        poVar11 = std::operator<<(aoStack_148,
                                  "texture and lightmap doesn\'t have the correct sizes: ");
        poVar11 = (ostream *)std::ostream::operator<<(poVar11,uVar10);
        poVar11 = std::operator<<(poVar11," != ");
        std::ostream::operator<<(poVar11,uVar9);
        Debug::~Debug(aDStack_168);
        std::string::~string(asStack_1cc);
        std::string::~string(asStack_1d8);
      }
      local_2b8 = (int *)0x0;
      SmartItf<dice::ref2::rend::IMemTexture2D,dice::ref2::rend::IID_IMemTexture2D>::create
                ((SmartItf<dice::ref2::rend::IMemTexture2D,dice::ref2::rend::IID_IMemTexture2D> *)
                 &local_2b8,(uint)fVar17);
      (**(code **)(*local_2b8 + 0x3c))(local_2b8,unaff_r16,local_9c,1,1);
      local_2b0 = (byte *)0x0;
      local_2ac = 0;
      do {
        cVar14 = (**(code **)(*local_2c0 + 0x28))(local_2c0,0,10,0,&local_2b0,1);
        pbVar18 = local_2b0;
      } while (cVar14 == '\0');
      local_2a8 = (undefined2 *)0x0;
      local_2a4 = 0;
      do {
        cVar14 = (**(code **)(*local_2bc + 0x28))(local_2bc,0,1,0,&local_2a8,1);
        puVar19 = local_2a8;
      } while (cVar14 == '\0');
      local_2a0 = (undefined2 *)0x0;
      local_29c = 0;
      do {
        cVar14 = (**(code **)(*local_2b8 + 0x28))(local_2b8,0,1,0,&local_2a0,0);
        puVar20 = local_2a0;
      } while (cVar14 == '\0');
      uVar21 = (unaff_r16 & 0xffffffff) / (ulonglong)local_a0;
      Patch::initLightmapBits(param_2,(uint)unaff_r16,local_9c);
      dVar33 = 255.0;
      iVar7 = 0;
      dVar32 = 4503599627370496.0;
      dVar29 = 0.5899999737739563;
      dVar30 = 0.30000001192092896;
      iVar24 = 0;
      dVar31 = 0.10999999940395355;
      bVar3 = false;
      uVar4 = uVar21;
      uVar22 = uVar21;
      dVar34 = dVar33;
      for (uVar16 = 0; (uVar16 & 0xffffffff) < (ulonglong)local_9c; uVar16 = uVar16 + 1) {
        bVar2 = true;
        puVar13 = (ushort *)(*(int *)(param_2 + 0x18) + iVar7);
        for (uVar23 = 0; (uVar23 & 0xffffffff) < (unaff_r16 & 0xffffffff); uVar23 = uVar23 + 1) {
          uVar9 = (uint)*pbVar18;
          local_2b4._0_1_ = (byte)((ushort)*puVar19 >> 8);
          local_d0 = 0x43300000;
          uStack_cc = (uint)local_2b4._0_1_;
          dVar25 = (double)(float)(dVar27 * (double)((float)((double)CONCAT44(0x43300000,uStack_cc)
                                                            - dVar32) * (float)(&palette)[uVar9 * 4]
                                                    ));
          if (dVar34 < dVar25) {
            dVar25 = dVar34;
          }
          local_2b4._1_1_ = (byte)*puVar19;
          local_c8 = (longlong)(int)dVar25;
          local_c0 = 0x43300000;
          uStack_bc = (uint)(byte)local_2b4;
          dVar26 = (double)(float)(dVar27 * (double)((float)((double)CONCAT44(0x43300000,uStack_bc)
                                                            - dVar32) *
                                                    (float)(&DAT_009c27e4)[uVar9 * 4]));
          if (dVar34 < dVar26) {
            dVar26 = dVar34;
          }
          local_b8 = (longlong)(int)dVar26;
          local_b0 = 0x43300000;
          uStack_ac = (uint)*(byte *)(puVar19 + 1);
          local_2b4 = CONCAT11((char)(int)dVar25,(char)(int)dVar26);
          dVar25 = (double)(float)(dVar27 * (double)((float)((double)CONCAT44(0x43300000,uStack_ac)
                                                            - dVar32) *
                                                    (float)(&DAT_009c27e8)[uVar9 * 4]));
          if (dVar33 < dVar25) {
            dVar25 = dVar33;
          }
          local_a8 = (longlong)(int)dVar25;
          *puVar20 = local_2b4;
          local_2b2 = (undefined1)(int)dVar25;
          *(undefined1 *)(puVar20 + 1) = local_2b2;
          bVar1 = (double)(float)(dVar31 * (double)(float)(&palette)[uVar9 * 4] +
                                 (double)(float)(dVar30 * (double)(float)(&DAT_009c27e8)[uVar9 * 4]
                                                + (double)(float)(dVar29 * (double)(float)(&
                                                  DAT_009c27e4)[uVar9 * 4]))) <= dVar28;
          puVar12 = puVar13;
          if ((bVar1 != bVar3) && (!bVar2)) {
            puVar12 = operator_new(8);
            if (puVar12 != (ushort *)0x0) {
              puVar12[2] = 0;
              puVar12[3] = 0;
              *puVar12 = 0;
            }
            *(int *)(iVar24 + *(int *)(param_2 + 0x24)) =
                 *(int *)(iVar24 + *(int *)(param_2 + 0x24)) + 1;
            *(ushort **)(puVar13 + 2) = puVar12;
          }
          if (bVar2) {
            bVar2 = false;
          }
          uVar4 = uVar4 - 1;
          *(byte *)puVar12 = bVar1 << 5 | *(byte *)puVar12 & 0xdf;
          puVar19 = (undefined2 *)((int)puVar19 + 3);
          puVar20 = (undefined2 *)((int)puVar20 + 3);
          *puVar12 = (*puVar12 & 0x1fff) + 1 & 0x1fff | *puVar12 & 0xe000;
          if (uVar4 == 0) {
            pbVar18 = pbVar18 + 1;
            uVar4 = uVar21;
          }
          puVar13 = puVar12;
          bVar3 = bVar1;
        }
        lVar6 = LZCOUNT((int)(uVar22 - 1));
        uVar22 = uVar22 - 1;
        if ((ulonglong)(lVar6 << 0x20) >> 0x25 != 0) {
          uVar22 = uVar21;
        }
        if ((ulonglong)(lVar6 << 0x20) >> 0x25 == 0) {
          pbVar18 = pbVar18 + -local_a0;
        }
        iVar7 = iVar7 + 8;
        iVar24 = iVar24 + 4;
      }
      (**(code **)(*local_2c0 + 0x2c))(local_2c0,0);
      (**(code **)(*local_2bc + 0x2c))(local_2bc,0);
      (**(code **)(*local_2b8 + 0x2c))(local_2b8,0);
      std::string::string(asStack_28c,pcStack0000001c);
      iVar7 = std::string::rfind(asStack_28c,"/",0xffffffff);
      if (iVar7 == -1) {
        std::string::rfind(asStack_28c,"\\",0xffffffff);
      }
      std::string::substr((ulong)asStack_1c0,(ulong)asStack_28c);
      std::operator+(asStack_1b4,(char *)asStack_1c0);
      std::string::substr((ulong)asStack_1a8,(ulong)asStack_28c);
      std::operator+(asStack_19c,asStack_1b4,asStack_1a8);
      std::string::string(asStack_190,".tga");
      std::operator+(asStack_184,asStack_19c,asStack_190);
      std::string::assign(asStack_28c,asStack_184);
      std::string::~string(asStack_184);
      std::string::~string(asStack_190);
      std::string::~string(asStack_19c);
      std::string::~string(asStack_1a8);
      std::string::~string(asStack_1b4);
      std::string::~string(asStack_1c0);
      std::operator+(asStack_178,&Ref2Settings::m_workingFolder,asStack_28c);
      (**(code **)(*rend::textureManager + 0x14))(rend::textureManager,asStack_178,local_2b8);
      std::string::~string(asStack_178);
      std::string::~string(asStack_28c);
      if (local_2b8 != (int *)0x0) {
        (**(code **)(*local_2b8 + 4))();
      }
    }
    if (local_2c0 != (int *)0x0) {
      (**(code **)(*local_2c0 + 4))();
      local_2c0 = (int *)0x0;
    }
    if (local_2bc != (int *)0x0) {
      (**(code **)(*local_2bc + 4))();
      local_2bc = (int *)0x0;
    }
    if (local_2bc != (int *)0x0) {
      (**(code **)(*local_2bc + 4))();
    }
    if (local_2c0 != (int *)0x0) {
      (**(code **)(*local_2c0 + 4))();
    }
  }
  std::string::~string(asStack_298);
  FUN_007a4508();
  return;
}


