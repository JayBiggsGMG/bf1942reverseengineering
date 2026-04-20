// Original: makeScript
// Cleaned: makeScript
// Address: 0x0826E030


/* WARNING: Type propagation algorithm not settling */
/* dice::ref2::world::AnimatedBundleTemplate::makeScript(dice::ref2::io::IStream*) */

undefined4 __thiscall
dice::ref2::world::AnimatedBundleTemplate::makeScript(AnimatedBundleTemplate *this,IStream *param_1)

{
  float fVar1;
  undefined1 *puVar2;
  char cVar3;
  ostream *poVar4;
  AnimatedBundleTemplate *pAVar5;
  AnimatedBundleTemplate *extraout_ECX;
  undefined4 uVar6;
  AnimatedBundleTemplate *pAVar7;
  undefined4 extraout_EDX;
  int iVar8;
  int extraout_EDX_00;
  int iVar9;
  int extraout_EDX_01;
  IStream **ppIVar10;
  uint uVar11;
  allocator *paVar12;
  int *piVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  IStream *pIVar16;
  int iVar17;
  bool bVar18;
  undefined4 uStackY_270;
  int iStack_260;
  undefined4 local_250;
  code *pcVar19;
  undefined1 auStack_23c [7];
  char local_235;
  AnimatedBundleTemplate *local_234;
  int *local_230;
  IStream *local_22c;
  IStream *local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined *local_21c;
  undefined4 local_218 [20];
  int local_1c8;
  undefined *local_1c4;
  undefined1 local_1c0 [132];
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  int local_124;
  int local_120;
  int local_11c [4];
  int local_10c [4];
  undefined *local_fc [5];
  undefined1 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  char *local_d8;
  char *local_d4;
  int local_d0;
  uint local_cc;
  locale local_c8 [8];
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 *local_a8;
  undefined *local_a4;
  ios_base local_a0 [144];
  
  local_234 = (AnimatedBundleTemplate *)0x0;
  local_250 = 0x826e053;
  pIVar16 = param_1;
  cVar3 = SimpleObjectTemplate::makeScript((SimpleObjectTemplate *)this,param_1);
  uVar6 = 0;
  if (cVar3 != '\0') {
    local_250 = 0x826e075;
    std::ios_base::ios_base(local_a0);
    local_fc[0] = (undefined *)std::ostringstream::VTT._4_4_;
    local_a4 = (undefined *)0x8712490;
    *(undefined4 *)((int)local_fc + *(int *)(std::ostringstream::VTT._4_4_ + -0xc)) =
         std::ostringstream::VTT._8_4_;
    local_250 = 0x826e0b4;
    std::ios::init((EVP_PKEY_CTX *)((int)local_fc + *(int *)(std::ostringstream::VTT._4_4_ + -0xc)))
    ;
    local_fc[0] = &DAT_0871267c;
    local_a4 = &DAT_08712690;
    local_fc[1] = (undefined *)0x8712540;
    local_fc[2] = (undefined *)0x0;
    local_fc[3] = (undefined *)0x0;
    local_fc[4] = (undefined *)0x2000;
    local_e8 = 0;
    local_e4 = 0;
    local_e0 = 0;
    local_dc = 0;
    local_d8 = (char *)0x0;
    local_d4 = (char *)0x0;
    local_d0 = 0;
    local_cc = 0;
    local_250 = 0x826e14b;
    std::locale::locale(local_c8);
    local_c0 = 0;
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_b0 = 0;
    local_ac = 0;
    local_fc[1] = (undefined *)0x8712610;
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_fc[3] = (undefined *)std::string::_S_empty_rep_storage;
    local_a8 = &DAT_0871273c;
    local_fc[4] = (undefined *)0x200;
    local_cc = 0x10;
    local_250 = 0x826e1db;
    (*(code *)std::stringbuf::vtable._64_4_)(local_fc + 1,0,0);
    local_250 = 0x826e1f0;
    std::ios::init((EVP_PKEY_CTX *)&local_a4);
    if (*(int *)(this + 0x17c) != 0) {
      pcVar19 = std::endl<char,std::char_traits<char>>;
      pAVar7 = this + 0x18c;
      poVar4 = std::operator<<((ostream *)local_fc,"ObjectTemplate.createSkeleton ");
      poVar4 = std::operator<<(poVar4,(string *)pAVar7);
      local_250 = 0x826e8bc;
      std::ostream::operator<<(poVar4,pcVar19);
    }
    puVar14 = auStack_23c;
    local_224 = 0;
    local_220 = 0;
    fVar1 = *(float *)(this + 0x174);
    pAVar7 = this + 0x174;
    uVar11 = 0;
    if (((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
               (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) &&
       (fVar1 = *(float *)(this + 0x178),
       (byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40)) {
      uVar11 = 1;
    }
    paVar12 = (allocator *)(uVar11 ^ 1);
    if ((char)paVar12 != '\0') {
      pcVar19 = std::endl<char,std::char_traits<char>>;
      poVar4 = std::operator<<((ostream *)local_fc,"ObjectTemplate.setAnimatedTextureSpeed ");
      poVar4 = ref2::operator<<(poVar4,(BaseVector2 *)pAVar7);
      local_250 = 0x826e875;
      std::ostream::operator<<(poVar4,pcVar19);
    }
    local_235 = 0;
    pAVar7 = *(AnimatedBundleTemplate **)(this + 0x140);
    pAVar5 = *(AnimatedBundleTemplate **)(this + 0x144);
    bVar18 = pAVar7 != pAVar5;
    local_235 = bVar18;
    if (bVar18) {
      local_235 = 1;
      pcVar19 = std::endl<char,std::char_traits<char>>;
      local_235 = bVar18;
      poVar4 = std::operator<<((ostream *)local_fc,"rem -------------------------------------");
      local_250 = 0x826e742;
      std::ostream::operator<<(poVar4,pcVar19);
      if ((local_cc & 0x10) == 0) {
        local_250 = 0x826e83f;
        std::string::string((string *)local_10c,(string *)&local_a8);
      }
      else {
        local_22c = *(IStream **)(local_a8 + -0xc);
        if (local_d8 < local_d4) {
          ppIVar10 = &local_22c;
          local_228 = (IStream *)(local_d0 - (int)local_d8);
          if (*(IStream **)(local_a8 + -0xc) <= (IStream *)(local_d0 - (int)local_d8)) {
            ppIVar10 = &local_228;
          }
          local_22c = *ppIVar10;
        }
        pIVar16 = local_22c;
        paVar12 = (allocator *)local_11c;
        local_250 = 0x826e7ba;
        std::string::string<char*>((string *)local_10c,local_d8,local_d8 + (int)local_22c,paVar12);
      }
      iVar17 = *(int *)(local_10c[0] + -0xc);
      *(undefined1 *)(iVar17 + local_10c[0]) = std::string::_Rep::_S_terminal;
      local_250 = 0x826e7df;
      (**(code **)(*(int *)param_1 + 0x10))(param_1,local_10c[0],iVar17,paVar12);
      LOCK();
      piVar13 = (int *)(local_10c[0] + -4);
      iVar17 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar17 < 1) {
        local_250 = 0x826e81c;
        std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
        pAVar7 = *(AnimatedBundleTemplate **)(this + 0x140);
      }
      else {
        pAVar7 = *(AnimatedBundleTemplate **)(this + 0x140);
      }
      pAVar5 = *(AnimatedBundleTemplate **)(this + 0x144);
    }
    iVar17 = 0;
    local_234 = pAVar7;
    puVar15 = auStack_23c;
    if (pAVar7 != pAVar5) {
      do {
        local_234 = pAVar7;
        *(IStream **)(puVar14 + -4) = pIVar16;
        iVar9 = *(int *)this;
        *(IStream **)(puVar14 + -8) = param_1;
        *(undefined4 *)(puVar14 + -0xc) = *(undefined4 *)pAVar7;
        *(AnimatedBundleTemplate **)(puVar14 + -0x10) = this;
        pcVar19 = *(code **)(iVar9 + 0x80);
        *(undefined4 *)(puVar14 + -0x14) = 0x826e2a9;
        cVar3 = (*pcVar19)();
        if (cVar3 == '\0') {
          *(undefined4 *)(puVar14 + -4) = extraout_EDX;
          puVar15 = local_a8;
          *(undefined4 *)(puVar14 + -8) = extraout_EDX;
          *(int **)(puVar14 + -0xc) = local_11c;
          *(undefined1 **)(puVar14 + -0x10) = puVar15 + -0xc;
          local_fc[0] = &DAT_0871267c;
          local_a4 = &DAT_08712690;
          local_fc[1] = (undefined *)0x8712610;
          *(undefined4 *)(puVar14 + -0x14) = 0x826e6e5;
          std::string::_Rep::_M_dispose(*(allocator **)(puVar14 + -0x10));
          *(undefined ***)(puVar14 + -0x10) = local_fc + 1;
          *(undefined4 *)(puVar14 + -0x14) = 0x826e6f3;
          std::streambuf::~streambuf(*(streambuf **)(puVar14 + -0x10));
          *(undefined4 *)(puVar14 + -0xc) = 0x87123ec;
          *(undefined ***)(puVar14 + -0x10) = local_fc;
          *(undefined4 *)(puVar14 + -0x14) = 0x826e706;
          std::ostream::~ostream(*(ostream **)(puVar14 + -0x10));
          *(undefined ***)(puVar14 + -0x10) = &local_a4;
          *(undefined4 *)(puVar14 + -0x14) = 0x826e714;
          std::ios::~ios(*(ios **)(puVar14 + -0x10));
          return 0;
        }
        local_230 = *(int **)(this + 0x164);
        piVar13 = *(int **)(this + 0x168);
        for (; local_230 != piVar13; local_230 = local_230 + 8) {
          local_13c = *local_230;
          local_138 = local_230[1];
          local_134 = local_230[2];
          local_130 = local_230[3];
          local_12c = local_230[4];
          local_128 = local_230[5];
          local_124 = local_230[6];
          local_120 = local_230[7];
          if (iVar17 == *local_230) {
            *(undefined1 **)(puVar14 + -0x10) = local_1c0;
            *(undefined4 *)(puVar14 + -0x14) = 0x826e34f;
            std::ios_base::ios_base(*(ios_base **)(puVar14 + -0x10));
            local_1c4 = (undefined *)0x8712490;
            *(undefined4 *)(puVar14 + -8) = 0;
            *(undefined4 *)(puVar14 + -0xc) = 0x87123ec;
            *(undefined ***)(puVar14 + -0x10) = &local_21c;
            *(undefined4 *)(puVar14 + -0x14) = 0x826e36f;
            std::ostream::ostream(*(ostream **)(puVar14 + -0x10),*(streambuf **)(puVar14 + -0xc));
            local_21c = &DAT_0871267c;
            *(undefined4 *)(puVar14 + -0xc) = 0x10;
            *(undefined4 **)(puVar14 + -0x10) = local_218;
            local_1c4 = &DAT_08712690;
            *(undefined4 *)(puVar14 + -0x14) = 0x826e393;
            std::stringbuf::stringbuf();
            *(undefined4 **)(puVar14 + -0xc) = local_218;
            *(undefined ***)(puVar14 + -0x10) = &local_1c4;
            *(undefined4 *)(puVar14 + -0x14) = 0x826e3a2;
            std::ios::init(*(EVP_PKEY_CTX **)(puVar14 + -0x10));
            *(code **)(puVar14 + -0xc) = std::endl<char,std::char_traits<char>>;
            *(int **)(puVar14 + -0x1c) = &local_134;
            *(char **)(puVar14 + -0x2c) = "ObjectTemplate.useAsBone ";
            *(undefined ***)(puVar14 + -0x30) = &local_21c;
            *(undefined4 *)(puVar14 + -0x34) = 0x826e3c7;
            poVar4 = std::operator<<(*(ostream **)(puVar14 + -0x30),*(char **)(puVar14 + -0x2c));
            *(ostream **)(puVar14 + -0x20) = poVar4;
            *(undefined4 *)(puVar14 + -0x24) = 0x826e3d0;
            poVar4 = ref2::operator<<(*(ostream **)(puVar14 + -0x20),
                                      *(BaseVector3 **)(puVar14 + -0x1c));
            *(ostream **)(puVar14 + -0x10) = poVar4;
            *(undefined4 *)(puVar14 + -0x14) = 0x826e3d9;
            std::ostream::operator<<
                      (*(ostream **)(puVar14 + -0x10),
                       *(_func_ostream_ptr_ostream_ptr **)(puVar14 + -0xc));
            *(code **)(puVar14 + -0xc) = std::endl<char,std::char_traits<char>>;
            *(int **)(puVar14 + -0x1c) = &local_128;
            *(char **)(puVar14 + -0x2c) = "ObjectTemplate.setBoneOriginOffset ";
            *(undefined ***)(puVar14 + -0x30) = &local_21c;
            *(undefined4 *)(puVar14 + -0x34) = 0x826e3fe;
            poVar4 = std::operator<<(*(ostream **)(puVar14 + -0x30),*(char **)(puVar14 + -0x2c));
            *(ostream **)(puVar14 + -0x20) = poVar4;
            *(undefined4 *)(puVar14 + -0x24) = 0x826e407;
            poVar4 = ref2::operator<<(*(ostream **)(puVar14 + -0x20),
                                      *(BaseVector3 **)(puVar14 + -0x1c));
            *(ostream **)(puVar14 + -0x10) = poVar4;
            *(undefined4 *)(puVar14 + -0x14) = 0x826e410;
            std::ostream::operator<<
                      (*(ostream **)(puVar14 + -0x10),
                       *(_func_ostream_ptr_ostream_ptr **)(puVar14 + -0xc));
            *(undefined4 **)(puVar14 + -0xc) = local_218;
            *(int **)(puVar14 + -0x10) = local_11c;
            *(undefined4 *)(puVar14 + -0x14) = 0x826e41f;
            std::stringbuf::str();
            iVar9 = *(int *)(local_11c[0] + -0xc);
            *(undefined1 *)(iVar9 + local_11c[0]) = std::string::_Rep::_S_terminal;
            iVar8 = *(int *)param_1;
            *(int *)(puVar14 + -0xc) = iVar9;
            *(int *)(puVar14 + -0x10) = local_11c[0];
            *(IStream **)(puVar14 + -0x14) = param_1;
            pcVar19 = *(code **)(iVar8 + 0x10);
            *(undefined4 *)(puVar14 + -0x18) = 0x826e449;
            (*pcVar19)();
            LOCK();
            piVar13 = (int *)(local_11c[0] + -4);
            iVar9 = *piVar13;
            *piVar13 = *piVar13 + -1;
            UNLOCK();
            iVar8 = local_11c[0];
            if (iVar9 < 1) {
              *(int *)(puVar14 + -8) = iVar9;
              *(int *)(puVar14 + -0xc) = iVar9;
              *(int **)(puVar14 + -0x10) = local_10c;
              *(int *)(puVar14 + -0x14) = local_11c[0] + -0xc;
              *(undefined4 *)(puVar14 + -0x18) = 0x826e4d4;
              std::string::_Rep::_M_destroy(*(allocator **)(puVar14 + -0x14));
              iVar8 = extraout_EDX_00;
            }
            *(int *)(puVar14 + -8) = iVar8;
            *(int *)(puVar14 + -0xc) = iVar8;
            *(int **)(puVar14 + -0x10) = local_10c;
            *(int *)(puVar14 + -0x14) = local_1c8 + -0xc;
            local_21c = &DAT_0871267c;
            local_1c4 = &DAT_08712690;
            local_218[0] = 0x8712610;
            *(undefined4 *)(puVar14 + -0x18) = 0x826e491;
            std::string::_Rep::_M_dispose(*(allocator **)(puVar14 + -0x14));
            *(undefined4 **)(puVar14 + -0x14) = local_218;
            *(undefined4 *)(puVar14 + -0x18) = 0x826e499;
            std::streambuf::~streambuf(*(streambuf **)(puVar14 + -0x14));
            pIVar16 = *(IStream **)(puVar14 + -0x10);
            *(undefined4 *)(puVar14 + -0x10) = 0x87123ec;
            *(undefined ***)(puVar14 + -0x14) = &local_21c;
            *(undefined4 *)(puVar14 + -0x18) = 0x826e4ac;
            std::ostream::~ostream(*(ostream **)(puVar14 + -0x14));
            *(undefined ***)(puVar14 + -0x14) = &local_1c4;
            *(undefined4 *)(puVar14 + -0x18) = 0x826e4ba;
            std::ios::~ios(*(ios **)(puVar14 + -0x14));
            puVar14 = puVar14 + -4;
            piVar13 = *(int **)(this + 0x168);
          }
        }
        pAVar7 = local_234 + 4;
        iVar17 = iVar17 + 1;
        local_234 = pAVar7;
        pAVar5 = this;
        puVar15 = puVar14;
      } while (pAVar7 != *(AnimatedBundleTemplate **)(this + 0x144));
    }
    if (local_235 != '\0') {
      *(undefined1 **)(puVar15 + -0x10) = local_1c0;
      *(undefined4 *)(puVar15 + -0x14) = 0x826e58a;
      std::ios_base::ios_base(*(ios_base **)(puVar15 + -0x10));
      local_1c4 = (undefined *)0x8712490;
      *(undefined4 *)(puVar15 + -8) = 0;
      *(undefined4 *)(puVar15 + -0xc) = 0x87123ec;
      *(undefined ***)(puVar15 + -0x10) = &local_21c;
      *(undefined4 *)(puVar15 + -0x14) = 0x826e5a4;
      std::ostream::ostream(*(ostream **)(puVar15 + -0x10),*(streambuf **)(puVar15 + -0xc));
      local_21c = &DAT_0871267c;
      *(undefined4 *)(puVar15 + -0xc) = 0x10;
      *(undefined4 **)(puVar15 + -0x10) = local_218;
      local_1c4 = &DAT_08712690;
      *(undefined4 *)(puVar15 + -0x14) = 0x826e5c8;
      std::stringbuf::stringbuf();
      *(undefined4 **)(puVar15 + -0xc) = local_218;
      *(undefined ***)(puVar15 + -0x10) = &local_1c4;
      *(undefined4 *)(puVar15 + -0x14) = 0x826e5d7;
      std::ios::init(*(EVP_PKEY_CTX **)(puVar15 + -0x10));
      *(code **)(puVar15 + -0xc) = std::endl<char,std::char_traits<char>>;
      *(char **)(puVar15 + -0x1c) = "rem -------------------------------------";
      *(undefined ***)(puVar15 + -0x20) = &local_21c;
      *(undefined4 *)(puVar15 + -0x24) = 0x826e5ec;
      poVar4 = std::operator<<(*(ostream **)(puVar15 + -0x20),*(char **)(puVar15 + -0x1c));
      *(ostream **)(puVar15 + -0x10) = poVar4;
      *(undefined4 *)(puVar15 + -0x14) = 0x826e5f5;
      std::ostream::operator<<
                (*(ostream **)(puVar15 + -0x10),*(_func_ostream_ptr_ostream_ptr **)(puVar15 + -0xc))
      ;
      *(undefined4 **)(puVar15 + -0xc) = local_218;
      *(int **)(puVar15 + -0x10) = local_11c;
      *(undefined4 *)(puVar15 + -0x14) = 0x826e604;
      std::stringbuf::str();
      iVar17 = *(int *)(local_11c[0] + -0xc);
      *(undefined1 *)(iVar17 + local_11c[0]) = std::string::_Rep::_S_terminal;
      iVar9 = *(int *)param_1;
      *(int *)(puVar15 + -0xc) = iVar17;
      *(int *)(puVar15 + -0x10) = local_11c[0];
      *(IStream **)(puVar15 + -0x14) = param_1;
      pcVar19 = *(code **)(iVar9 + 0x10);
      *(undefined4 *)(puVar15 + -0x18) = 0x826e62e;
      (*pcVar19)();
      LOCK();
      piVar13 = (int *)(local_11c[0] + -4);
      iVar17 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      iVar9 = local_11c[0];
      if (iVar17 < 1) {
        *(int *)(puVar15 + -8) = iVar17;
        *(int *)(puVar15 + -0xc) = iVar17;
        *(int **)(puVar15 + -0x10) = local_10c;
        *(int *)(puVar15 + -0x14) = local_11c[0] + -0xc;
        *(undefined4 *)(puVar15 + -0x18) = 0x826e6aa;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar15 + -0x14));
        iVar9 = extraout_EDX_01;
      }
      *(int *)(puVar15 + -8) = iVar9;
      *(int *)(puVar15 + -0xc) = iVar9;
      *(int **)(puVar15 + -0x10) = local_10c;
      *(int *)(puVar15 + -0x14) = local_1c8 + -0xc;
      local_21c = &DAT_0871267c;
      local_1c4 = &DAT_08712690;
      local_218[0] = 0x8712610;
      *(undefined4 *)(puVar15 + -0x18) = 0x826e676;
      std::string::_Rep::_M_dispose(*(allocator **)(puVar15 + -0x14));
      *(undefined4 **)(puVar15 + -0x14) = local_218;
      *(undefined4 *)(puVar15 + -0x18) = 0x826e67e;
      std::streambuf::~streambuf(*(streambuf **)(puVar15 + -0x14));
      *(undefined4 *)(puVar15 + -0x10) = 0x87123ec;
      *(undefined ***)(puVar15 + -0x14) = &local_21c;
      *(undefined4 *)(puVar15 + -0x18) = 0x826e68b;
      std::ostream::~ostream(*(ostream **)(puVar15 + -0x14));
      *(undefined ***)(puVar15 + -0x14) = &local_1c4;
      *(undefined4 *)(puVar15 + -0x18) = 0x826e699;
      std::ios::~ios(*(ios **)(puVar15 + -0x14));
      puVar15 = puVar15 + -4;
      pAVar5 = extraout_ECX;
    }
    *(AnimatedBundleTemplate **)(puVar15 + -4) = pAVar5;
    puVar2 = local_a8;
    *(AnimatedBundleTemplate **)(puVar15 + -8) = pAVar5;
    *(int **)(puVar15 + -0xc) = local_11c;
    *(undefined1 **)(puVar15 + -0x10) = puVar2 + -0xc;
    local_fc[0] = &DAT_0871267c;
    local_a4 = &DAT_08712690;
    local_fc[1] = (undefined *)0x8712610;
    *(undefined4 *)(puVar15 + -0x14) = 0x826e539;
    std::string::_Rep::_M_dispose(*(allocator **)(puVar15 + -0x10));
    *(undefined ***)(puVar15 + -0x10) = local_fc + 1;
    *(undefined4 *)(puVar15 + -0x14) = 0x826e547;
    std::streambuf::~streambuf(*(streambuf **)(puVar15 + -0x10));
    *(undefined4 *)(puVar15 + -0xc) = 0x87123ec;
    *(undefined ***)(puVar15 + -0x10) = local_fc;
    *(undefined4 *)(puVar15 + -0x14) = 0x826e55a;
    std::ostream::~ostream(*(ostream **)(puVar15 + -0x10));
    *(undefined ***)(puVar15 + -0x10) = &local_a4;
    *(undefined4 *)(puVar15 + -0x14) = 0x826e568;
    std::ios::~ios(*(ios **)(puVar15 + -0x10));
    uVar6 = 1;
  }
  return uVar6;
}

