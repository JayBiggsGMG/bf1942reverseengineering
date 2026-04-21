// Original: makeScript
// Cleaned: makeScript
// Address: 0x081E3200


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::SimpleObjectTemplate::makeScript(dice::ref2::io::IStream*) */

bool __thiscall
dice::ref2::world::SimpleObjectTemplate::makeScript(SimpleObjectTemplate *this,IStream *param_1)

{
  int *piVar1;
  float fVar2;
  ulong uVar3;
  float fVar4;
  char cVar5;
  string *psVar6;
  ostream *poVar7;
  ostream *poVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  SimpleObjectTemplate SVar12;
  uint *puVar13;
  uint uVar14;
  bool bVar15;
  char *pcVar16;
  byte bVar17;
  SimpleObjectTemplate *pSVar18;
  code *pcVar19;
  int local_14c;
  uint local_138;
  uint local_134;
  uint local_130;
  allocator local_12c [16];
  int local_11c [4];
  int local_10c [4];
  undefined *local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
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
  
  cVar5 = ObjectTemplate::makeScript((ObjectTemplate *)this,param_1);
  bVar15 = false;
  if (cVar5 != '\0') {
    psVar6 = (string *)(**(code **)(*(int *)this + 0x14))(this);
    cVar5 = SimpleSoundTemplate::makeScript((SimpleSoundTemplate *)(this + 0x28),param_1,psVar6);
    bVar15 = false;
    if (cVar5 != '\0') {
      std::ios_base::ios_base(local_a0);
      local_fc = (undefined *)std::ostringstream::VTT._4_4_;
      local_a4 = (undefined *)0x8712490;
      *(undefined4 *)((int)&local_fc + *(int *)(std::ostringstream::VTT._4_4_ + -0xc)) =
           std::ostringstream::VTT._8_4_;
      std::ios::init((EVP_PKEY_CTX *)
                     ((int)&local_fc + *(int *)(std::ostringstream::VTT._4_4_ + -0xc)));
      local_fc = &DAT_0871267c;
      local_a4 = &DAT_08712690;
      local_f8 = 0x8712540;
      local_f4 = 0;
      local_f0 = 0;
      local_ec = 0x2000;
      local_e8 = 0;
      local_e4 = 0;
      local_e0 = 0;
      local_dc = 0;
      local_d8 = (char *)0x0;
      local_d4 = (char *)0x0;
      local_d0 = 0;
      local_cc = 0;
      std::locale::locale(local_c8);
      local_c0 = 0;
      local_bc = 0;
      local_b8 = 0;
      local_b4 = 0;
      local_b0 = 0;
      local_ac = 0;
      local_f8 = 0x8712610;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_f0 = std::string::_S_empty_rep_storage;
      local_a8 = &DAT_0871273c;
      local_ec = 0x200;
      local_cc = 0x10;
      (*(code *)std::stringbuf::vtable._64_4_)(&local_f8,0);
      std::ios::init((EVP_PKEY_CTX *)&local_a4);
      std::string::string((string *)local_10c,"ObjectTemplate",(allocator *)local_11c);
      pSVar18 = this + 0x3c;
      poVar7 = *(ostream **)(*(int *)(this + 0x3c) + -0xc);
      if (poVar7 != (ostream *)0x0) {
        pcVar19 = std::endl<char,std::char_traits<char>>;
        poVar8 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.geometry ");
        poVar8 = std::operator<<(poVar8,(string *)pSVar18);
        std::ostream::operator<<(poVar8,pcVar19);
      }
      bVar17 = (byte)this[0x70] & 1;
      if (((byte)this[0x70] & 1) != 0) {
        pcVar19 = std::endl<char,std::char_traits<char>>;
        pcVar16 = ".hasMobilePhysics ";
        poVar8 = std::operator<<((ostream *)&local_fc,(string *)local_10c);
        poVar8 = std::operator<<(poVar8,pcVar16);
        poVar8 = (ostream *)std::ostream::operator<<(poVar8,(bool)bVar17);
        std::ostream::operator<<(poVar8,pcVar19);
      }
      if (0.0 < *(float *)(this + 0x44)) {
        pcVar16 = ".drag ";
        poVar7 = std::operator<<((ostream *)&local_fc,(string *)local_10c);
        poVar8 = std::operator<<(poVar7,pcVar16);
        poVar8 = (ostream *)std::ostream::operator<<(poVar8,(double)*(float *)(this + 0x44));
        std::ostream::operator<<(poVar8,std::endl<char,std::char_traits<char>>);
        fVar2 = *(float *)(this + 0x48);
        if ((((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) ||
            (fVar2 = *(float *)(this + 0x4c),
            (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) ||
           (fVar2 = *(float *)(this + 0x50),
           (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                 (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
          pSVar18 = this + 0x48;
          pcVar19 = std::endl<char,std::char_traits<char>>;
          pcVar16 = ".dragOffset ";
          poVar8 = std::operator<<((ostream *)&local_fc,(string *)local_10c);
          poVar8 = std::operator<<(poVar8,pcVar16);
          poVar8 = ref2::operator<<(poVar8,(BaseVector3 *)pSVar18);
          std::ostream::operator<<(poVar8,pcVar19);
        }
      }
      if ((*(float *)(this + 0x54) < 1.0) || (1.0 < *(float *)(this + 0x54))) {
        pcVar16 = ".mass ";
        poVar7 = std::operator<<((ostream *)&local_fc,(string *)local_10c);
        poVar8 = std::operator<<(poVar7,pcVar16);
        poVar8 = (ostream *)std::ostream::operator<<(poVar8,(double)*(float *)(this + 0x54));
        std::ostream::operator<<(poVar8,std::endl<char,std::char_traits<char>>);
      }
      fVar2 = *(float *)(this + 100);
      pSVar18 = this + 100;
      if ((((byte)(fVar2 < 1.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar2 == 1.0) << 0xe) >> 8)) != 0x40) &&
          (fVar2 = *(float *)(this + 0x68),
          (byte)(fVar2 < 1.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == 1.0) << 0xe) >> 8)) != 0x40)) &&
         (fVar2 = *(float *)(this + 0x6c),
         (byte)(fVar2 < 1.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
               (byte)((ushort)((ushort)(fVar2 == 1.0) << 0xe) >> 8)) != 0x40)) {
        pcVar19 = std::endl<char,std::char_traits<char>>;
        pcVar16 = ".inertiaModifier ";
        poVar8 = std::operator<<((ostream *)&local_fc,(string *)local_10c);
        poVar8 = std::operator<<(poVar8,pcVar16);
        poVar8 = ref2::operator<<(poVar8,(BaseVector3 *)pSVar18);
        std::ostream::operator<<(poVar8,pcVar19);
      }
      SVar12 = this[0x70];
      bVar17 = (byte)SVar12 >> 1 & 1;
      if (((byte)SVar12 >> 1 & 1) != 0) {
        pcVar19 = std::endl<char,std::char_traits<char>>;
        pcVar16 = ".hasCollisionPhysics ";
        poVar8 = std::operator<<((ostream *)&local_fc,(string *)local_10c);
        poVar8 = std::operator<<(poVar8,pcVar16);
        poVar8 = (ostream *)std::ostream::operator<<(poVar8,(bool)bVar17);
        std::ostream::operator<<(poVar8,pcVar19);
        SVar12 = this[0x70];
      }
      bVar17 = (byte)SVar12 >> 2 & 1;
      if (((byte)SVar12 >> 2 & 1) != 0) {
        pcVar19 = std::endl<char,std::char_traits<char>>;
        pcVar16 = ".hasResponsePhysics ";
        poVar8 = std::operator<<((ostream *)&local_fc,(string *)local_10c);
        poVar8 = std::operator<<(poVar8,pcVar16);
        poVar8 = (ostream *)std::ostream::operator<<(poVar8,(bool)bVar17);
        std::ostream::operator<<(poVar8,pcVar19);
        SVar12 = this[0x70];
      }
      bVar17 = (byte)SVar12 >> 6 & 1;
      if (((byte)SVar12 >> 6 & 1) != 0) {
        pcVar19 = std::endl<char,std::char_traits<char>>;
        pcVar16 = ".hasDecalEmitter ";
        poVar8 = std::operator<<((ostream *)&local_fc,(string *)local_10c);
        poVar8 = std::operator<<(poVar8,pcVar16);
        poVar8 = (ostream *)std::ostream::operator<<(poVar8,(bool)bVar17);
        std::ostream::operator<<(poVar8,pcVar19);
      }
      SVar12 = this[0x7c];
      if (SVar12 != (SimpleObjectTemplate)0x0) {
        pcVar19 = std::endl<char,std::char_traits<char>>;
        pcVar16 = ".hasArmor ";
        poVar7 = std::operator<<((ostream *)&local_fc,(string *)local_10c);
        poVar7 = std::operator<<(poVar7,pcVar16);
        poVar7 = (ostream *)std::ostream::operator<<(poVar7,(bool)SVar12);
        std::ostream::operator<<(poVar7,pcVar19);
        if (*(int *)(this + 0x80) != 10) {
          pcVar16 = ".hitpoints ";
          poVar7 = std::operator<<((ostream *)&local_fc,(string *)local_10c);
          poVar7 = std::operator<<(poVar7,pcVar16);
          poVar7 = (ostream *)std::ostream::operator<<(poVar7,*(ulong *)(this + 0x80));
          std::ostream::operator<<(poVar7,std::endl<char,std::char_traits<char>>);
        }
        if (*(int *)(this + 0x84) != 10) {
          pcVar16 = "maxHitPoints ";
          poVar7 = std::operator<<((ostream *)&local_fc,(string *)local_10c);
          poVar7 = std::operator<<(poVar7,pcVar16);
          poVar7 = (ostream *)std::ostream::operator<<(poVar7,*(ulong *)(this + 0x84));
          std::ostream::operator<<(poVar7,std::endl<char,std::char_traits<char>>);
        }
        if (*(int *)(this + 0x88) != -1) {
          pcVar16 = ".material ";
          poVar7 = std::operator<<((ostream *)&local_fc,(string *)local_10c);
          poVar7 = std::operator<<(poVar7,pcVar16);
          if (((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 0x40) == 0) &&
             ((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 8) == 0)) {
            poVar7 = (ostream *)std::ostream::operator<<(poVar7,*(ulong *)(this + 0x88));
          }
          else {
            poVar7 = (ostream *)std::ostream::operator<<(poVar7,*(ulong *)(this + 0x88));
          }
          std::ostream::operator<<(poVar7,std::endl<char,std::char_traits<char>>);
        }
        fVar2 = *(float *)(this + 0xd4);
        if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) {
          pcVar16 = ".criticalDamage ";
          poVar7 = std::operator<<((ostream *)&local_fc,(string *)local_10c);
          poVar7 = std::operator<<(poVar7,pcVar16);
          poVar7 = (ostream *)std::ostream::operator<<(poVar7,(double)*(float *)(this + 0xd4));
          std::ostream::operator<<(poVar7,std::endl<char,std::char_traits<char>>);
        }
        fVar2 = *(float *)(this + 0xf8);
        fVar4 = _DAT_08665fa0 / g_simulationFps;
        if ((byte)(fVar2 < fVar4 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar4)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar2 == fVar4) << 0xe) >> 8)) != 0x40) {
          pcVar16 = ".hpLostWhileCriticalDamage ";
          poVar7 = std::operator<<((ostream *)&local_fc,(string *)local_10c);
          poVar7 = std::operator<<(poVar7,pcVar16);
          poVar7 = (ostream *)std::ostream::operator<<(poVar7,(double)*(float *)(this + 0xf8));
          std::ostream::operator<<(poVar7,std::endl<char,std::char_traits<char>>);
        }
        local_138 = 0;
        local_14c = 0;
        while( true ) {
          poVar7 = *(ostream **)(this + 0xa4);
          uVar9 = (*(int *)(this + 0xa8) - (int)poVar7 >> 2) * -0x55555555;
          iVar10 = *(int *)(this + 0x98);
          uVar14 = *(int *)(this + 0x9c) - iVar10 >> 2;
          uVar11 = *(int *)(this + 0xb4) - *(int *)(this + 0xb0) >> 2;
          if (uVar14 < uVar11) {
            uVar11 = uVar14;
          }
          if (uVar9 < uVar11) {
            uVar11 = uVar9;
          }
          if (uVar11 <= local_138) break;
          pcVar16 = ".addArmorEffect ";
          poVar8 = std::operator<<((ostream *)&local_fc,(string *)local_10c);
          poVar8 = std::operator<<(poVar8,pcVar16);
          uVar3 = *(ulong *)(local_138 * 4 + *(int *)(this + 0xb0));
          if (((*(uint *)(poVar8 + *(int *)(*(int *)poVar8 + -0xc) + 0xc) & 0x40) == 0) &&
             ((*(uint *)(poVar8 + *(int *)(*(int *)poVar8 + -0xc) + 0xc) & 8) == 0)) {
            poVar8 = (ostream *)std::ostream::operator<<(poVar8,uVar3);
          }
          else {
            poVar8 = (ostream *)std::ostream::operator<<(poVar8,uVar3);
          }
          poVar8 = std::operator<<(poVar8," ");
          poVar8 = std::operator<<(poVar8,(string *)(iVar10 + local_138 * 4));
          poVar8 = std::operator<<(poVar8," ");
          poVar7 = ref2::operator<<(poVar8,(BaseVector3 *)(poVar7 + local_14c));
          std::ostream::operator<<(poVar7,std::endl<char,std::char_traits<char>>);
          local_138 = local_138 + 1;
          local_14c = local_14c + 0xc;
        }
        if (_DAT_08679104 < *(float *)(this + 0xd8)) {
          poVar7 = std::operator<<((ostream *)&local_fc,
                                   "ObjectTemplate.sinkInToLandAfterDeathSpeed ");
          poVar8 = (ostream *)std::ostream::operator<<(poVar7,(double)*(float *)(this + 0xd8));
          std::ostream::operator<<(poVar8,std::endl<char,std::char_traits<char>>);
        }
        SVar12 = this[0xbc];
        if (SVar12 != (SimpleObjectTemplate)0x0) {
          pcVar19 = std::endl<char,std::char_traits<char>>;
          poVar8 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.damageFromWater ");
          poVar8 = (ostream *)std::ostream::operator<<(poVar8,(bool)SVar12);
          std::ostream::operator<<(poVar8,pcVar19);
        }
      }
      if (this[0x71] != (SimpleObjectTemplate)0x1) {
        uVar9 = (uint)(byte)this[0x71];
        pcVar19 = std::endl<char,std::char_traits<char>>;
        poVar8 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.grip ");
        poVar8 = (ostream *)world::operator<<(poVar8,uVar9);
        std::ostream::operator<<(poVar8,pcVar19);
      }
      pSVar18 = this + 0x40;
      if (*(int *)(*(int *)(this + 0x40) + -0xc) != 0) {
        pcVar19 = std::endl<char,std::char_traits<char>>;
        poVar8 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.aiTemplate ");
        poVar8 = std::operator<<(poVar8,(string *)pSVar18);
        std::ostream::operator<<(poVar8,pcVar19);
      }
      if (((byte)this[0x70] >> 5 & 1) != 0) {
        pcVar19 = std::endl<char,std::char_traits<char>>;
        poVar8 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.hasDynamicShadows 1");
        std::ostream::operator<<(poVar8,pcVar19);
      }
      fVar2 = *(float *)(this + 0xdc);
      if ((byte)(fVar2 < _DAT_086644b0 |
                 (byte)((ushort)((ushort)(NAN(fVar2) || NAN(_DAT_086644b0)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == _DAT_086644b0) << 0xe) >> 8)) != 0x40) {
        poVar7 = (ostream *)&local_fc;
        poVar8 = std::operator<<(poVar7,"ObjectTemplate.explosionRadius ");
        poVar8 = (ostream *)std::ostream::operator<<(poVar8,(double)*(float *)(this + 0xdc));
        std::ostream::operator<<(poVar8,std::endl<char,std::char_traits<char>>);
      }
      fVar2 = *(float *)(this + 0xe0);
      if ((byte)(fVar2 < _DAT_0866d614 |
                 (byte)((ushort)((ushort)(NAN(fVar2) || NAN(_DAT_0866d614)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == _DAT_0866d614) << 0xe) >> 8)) != 0x40) {
        poVar7 = (ostream *)&local_fc;
        poVar8 = std::operator<<(poVar7,"ObjectTemplate.explosionDamage ");
        poVar8 = (ostream *)std::ostream::operator<<(poVar8,(double)*(float *)(this + 0xe0));
        std::ostream::operator<<(poVar8,std::endl<char,std::char_traits<char>>);
      }
      if (*(int *)(this + 0xe4) != 0xcc) {
        poVar7 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.explosionMaterial ");
        if (((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 0x40) == 0) &&
           ((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 8) == 0)) {
          poVar8 = (ostream *)std::ostream::operator<<(poVar7,*(ulong *)(this + 0xe4));
        }
        else {
          poVar8 = (ostream *)std::ostream::operator<<(poVar7,*(ulong *)(this + 0xe4));
        }
        std::ostream::operator<<(poVar8,std::endl<char,std::char_traits<char>>);
      }
      fVar2 = *(float *)(this + 0xe8);
      if ((byte)(fVar2 < _DAT_0867d424 |
                 (byte)((ushort)((ushort)(NAN(fVar2) || NAN(_DAT_0867d424)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == _DAT_0867d424) << 0xe) >> 8)) != 0x40) {
        poVar7 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.explosionForce ");
        poVar8 = (ostream *)std::ostream::operator<<(poVar7,(double)*(float *)(this + 0xe8));
        std::ostream::operator<<(poVar8,std::endl<char,std::char_traits<char>>);
      }
      fVar2 = *(float *)(this + 0xec);
      if ((byte)(fVar2 < 1.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == 1.0) << 0xe) >> 8)) != 0x40) {
        poVar7 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.explosionForceMod ");
        poVar8 = (ostream *)std::ostream::operator<<(poVar7,(double)*(float *)(this + 0xec));
        std::ostream::operator<<(poVar8,std::endl<char,std::char_traits<char>>);
      }
      fVar2 = *(float *)(this + 0xf0);
      if ((byte)(fVar2 < _DAT_0867d428 |
                 (byte)((ushort)((ushort)(NAN(fVar2) || NAN(_DAT_0867d428)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == _DAT_0867d428) << 0xe) >> 8)) != 0x40) {
        poVar7 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.explosionForceMax ");
        poVar8 = (ostream *)std::ostream::operator<<(poVar7,(double)*(float *)(this + 0xf0));
        std::ostream::operator<<(poVar8,std::endl<char,std::char_traits<char>>);
      }
      if ((local_cc & 0x10) == 0) {
        std::string::string((string *)local_11c,(string *)&local_a8);
      }
      else {
        local_134 = *(uint *)(local_a8 + -0xc);
        if (local_d8 < local_d4) {
          puVar13 = &local_134;
          local_130 = local_d0 - (int)local_d8;
          if (*(uint *)(local_a8 + -0xc) <= (uint)(local_d0 - (int)local_d8)) {
            puVar13 = &local_130;
          }
          local_134 = *puVar13;
        }
        std::string::string<char*>((string *)local_11c,local_d8,local_d8 + local_134,local_12c);
      }
      iVar10 = *(int *)(local_11c[0] + -0xc);
      *(undefined1 *)(iVar10 + local_11c[0]) = std::string::_Rep::_S_terminal;
      iVar10 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_11c[0],iVar10,poVar7);
      bVar15 = iVar10 == *(int *)(local_11c[0] + -0xc);
      LOCK();
      piVar1 = (int *)(local_11c[0] + -4);
      iVar10 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar10 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_10c[0] + -4);
      iVar10 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar10 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
      }
      local_fc = &DAT_0871267c;
      local_a4 = &DAT_08712690;
      local_f8 = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
      std::streambuf::~streambuf((streambuf *)&local_f8);
      std::ostream::~ostream((ostream *)&local_fc);
      std::ios::~ios((ios *)&local_a4);
    }
  }
  return bVar15;
}

