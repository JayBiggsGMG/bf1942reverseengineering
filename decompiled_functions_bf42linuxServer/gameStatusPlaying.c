// Original: gameStatusPlaying
// Cleaned: gameStatusPlaying
// Address: 0x08157E60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::gameStatusPlaying(float) */

void __thiscall dice::bf::GameServer::gameStatusPlaying(GameServer *this,float param_1)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  GameServer GVar7;
  byte bVar8;
  IPlayer *pIVar9;
  BFPlayer *this_00;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined2 uVar18;
  int *piVar16;
  GameServer *pGVar17;
  GameServer *pGVar19;
  GameServer *extraout_ECX;
  GameServer *extraout_ECX_00;
  GameServer *extraout_ECX_01;
  GameServer *extraout_ECX_02;
  GameServer *extraout_ECX_03;
  GameServer *extraout_ECX_04;
  GameServer *extraout_ECX_05;
  GameServer *extraout_ECX_06;
  GameServer *extraout_ECX_07;
  GameServer *extraout_ECX_08;
  GameServer *extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  GameServer *extraout_ECX_12;
  GameServer *extraout_ECX_13;
  GameServer *extraout_ECX_14;
  undefined4 extraout_ECX_15;
  GameServer *extraout_ECX_16;
  GameServer *extraout_ECX_17;
  GameServer *extraout_ECX_18;
  GameServer *extraout_ECX_19;
  GameServer *extraout_ECX_20;
  GameServer *extraout_ECX_21;
  GameServer *extraout_ECX_22;
  GameServer *extraout_ECX_23;
  GameServer *extraout_ECX_24;
  GameServer *extraout_ECX_25;
  GameServer *extraout_ECX_26;
  GameServer *extraout_ECX_27;
  GameServer *extraout_ECX_28;
  GameServer *extraout_ECX_29;
  GameServer *extraout_ECX_30;
  GameServer *extraout_ECX_31;
  GameServer *extraout_ECX_32;
  GameServer *extraout_ECX_33;
  uint uVar20;
  float *pfVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  uint uVar24;
  GameServer *pGVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  undefined4 *puVar28;
  GameServer *pGVar29;
  undefined1 uVar30;
  undefined2 in_FPUControlWord;
  ushort uVar31;
  longdouble lVar32;
  undefined8 uVar33;
  undefined4 uStackY_234;
  int local_230;
  undefined1 auStack_21c [12];
  undefined4 *local_210;
  float local_20c;
  int local_1fc;
  int local_1f8;
  int local_1f4;
  float local_1f0;
  float local_1ec;
  char local_1e8;
  char local_1e7;
  byte local_1e6;
  byte local_1e5;
  int local_1e4;
  int local_1e0;
  GameServer *local_1dc;
  GameServer *local_1d8;
  undefined4 *local_1d0;
  undefined4 *local_1cc;
  int local_1c8;
  undefined4 *local_1c0;
  int local_1bc;
  uint local_1b8;
  uint local_1b4;
  GameServer *local_1b0;
  int local_1ac;
  undefined2 local_1a8;
  undefined1 local_1a6;
  undefined4 *local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  GameServer *local_190;
  GameServer *local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  float *local_174;
  int local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  int local_2c [7];
  
  if (this[0x466] != (GameServer)0x0) {
    gameStatusFirstPlaying(this);
    this[0x466] = (GameServer)0x0;
  }
  puVar26 = auStack_21c;
  local_1b0 = (GameServer *)
              (**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
  ref2::WorldPref::mTickCount = ref2::WorldPref::mTickCount + 1;
  _mWorldTime = (double)((float)ref2::WorldPref::mTickCount * (1.0 / g_simulationFps));
  pIVar9 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))(ref2::world::playerManager);
  this_00 = (BFPlayer *)getBFPlayer(pIVar9);
  if (this_00 != (BFPlayer *)0x0) {
    BFPlayer::update(this_00,param_1);
  }
  puVar27 = auStack_21c;
  if (((this[100] != (GameServer)0x0) && (puVar27 = auStack_21c, this[0x468] != (GameServer)0x0)) &&
     (puVar27 = auStack_21c, *(int *)(this + 0x18) < *(int *)(this + 0x1c))) {
    do {
      iVar11 = *ai::IAISettings::instance;
      *(int **)(puVar26 + -0x10) = ai::IAISettings::instance;
      pcVar3 = *(code **)(iVar11 + 8);
      *(undefined4 *)(puVar26 + -0x14) = 0x8157f1f;
      iVar10 = (*pcVar3)();
      iVar11 = *ai::IBotManager::instance;
      *(int **)(puVar26 + -0x10) = ai::IBotManager::instance;
      pcVar3 = *(code **)(iVar11 + 8);
      *(undefined4 *)(puVar26 + -0x14) = 0x8157f2e;
      iVar11 = (*pcVar3)();
      puVar27 = puVar26;
      if (iVar10 == iVar11) break;
      *(int *)(puVar26 + -4) = iVar11;
      iVar11 = *ref2::world::playerManager;
      *(undefined4 *)(puVar26 + -8) = *(undefined4 *)(this + 0x2c0);
      *(undefined4 *)(puVar26 + -0xc) = *(undefined4 *)(this + 700);
      *(int **)(puVar26 + -0x10) = ref2::world::playerManager;
      pcVar3 = *(code **)(iVar11 + 0x60);
      *(undefined4 *)(puVar26 + -0x14) = 0x8157f56;
      uVar12 = (*pcVar3)();
      iVar11 = *(int *)this;
      *(undefined4 *)(puVar26 + -8) = uVar12;
      *(GameServer **)(puVar26 + -0xc) = this;
      *(int **)(puVar26 + -0x10) = local_2c;
      pcVar3 = *(code **)(iVar11 + 0xf0);
      *(undefined4 *)(puVar26 + -0x14) = 0x8157f69;
      (*pcVar3)();
      iVar11 = *(int *)this;
      *(undefined4 *)(puVar26 + -0xc) = uVar12;
      *(int **)(puVar26 + -0x10) = local_2c;
      *(GameServer **)(puVar26 + -0x14) = this;
      pcVar3 = *(code **)(iVar11 + 0x13c);
      *(undefined4 *)(puVar26 + -0x18) = 0x8157f79;
      uVar13 = (*pcVar3)();
      iVar11 = *ref2::world::playerManager;
      *(undefined4 *)(puVar26 + -0x10) = uVar13;
      *(int **)(puVar26 + -0x14) = ref2::world::playerManager;
      pcVar3 = *(code **)(iVar11 + 0x18);
      *(undefined4 *)(puVar26 + -0x18) = 0x8157f88;
      uVar13 = (*pcVar3)();
      iVar11 = *ai::IAIMain::instance;
      *(int **)(puVar26 + -8) = local_2c;
      *(undefined4 *)(puVar26 + -0xc) = uVar12;
      *(undefined4 *)(puVar26 + -0x10) = uVar13;
      *(int **)(puVar26 + -0x14) = ai::IAIMain::instance;
      pcVar3 = *(code **)(iVar11 + 0x10);
      *(undefined4 *)(puVar26 + -0x18) = 0x8157f9a;
      (*pcVar3)();
      LOCK();
      piVar15 = (int *)(local_2c[0] + -4);
      iVar11 = *piVar15;
      *piVar15 = *piVar15 + -1;
      UNLOCK();
      if (iVar11 < 1) {
        *(int *)(puVar26 + -8) = local_2c[0];
        *(int *)(puVar26 + -0xc) = local_2c[0];
        *(undefined4 **)(puVar26 + -0x10) = &local_16c;
        *(int *)(puVar26 + -0x14) = local_2c[0] + -0xc;
        *(undefined4 *)(puVar26 + -0x18) = 0x8159a9f;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar26 + -0x14));
      }
      puVar27 = puVar26 + -4;
      puVar26 = puVar26 + -4;
    } while (*(int *)(this + 0x18) < *(int *)(this + 0x1c));
  }
  local_174 = (float *)**(undefined4 **)local_1b0;
  pfVar21 = *(float **)local_1b0;
  if (local_174 != pfVar21) {
    do {
      *(float *)(puVar27 + -0x10) = local_174[2];
      *(undefined4 *)(puVar27 + -0x14) = 0x8159a42;
      iVar11 = getBFPlayer(*(IPlayer **)(puVar27 + -0x10));
      if (*(char *)(iVar11 + 0x79) == '\0') {
        fVar1 = *(float *)(iVar11 + 0x8c) - param_1;
        if (fVar1 < 0.0) {
          fVar1 = 0.0;
        }
        *(float *)(iVar11 + 0x8c) = fVar1;
      }
      local_174 = (float *)*local_174;
      pfVar21 = *(float **)local_1b0;
    } while (local_174 != pfVar21);
  }
  if (this[0x200] == (GameServer)0x1) {
    if (gameStatusPlaying(float)::spawnDelay == 0) {
      local_174 = (float *)*pfVar21;
      if (local_174 != *(float **)local_1b0) {
        do {
          *(float *)(puVar27 + -0x10) = local_174[2];
          *(undefined4 *)(puVar27 + -0x14) = 0x8159993;
          iVar11 = getBFPlayer(*(IPlayer **)(puVar27 + -0x10));
          if (((iVar11 != 0) && (*(int *)(iVar11 + 0x90) != 0)) &&
             (*(char *)(iVar11 + 0x79) == '\0')) {
            fVar1 = *(float *)(iVar11 + 0x8c);
            uVar12 = CONCAT22((short)((uint)*(int *)(iVar11 + 0x90) >> 0x10),
                              (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                              (ushort)(fVar1 == 0.0) << 0xe);
            if (0.0 >= fVar1) {
              if (this[0x4ec] != (GameServer)0x0) {
                uVar12 = 0;
                if (*(int *)(iVar11 + 0xa0) != 0) {
                  fVar1 = *(float *)(this + 0x210) + *(float *)(this + 0x214);
                  fVar2 = (float)_mWorldTime;
                  uVar31 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                           (ushort)(fVar2 == fVar1) << 0xe;
                  uVar12 = CONCAT22((short)((uint)*(int *)(iVar11 + 0xa0) >> 0x10),uVar31);
                  if ((char)(uVar31 >> 8) == '\0') goto LAB_08159a0a;
                }
              }
              *(undefined4 *)(puVar27 + -4) = uVar12;
              *(undefined4 *)(puVar27 + -8) = uVar12;
              iVar10 = *(int *)this;
              *(int *)(puVar27 + -0xc) = iVar11;
              *(GameServer **)(puVar27 + -0x10) = this;
              pcVar3 = *(code **)(iVar10 + 0x154);
              *(undefined4 *)(puVar27 + -0x14) = 0x81599fd;
              (*pcVar3)();
              if (*(char *)(iVar11 + 0x79) != '\0') break;
            }
          }
LAB_08159a0a:
          local_174 = (float *)*local_174;
        } while (local_174 != *(float **)local_1b0);
      }
      gameStatusPlaying(float)::spawnDelay = 2;
    }
    else {
      gameStatusPlaying(float)::spawnDelay = gameStatusPlaying(float)::spawnDelay + -1;
    }
  }
  if (this[0x201] == (GameServer)0x1) {
    fVar1 = *(float *)(this + 0x208) - param_1;
    *(float *)(this + 0x208) = fVar1;
    if (fVar1 < 0.0) {
      fVar2 = *(float *)(this + 0x20c);
      *(float *)(this + 0x20c) = fVar1 + fVar2;
      if (0.0 <= fVar1 + fVar2) {
        *(undefined4 *)(this + 0x208) = 0;
      }
      else {
        *(undefined4 *)(this + 0x208) = *(undefined4 *)(this + 0x214);
        *(undefined4 *)(this + 0x20c) = *(undefined4 *)(this + 0x210);
        local_174 = (float *)**(float **)local_1b0;
        if (local_174 != *(float **)local_1b0) {
          do {
            *(float *)(puVar27 + -0x10) = local_174[2];
            *(undefined4 *)(puVar27 + -0x14) = 0x81598f1;
            iVar11 = getBFPlayer(*(IPlayer **)(puVar27 + -0x10));
            if ((*(char *)(iVar11 + 0x79) == '\0') &&
               (fVar1 = *(float *)(iVar11 + 0x8c),
               (byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                     (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40)) {
              *(undefined4 *)(iVar11 + 0x8c) = *(undefined4 *)(this + 0x214);
            }
            local_174 = (float *)*local_174;
          } while (local_174 != *(float **)local_1b0);
        }
      }
    }
  }
  iVar11 = *(int *)(this + 0x2b4);
  if (iVar11 != 0) {
    *(undefined4 *)(this + 0x2b4) = 0;
    local_1b4 = 1;
  }
  else {
    *(undefined4 *)(this + 0x2b4) = 1;
    local_1b4 = 0;
  }
  local_1b4 = (uint)(iVar11 != 0);
  local_1b8 = 0;
  local_1f4 = 0;
  local_1f8 = 0;
  local_1fc = 0;
  while( true ) {
    uVar24 = local_1b4;
    pGVar25 = this + local_1b4 * 0xc + 0x224;
    iVar11 = *(int *)(this + local_1b4 * 0xc + 0x224);
    uVar20 = *(int *)(this + local_1b4 * 0xc + 0x228) - iVar11 >> 2;
    if (uVar20 <= local_1b8) break;
    *(GameServer **)(puVar27 + -4) = pGVar25;
    *(GameServer **)(puVar27 + -8) = pGVar25;
    iVar5 = local_1f8;
    iVar10 = *ref2::world::objectManager;
    *(undefined4 *)(puVar27 + -0xc) = *(undefined4 *)(local_1f8 + iVar11);
    *(int **)(puVar27 + -0x10) = ref2::world::objectManager;
    pcVar3 = *(code **)(iVar10 + 0x20);
    *(undefined4 *)(puVar27 + -0x14) = 0x815809d;
    local_1bc = (*pcVar3)();
    if (local_1bc == 0) {
      iVar11 = *ref2::world::objectManager;
      *(int **)(puVar27 + -0x10) = ref2::world::objectManager;
      pcVar3 = *(code **)(iVar11 + 0xc4);
      *(undefined4 *)(puVar27 + -0x14) = 0x81581a1;
      piVar15 = (int *)(*pcVar3)();
      *(int *)(puVar27 + -8) = local_1f8 + *(int *)(this + uVar24 * 0xc + 0x224);
      *(int **)(puVar27 + -0xc) = piVar15;
      *(int **)(puVar27 + -0x10) = &local_170;
      *(undefined4 *)(puVar27 + -0x14) = 0x81581c2;
      std::
      _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
      ::find(*(uint **)(puVar27 + -0x10));
      local_1c8 = local_170;
      if (local_170 != *piVar15) {
        puVar14 = (undefined4 *)(local_1f4 + *(int *)(this + uVar24 * 0xc + 0x29c));
        uVar12 = *puVar14;
        uVar13 = puVar14[1];
        uVar4 = puVar14[2];
        puVar23 = (undefined4 *)(local_1f8 + *(int *)(this + uVar24 * 0xc + 0x284));
        local_1cc = (undefined4 *)(local_1f8 + *(int *)(this + uVar24 * 0xc + 0x26c));
        local_1d0 = (undefined4 *)(local_1f8 + *(int *)(this + uVar24 * 0xc + 0x254));
        puVar22 = (undefined4 *)(local_1f8 + *(int *)(this + uVar24 * 0xc + 0x23c));
        local_16c = uVar12;
        local_168 = uVar13;
        local_164 = uVar4;
        *(undefined4 *)(puVar27 + -0x10) = 1;
        *(undefined4 *)(puVar27 + -0x14) = 1;
        *(undefined4 *)(puVar27 + -0x18) = 1;
        *(undefined4 *)(puVar27 + -0x1c) = 0xffffffff;
        *(undefined4 *)(puVar27 + -0x20) = uVar4;
        *(undefined4 *)(puVar27 + -0x24) = uVar13;
        puVar14 = local_1d0;
        *(undefined4 *)(puVar27 + -0x28) = uVar12;
        *(undefined4 *)(puVar27 + -0x2c) = *puVar23;
        *(undefined4 *)(puVar27 + -0x30) = *local_1cc;
        *(undefined4 *)(puVar27 + -0x34) = *puVar14;
        *(undefined4 *)(puVar27 + -0x38) = *puVar22;
        *(undefined4 *)(puVar27 + -0x3c) = *(undefined4 *)(local_1c8 + 0x14);
        goto LAB_0815813f;
      }
    }
    else {
      puVar14 = (undefined4 *)(local_1fc + *(int *)(this + uVar24 * 0xc + 0x29c));
      uVar12 = *puVar14;
      uVar13 = puVar14[1];
      uVar4 = puVar14[2];
      local_210 = (undefined4 *)(iVar5 + *(int *)(this + uVar24 * 0xc + 0x284));
      local_1c0 = (undefined4 *)(local_1f8 + *(int *)(this + uVar24 * 0xc + 0x26c));
      puVar28 = (undefined4 *)(local_1f8 + *(int *)(this + uVar24 * 0xc + 0x254));
      puVar22 = (undefined4 *)(local_1f8 + *(int *)(this + uVar24 * 0xc + 0x23c));
      local_16c = uVar12;
      local_168 = uVar13;
      local_164 = uVar4;
      *(undefined4 *)(puVar27 + -0x10) = 1;
      *(undefined4 *)(puVar27 + -0x14) = 1;
      *(undefined4 *)(puVar27 + -0x18) = 1;
      *(undefined4 *)(puVar27 + -0x1c) = 0xffffffff;
      *(undefined4 *)(puVar27 + -0x20) = uVar4;
      puVar14 = local_210;
      *(undefined4 *)(puVar27 + -0x24) = uVar13;
      puVar23 = local_1c0;
      *(undefined4 *)(puVar27 + -0x28) = uVar12;
      *(undefined4 *)(puVar27 + -0x2c) = *puVar14;
      *(undefined4 *)(puVar27 + -0x30) = *puVar23;
      *(undefined4 *)(puVar27 + -0x34) = *puVar28;
      *(undefined4 *)(puVar27 + -0x38) = *puVar22;
      *(int *)(puVar27 + -0x3c) = local_1bc;
LAB_0815813f:
      *(GameServer **)(puVar27 + -0x40) = this;
      *(undefined4 *)(puVar27 + -0x44) = 0x8158148;
      _giveDamage();
    }
    local_1f4 = local_1f4 + 0xc;
    local_1f8 = local_1f8 + 4;
    local_1fc = local_1fc + 0xc;
    local_1b8 = local_1b8 + 1;
  }
  local_1d8 = pGVar25;
  local_178 = 0;
  if (uVar20 == 0) {
    *(undefined4 **)(puVar27 + -4) = &local_178;
    *(undefined4 *)(puVar27 + -8) = 0;
    *(undefined4 *)(puVar27 + -0xc) = *(undefined4 *)(this + uVar24 * 0xc + 0x228);
    *(GameServer **)(puVar27 + -0x10) = pGVar25;
    *(undefined4 *)(puVar27 + -0x14) = 0x8159852;
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert();
  }
  else {
    iVar10 = *(int *)(this + local_1b4 * 0xc + 0x228);
    *(uint *)(puVar27 + -4) = local_1b4 * 3;
    *(undefined4 *)(puVar27 + -8) = 0;
    *(int *)(puVar27 + -0xc) = iVar10;
    *(int *)(puVar27 + -0x10) = iVar11;
    *(undefined4 *)(puVar27 + -0x14) = 0x81582a3;
    memmove(*(void **)(puVar27 + -0x10),*(void **)(puVar27 + -0xc),*(size_t *)(puVar27 + -8));
    *(uint *)(local_1d8 + 4) = *(int *)(local_1d8 + 4) - (iVar10 - iVar11 & 0xfffffffcU);
  }
  uVar24 = local_1b4;
  local_17c = 0;
  iVar10 = local_1b4 * 0xc;
  iVar11 = *(int *)(this + local_1b4 * 0xc + 0x23c);
  if (*(int *)(this + local_1b4 * 0xc + 0x240) - iVar11 >> 2 == 0) {
    *(undefined4 **)(puVar27 + -4) = &local_17c;
    *(undefined4 *)(puVar27 + -8) = 0;
    *(undefined4 *)(puVar27 + -0xc) = *(undefined4 *)(this + uVar24 * 0xc + 0x240);
    *(GameServer **)(puVar27 + -0x10) = this + iVar10 + 0x23c;
    *(undefined4 *)(puVar27 + -0x14) = 0x8159833;
    std::vector<float,std::allocator<float>>::_M_fill_insert();
  }
  else {
    iVar10 = *(int *)(this + local_1b4 * 0xc + 0x240);
    *(int *)(puVar27 + -4) = *(int *)(this + local_1b4 * 0xc + 0x240) - iVar11;
    *(undefined4 *)(puVar27 + -8) = 0;
    *(int *)(puVar27 + -0xc) = iVar10;
    *(int *)(puVar27 + -0x10) = iVar11;
    *(undefined4 *)(puVar27 + -0x14) = 0x8158305;
    memmove(*(void **)(puVar27 + -0x10),*(void **)(puVar27 + -0xc),*(size_t *)(puVar27 + -8));
    *(uint *)(this + uVar24 * 0xc + 0x240) =
         *(int *)(this + uVar24 * 0xc + 0x240) - (iVar10 - iVar11 & 0xfffffffcU);
  }
  uVar24 = local_1b4;
  local_180 = 0;
  iVar10 = local_1b4 * 0xc;
  iVar11 = *(int *)(this + local_1b4 * 0xc + 0x254);
  if (*(int *)(this + local_1b4 * 0xc + 600) - iVar11 >> 2 == 0) {
    *(undefined4 **)(puVar27 + -4) = &local_180;
    *(undefined4 *)(puVar27 + -8) = 0;
    *(undefined4 *)(puVar27 + -0xc) = *(undefined4 *)(this + uVar24 * 0xc + 600);
    *(GameServer **)(puVar27 + -0x10) = this + iVar10 + 0x254;
    *(undefined4 *)(puVar27 + -0x14) = 0x8159814;
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert();
  }
  else {
    *(undefined4 *)(puVar27 + -4) = *(undefined4 *)(this + local_1b4 * 0xc + 600);
    *(int *)(puVar27 + -8) = iVar11;
    *(GameServer **)(puVar27 + -0xc) = this + iVar10 + 0x254;
    *(int **)(puVar27 + -0x10) = &local_170;
    *(undefined4 *)(puVar27 + -0x14) = 0x8158361;
    std::vector<unsigned_int,std::allocator<unsigned_int>>::erase();
  }
  uVar24 = local_1b4;
  local_184 = 0;
  iVar10 = local_1b4 * 0xc;
  iVar11 = *(int *)(this + local_1b4 * 0xc + 0x26c);
  if (*(int *)(this + local_1b4 * 0xc + 0x270) - iVar11 >> 2 == 0) {
    *(undefined4 **)(puVar27 + -4) = &local_184;
    *(undefined4 *)(puVar27 + -8) = 0;
    *(undefined4 *)(puVar27 + -0xc) = *(undefined4 *)(this + uVar24 * 0xc + 0x270);
    *(GameServer **)(puVar27 + -0x10) = this + iVar10 + 0x26c;
    *(undefined4 *)(puVar27 + -0x14) = 0x81597f5;
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert();
  }
  else {
    *(undefined4 *)(puVar27 + -4) = *(undefined4 *)(this + local_1b4 * 0xc + 0x270);
    *(int *)(puVar27 + -8) = iVar11;
    *(GameServer **)(puVar27 + -0xc) = this + iVar10 + 0x26c;
    *(int **)(puVar27 + -0x10) = &local_170;
    *(undefined4 *)(puVar27 + -0x14) = 0x81583b5;
    std::vector<unsigned_int,std::allocator<unsigned_int>>::erase();
  }
  uVar24 = local_1b4;
  local_188 = 0;
  iVar10 = local_1b4 * 0xc;
  iVar11 = *(int *)(this + local_1b4 * 0xc + 0x284);
  if (*(int *)(this + local_1b4 * 0xc + 0x288) - iVar11 >> 2 == 0) {
    *(undefined4 **)(puVar27 + -4) = &local_188;
    *(undefined4 *)(puVar27 + -8) = 0;
    *(undefined4 *)(puVar27 + -0xc) = *(undefined4 *)(this + uVar24 * 0xc + 0x288);
    *(GameServer **)(puVar27 + -0x10) = this + iVar10 + 0x284;
    *(undefined4 *)(puVar27 + -0x14) = 0x81597d6;
    std::vector<int,std::allocator<int>>::_M_fill_insert();
  }
  else {
    iVar10 = *(int *)(this + local_1b4 * 0xc + 0x288);
    *(int *)(puVar27 + -4) = *(int *)(this + local_1b4 * 0xc + 0x288) - iVar11;
    *(undefined4 *)(puVar27 + -8) = 0;
    *(int *)(puVar27 + -0xc) = iVar10;
    *(int *)(puVar27 + -0x10) = iVar11;
    *(undefined4 *)(puVar27 + -0x14) = 0x8158409;
    memmove(*(void **)(puVar27 + -0x10),*(void **)(puVar27 + -0xc),*(size_t *)(puVar27 + -8));
    *(uint *)(this + uVar24 * 0xc + 0x288) =
         *(int *)(this + uVar24 * 0xc + 0x288) - (iVar10 - iVar11 & 0xfffffffcU);
  }
  uVar24 = local_1b4;
  iVar11 = local_1b4 * 0xc;
  local_1dc = this + iVar11 + 0x29c;
  pGVar29 = local_1dc;
  pGVar25 = *(GameServer **)(this + local_1b4 * 0xc + 0x2a0);
  pGVar19 = *(GameServer **)(this + local_1b4 * 0xc + 0x29c);
  iVar10 = (int)pGVar25 - (int)pGVar19 >> 2;
  if (iVar10 * -0x55555555 == 0) {
    *(undefined4 **)(puVar27 + -4) = &local_16c;
    *(int *)(puVar27 + -8) = iVar10 * 0x55555555;
    *(undefined4 *)(puVar27 + -0xc) = *(undefined4 *)(this + uVar24 * 0xc + 0x2a0);
    *(GameServer **)(puVar27 + -0x10) = this + iVar11 + 0x29c;
    *(undefined4 *)(puVar27 + -0x14) = 0x81597b7;
    std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::_M_fill_insert();
    pGVar19 = extraout_ECX_33;
  }
  else {
    local_18c = pGVar19;
    local_190 = pGVar19;
    if (pGVar19 != pGVar25) {
      do {
        local_190 = local_190 + 0xc;
      } while (local_190 != pGVar25);
    }
    pGVar19 = (GameServer *)
              (*(int *)(this + local_1b4 * 0xc + 0x2a0) +
              (*(int *)(this + local_1b4 * 0xc + 0x2a0) - (int)pGVar19 >> 2) * -4);
    *(GameServer **)(this + local_1b4 * 0xc + 0x2a0) = pGVar19;
    pGVar29 = pGVar25;
  }
  local_174 = (float *)**(float **)local_1b0;
  pfVar21 = *(float **)local_1b0;
  pGVar25 = local_1b0;
  if (local_174 != pfVar21) {
    do {
      *(float *)(puVar27 + -0x10) = local_174[2];
      *(undefined4 *)(puVar27 + -0x14) = 0x8159634;
      piVar15 = (int *)getBFPlayer(*(IPlayer **)(puVar27 + -0x10));
      iVar11 = *piVar15;
      *(int **)(puVar27 + -0x10) = piVar15;
      pcVar3 = *(code **)(iVar11 + 0x3c);
      *(undefined4 *)(puVar27 + -0x14) = 0x815963e;
      iVar11 = (*pcVar3)();
      pGVar19 = extraout_ECX_21;
      if (iVar11 != 0) {
        iVar11 = *piVar15;
        *(int **)(puVar27 + -0x10) = piVar15;
        pcVar3 = *(code **)(iVar11 + 0x3c);
        *(undefined4 *)(puVar27 + -0x14) = 0x81596fc;
        piVar16 = (int *)(*pcVar3)();
        pGVar17 = (GameServer *)0x0;
        pGVar19 = extraout_ECX_27;
        if (piVar16 != (int *)0x0) {
          *(GameServer **)(puVar27 + -4) = pGVar25;
          *(GameServer **)(puVar27 + -8) = pGVar25;
          iVar11 = *piVar16;
          *(undefined4 *)(puVar27 + -0xc) = ref2::world::IID_ICompositeObject;
          *(int **)(puVar27 + -0x10) = piVar16;
          pcVar3 = *(code **)(iVar11 + 8);
          *(undefined4 *)(puVar27 + -0x14) = 0x8159792;
          pGVar17 = (GameServer *)(*pcVar3)();
          pGVar19 = extraout_ECX_32;
        }
        while (pGVar25 = pGVar17, pGVar25 != (GameServer *)0x0) {
          *(GameServer **)(puVar27 + -4) = pGVar29;
          fVar1 = *(float *)pGVar25;
          *(undefined4 *)(puVar27 + -8) = 0xc4a4;
          *(undefined4 *)(puVar27 + -0xc) = 0xc4a4;
          *(GameServer **)(puVar27 + -0x10) = pGVar25;
          pcVar3 = *(code **)((int)fVar1 + 0x28);
          *(undefined4 *)(puVar27 + -0x14) = 0x8159721;
          piVar16 = (int *)(*pcVar3)();
          pGVar19 = extraout_ECX_28;
          if (piVar16 != (int *)0x0) goto LAB_0815974b;
          piVar16 = *(int **)(pGVar25 + 0x50);
          pGVar17 = (GameServer *)0x0;
          if (piVar16 != (int *)0x0) {
            *(GameServer **)(puVar27 + -4) = pGVar25;
            *(GameServer **)(puVar27 + -8) = pGVar25;
            iVar11 = *piVar16;
            *(undefined4 *)(puVar27 + -0xc) = ref2::world::IID_ICompositeObject;
            *(int **)(puVar27 + -0x10) = piVar16;
            pcVar3 = *(code **)(iVar11 + 8);
            *(undefined4 *)(puVar27 + -0x14) = 0x8159740;
            pGVar17 = (GameServer *)(*pcVar3)();
            pGVar19 = extraout_ECX_29;
          }
        }
        piVar16 = (int *)0x0;
LAB_0815974b:
        if (piVar16 != (int *)0x0) {
          iVar11 = *piVar16;
          *(int **)(puVar27 + -0x10) = piVar16;
          pcVar3 = *(code **)(iVar11 + 200);
          *(undefined4 *)(puVar27 + -0x14) = 0x815975f;
          uVar12 = (*pcVar3)();
          pGVar19 = extraout_ECX_30;
          if ((char)uVar12 != '\0') {
            *(undefined4 *)(puVar27 + -4) = uVar12;
            *(undefined4 *)(puVar27 + -8) = 0;
            *(int **)(puVar27 + -0xc) = piVar15;
            *(GameServer **)(puVar27 + -0x10) = this;
            *(undefined4 *)(puVar27 + -0x14) = 0x8159777;
            killPlayer(*(GameServer **)(puVar27 + -0x10),*(BFPlayer **)(puVar27 + -0xc),
                       (bool)puVar27[-8]);
            pGVar19 = extraout_ECX_31;
            pGVar29 = this;
          }
        }
      }
      piVar16 = (int *)piVar15[0x1a];
      if (piVar16 != (int *)0x0) {
        *(GameServer **)(puVar27 + -4) = pGVar25;
        *(GameServer **)(puVar27 + -8) = pGVar25;
        iVar11 = *piVar16;
        *(undefined4 *)(puVar27 + -0xc) = ref2::world::IID_ICompositeObject;
        *(int **)(puVar27 + -0x10) = piVar16;
        pcVar3 = *(code **)(iVar11 + 8);
        *(undefined4 *)(puVar27 + -0x14) = 0x815965f;
        pGVar17 = (GameServer *)(*pcVar3)();
        pGVar19 = extraout_ECX_22;
        while (pGVar25 = pGVar17, pGVar25 != (GameServer *)0x0) {
          *(GameServer **)(puVar27 + -4) = pGVar29;
          fVar1 = *(float *)pGVar25;
          *(undefined4 *)(puVar27 + -8) = 0xc4a4;
          *(undefined4 *)(puVar27 + -0xc) = 0xc4a4;
          *(GameServer **)(puVar27 + -0x10) = pGVar25;
          pcVar3 = *(code **)((int)fVar1 + 0x28);
          *(undefined4 *)(puVar27 + -0x14) = 0x8159679;
          piVar16 = (int *)(*pcVar3)();
          pGVar19 = extraout_ECX_23;
          if (piVar16 != (int *)0x0) goto LAB_081596a3;
          piVar16 = *(int **)(pGVar25 + 0x50);
          pGVar17 = (GameServer *)0x0;
          if (piVar16 != (int *)0x0) {
            *(GameServer **)(puVar27 + -4) = pGVar25;
            *(GameServer **)(puVar27 + -8) = pGVar25;
            iVar11 = *piVar16;
            *(undefined4 *)(puVar27 + -0xc) = ref2::world::IID_ICompositeObject;
            *(int **)(puVar27 + -0x10) = piVar16;
            pcVar3 = *(code **)(iVar11 + 8);
            *(undefined4 *)(puVar27 + -0x14) = 0x8159698;
            pGVar17 = (GameServer *)(*pcVar3)();
            pGVar19 = extraout_ECX_24;
          }
        }
        piVar16 = (int *)0x0;
LAB_081596a3:
        if (piVar16 != (int *)0x0) {
          iVar11 = *piVar16;
          *(int **)(puVar27 + -0x10) = piVar16;
          pcVar3 = *(code **)(iVar11 + 200);
          *(undefined4 *)(puVar27 + -0x14) = 0x81596b3;
          uVar12 = (*pcVar3)();
          pGVar19 = extraout_ECX_25;
          if ((char)uVar12 != '\0') {
            *(undefined4 *)(puVar27 + -4) = uVar12;
            *(undefined4 *)(puVar27 + -8) = 0;
            *(int **)(puVar27 + -0xc) = piVar15;
            *(GameServer **)(puVar27 + -0x10) = this;
            *(undefined4 *)(puVar27 + -0x14) = 0x81596ea;
            killPlayer(*(GameServer **)(puVar27 + -0x10),*(BFPlayer **)(puVar27 + -0xc),
                       (bool)puVar27[-8]);
            pGVar19 = extraout_ECX_26;
          }
        }
      }
      local_174 = (float *)*local_174;
      pfVar21 = *(float **)local_1b0;
    } while (local_174 != pfVar21);
  }
  local_174 = (float *)*pfVar21;
  if (local_174 != *(float **)local_1b0) {
    pGVar29 = (GameServer *)0x0;
    do {
      *(float *)(puVar27 + -0x10) = local_174[2];
      *(undefined4 *)(puVar27 + -0x14) = 0x815850c;
      piVar15 = (int *)getBFPlayer(*(IPlayer **)(puVar27 + -0x10));
      pGVar19 = extraout_ECX;
      if (*(char *)((int)piVar15 + 0x79) != '\0') {
        iVar11 = *game;
        *(int **)(puVar27 + -0x10) = game;
        pcVar3 = *(code **)(iVar11 + 0xbc);
        *(undefined4 *)(puVar27 + -0x14) = 0x81593b1;
        cVar6 = (*pcVar3)();
        if (cVar6 == '\0') {
          local_1a0 = 0.0;
          iVar11 = *ref2::geom::terrainBase;
          *(int **)(puVar27 + -0x10) = ref2::geom::terrainBase;
          local_19c = 0.0;
          pcVar3 = *(code **)(iVar11 + 0xc);
          *(undefined4 *)(puVar27 + -0x14) = 0x8159607;
          lVar32 = (longdouble)(*pcVar3)();
          local_198 = (float)lVar32;
          iVar11 = *ref2::geom::terrainBase;
          *(int **)(puVar27 + -0x10) = ref2::geom::terrainBase;
          pcVar3 = *(code **)(iVar11 + 0x10);
          *(undefined4 *)(puVar27 + -0x14) = 0x815961a;
          lVar32 = (longdouble)(*pcVar3)();
          local_194 = (float)lVar32;
        }
        else {
          iVar11 = *game;
          *(float **)(puVar27 + -0x10) = &local_194;
          *(float **)(puVar27 + -0x14) = &local_198;
          *(float **)(puVar27 + -0x18) = &local_19c;
          *(float **)(puVar27 + -0x1c) = &local_1a0;
          *(int **)(puVar27 + -0x20) = game;
          pcVar3 = *(code **)(iVar11 + 0xc4);
          *(undefined4 *)(puVar27 + -0x24) = 0x81593ea;
          (*pcVar3)();
          local_198 = local_1a0 + local_198;
          local_194 = local_19c + local_194;
        }
        iVar11 = *piVar15;
        *(int **)(puVar27 + -0x10) = piVar15;
        pcVar3 = *(code **)(iVar11 + 0x3c);
        *(undefined4 *)(puVar27 + -0x14) = 0x815941a;
        piVar16 = (int *)(*pcVar3)();
        iVar11 = *piVar16;
        *(int **)(puVar27 + -0x10) = piVar16;
        pcVar3 = *(code **)(iVar11 + 0x38);
        *(undefined4 *)(puVar27 + -0x14) = 0x8159422;
        pGVar19 = (GameServer *)(*pcVar3)();
        if ((((local_1a0 <= *(float *)pGVar19) &&
             (fVar1 = *(float *)(pGVar19 + 8), local_19c <= fVar1)) &&
            (*(float *)pGVar19 <= local_198)) &&
           (uVar31 = (ushort)(fVar1 < local_194) << 8 | (ushort)(NAN(fVar1) || NAN(local_194)) << 10
                     | (ushort)(fVar1 == local_194) << 0xe,
           uVar12 = CONCAT22((short)((uint)pGVar19 >> 0x10),uVar31), (char)(uVar31 >> 8) != '\0')) {
          *(undefined4 *)(puVar27 + -4) = uVar12;
          *(undefined4 *)(puVar27 + -8) = uVar12;
          iVar11 = *ref2::geom::terrainBase;
          *(float *)(puVar27 + -8) = fVar1;
          *(float *)(puVar27 + -0xc) = *(float *)pGVar19;
          *(int **)(puVar27 + -0x10) = ref2::geom::terrainBase;
          pcVar3 = *(code **)(iVar11 + 0x4c);
          *(undefined4 *)(puVar27 + -0x14) = 0x81595a8;
          uVar24 = (*pcVar3)();
          pGVar19 = this;
          if (uVar24 != (byte)this[0x474]) {
            piVar15[0x5e] = 0;
            goto LAB_0815851b;
          }
        }
        fVar1 = (float)piVar15[0x5e];
        *(uint *)(puVar27 + -4) = (uint)(byte)this[0x6c];
        if (param_1 + fVar1 <= (float)*(int *)(puVar27 + -4)) {
          piVar15[0x5e] = (int)(param_1 + fVar1);
        }
        else {
          if (piVar15[0x1b] == -1) {
            local_16c = 0;
            local_168 = 0;
            local_164 = 0;
            iVar11 = *(int *)this;
            *(undefined4 *)(puVar27 + -4) = 1;
            uVar13 = local_168;
            *(undefined4 *)(puVar27 + -8) = 0;
            *(undefined4 *)(puVar27 + -0xc) = 0xffffffff;
            *(undefined4 *)(puVar27 + -0x10) = 0;
            uVar12 = local_16c;
            *(undefined4 *)(puVar27 + -0x14) = uVar13;
            *(undefined4 *)(puVar27 + -0x18) = uVar12;
            *(undefined4 *)(puVar27 + -0x1c) = 0xffffffff;
            *(undefined4 *)(puVar27 + -0x20) = 0xffffffff;
            *(undefined4 *)(puVar27 + -0x24) = 0xffffffff;
            *(float *)(puVar27 + -0x28) = param_1 * *(float *)(this + 0x2e8);
            *(int *)(puVar27 + -0x2c) = piVar15[0x1a];
            *(GameServer **)(puVar27 + -0x30) = this;
            pcVar3 = *(code **)(iVar11 + 0x15c);
            *(undefined4 *)(puVar27 + -0x34) = 0x8159588;
            (*pcVar3)();
          }
          else {
            local_16c = 0;
            local_168 = 0;
            local_164 = 0;
            iVar11 = *(int *)this;
            *(undefined4 *)(puVar27 + -4) = 1;
            *(undefined4 *)(puVar27 + -8) = 0;
            *(undefined4 *)(puVar27 + -0xc) = 0xffffffff;
            *(undefined4 *)(puVar27 + -0x10) = 0;
            *(undefined4 *)(puVar27 + -0x14) = local_168;
            *(undefined4 *)(puVar27 + -0x18) = local_16c;
            *(undefined4 *)(puVar27 + -0x1c) = 0xffffffff;
            *(undefined4 *)(puVar27 + -0x20) = 0xffffffff;
            *(undefined4 *)(puVar27 + -0x24) = 0xffffffff;
            *(float *)(puVar27 + -0x28) = param_1 * *(float *)(this + 0x2e8);
            iVar10 = *piVar15;
            *(int **)(puVar27 + -0x30) = piVar15;
            pcVar3 = *(code **)(iVar10 + 0x3c);
            *(undefined4 *)(puVar27 + -0x34) = 0x8159503;
            uVar12 = (*pcVar3)();
            *(undefined4 *)(puVar27 + -0x2c) = uVar12;
            *(GameServer **)(puVar27 + -0x30) = this;
            pcVar3 = *(code **)(iVar11 + 0x15c);
            *(undefined4 *)(puVar27 + -0x34) = 0x8159510;
            (*pcVar3)();
          }
          *(uint *)(puVar27 + -4) = (uint)(byte)this[0x6c];
          piVar15[0x5e] = (int)(float)*(short *)(puVar27 + -4);
          pGVar19 = this;
        }
      }
LAB_0815851b:
      local_174 = (float *)*local_174;
      pGVar25 = local_1b0;
    } while (local_174 != *(float **)local_1b0);
  }
  pGVar17 = this;
  if (*(int *)(this + 0x10) == 5) {
    *(GameServer **)(puVar27 + -4) = pGVar25;
    *(GameServer **)(puVar27 + -8) = pGVar25;
    iVar11 = *ref2::world::scoreManager;
    *(undefined4 *)(puVar27 + -0xc) = 1;
    *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
    pcVar3 = *(code **)(iVar11 + 0x10);
    *(undefined4 *)(puVar27 + -0x14) = 0x815936b;
    uVar12 = (*pcVar3)();
    *(int *)(puVar27 + -0xc) = normalTicketCount;
    *(undefined4 *)(puVar27 + -0x10) = uVar12;
    *(undefined4 *)(puVar27 + -0x14) = 0x815937a;
    ref2::world::TeamScore::setTickets(*(TeamScore **)(puVar27 + -0x10),*(int *)(puVar27 + -0xc));
    pGVar25 = *(GameServer **)(puVar27 + -0x10);
    pGVar17 = *(GameServer **)(puVar27 + -0xc);
    iVar11 = *ref2::world::scoreManager;
    *(undefined4 *)(puVar27 + -0xc) = 2;
    *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
    pcVar3 = *(code **)(iVar11 + 0x10);
    *(undefined4 *)(puVar27 + -0x14) = 0x8159389;
    uVar12 = (*pcVar3)();
    pGVar29 = DAT_086c94e4;
    *(GameServer **)(puVar27 + -0xc) = DAT_086c94e4;
    *(undefined4 *)(puVar27 + -0x10) = uVar12;
    *(undefined4 *)(puVar27 + -0x14) = 0x8159398;
    ref2::world::TeamScore::setTickets(*(TeamScore **)(puVar27 + -0x10),*(int *)(puVar27 + -0xc));
    pGVar19 = extraout_ECX_20;
  }
  if ((this[0x4ec] != (GameServer)0x0) &&
     (*(float *)(this + 0x210) + *(float *)(this + 0x214) < (float)_mWorldTime)) {
    uVar12 = CONCAT31((int3)((uint)pGVar25 >> 8),1);
    pGVar29 = (GameServer *)0x1;
    local_174 = (float *)**(float **)local_1b0;
    if (local_174 != *(float **)local_1b0) {
      do {
        pGVar17 = (GameServer *)local_174[2];
        *(GameServer **)(puVar27 + -0x10) = pGVar17;
        *(undefined4 *)(puVar27 + -0x14) = 0x8159313;
        iVar11 = getBFPlayer(*(IPlayer **)(puVar27 + -0x10));
        if (*(char *)(iVar11 + 0x79) != '\0') {
          if (*(int *)(iVar11 + 0x7c) == 1) {
            uVar12 = 0;
          }
          else if (*(int *)(iVar11 + 0x7c) == 2) {
            pGVar29 = (GameServer *)0x0;
          }
        }
        pGVar19 = extraout_ECX_19;
        if (((char)uVar12 == '\0') && (pGVar19 = pGVar29, (char)pGVar29 == '\0')) break;
        local_174 = (float *)*local_174;
        pGVar17 = local_1b0;
      } while (local_174 != *(float **)local_1b0);
    }
    if ((char)uVar12 != '\0') {
      *(undefined4 *)(puVar27 + -4) = uVar12;
      *(undefined4 *)(puVar27 + -8) = uVar12;
      iVar11 = *ref2::world::scoreManager;
      *(undefined4 *)(puVar27 + -0xc) = 1;
      *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
      pcVar3 = *(code **)(iVar11 + 0x10);
      *(undefined4 *)(puVar27 + -0x14) = 0x81592f5;
      uVar12 = (*pcVar3)();
      *(undefined4 *)(puVar27 + -0xc) = 0;
      *(undefined4 *)(puVar27 + -0x10) = uVar12;
      *(undefined4 *)(puVar27 + -0x14) = 0x81592ff;
      ref2::world::TeamScore::setTickets(*(TeamScore **)(puVar27 + -0x10),*(int *)(puVar27 + -0xc));
      pGVar19 = extraout_ECX_18;
    }
    if ((char)pGVar29 != '\0') {
      *(GameServer **)(puVar27 + -4) = pGVar17;
      *(GameServer **)(puVar27 + -8) = pGVar17;
      iVar11 = *ref2::world::scoreManager;
      *(undefined4 *)(puVar27 + -0xc) = 2;
      *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
      pcVar3 = *(code **)(iVar11 + 0x10);
      *(undefined4 *)(puVar27 + -0x14) = 0x81592d4;
      uVar12 = (*pcVar3)();
      *(undefined4 *)(puVar27 + -0xc) = 0;
      *(undefined4 *)(puVar27 + -0x10) = uVar12;
      *(undefined4 *)(puVar27 + -0x14) = 0x81592de;
      ref2::world::TeamScore::setTickets(*(TeamScore **)(puVar27 + -0x10),*(int *)(puVar27 + -0xc));
      pGVar19 = extraout_ECX_17;
    }
  }
  iVar11 = *(int *)(this + 0x10);
  if (((iVar11 == 2) || (iVar11 == 4)) || (iVar11 == 5)) {
    iVar11 = *ref2::world::objectManager;
    *(int **)(puVar27 + -0x10) = ref2::world::objectManager;
    pcVar3 = *(code **)(iVar11 + 0x7c);
    *(undefined4 *)(puVar27 + -0x14) = 0x8158c27;
    piVar15 = (int *)(*pcVar3)();
    local_1e0 = 0;
    local_1e4 = 0;
    iVar11 = piVar15[1];
    iVar10 = *piVar15;
    for (uVar24 = 0; uVar24 < (uint)(iVar11 - iVar10 >> 2); uVar24 = uVar24 + 1) {
      iVar5 = *(int *)(uVar24 * 4 + *piVar15);
      if (iVar5 != 0) {
        if (*(int *)(iVar5 + 0x174) == 1) {
          *(int *)(puVar27 + -0x10) = iVar5;
          *(undefined4 *)(puVar27 + -0x14) = 0x8158c9e;
          iVar11 = ref2::world::ControlPoint::getAreaValueTeam1(*(ControlPoint **)(puVar27 + -0x10))
          ;
          local_1e0 = local_1e0 + iVar11;
        }
        else {
          if (*(int *)(iVar5 + 0x174) != 2) goto LAB_08158c71;
          *(int *)(puVar27 + -0x10) = iVar5;
          *(undefined4 *)(puVar27 + -0x14) = 0x8158c7d;
          iVar11 = ref2::world::ControlPoint::getAreaValueTeam2(*(ControlPoint **)(puVar27 + -0x10))
          ;
          local_1e4 = local_1e4 + iVar11;
        }
        iVar11 = piVar15[1];
        iVar10 = *piVar15;
      }
LAB_08158c71:
    }
    iVar11 = 0;
    *(undefined4 *)(puVar27 + -4) = 0x8158cb5;
    uVar33 = getBFSpawnPointManager();
    uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
    *(undefined4 *)(puVar27 + -4) = uVar12;
    *(undefined4 *)(puVar27 + -8) = uVar12;
    *(undefined4 *)(puVar27 + -0xc) = 1;
    *(int *)(puVar27 + -0x10) = (int)uVar33;
    *(undefined4 *)(puVar27 + -0x14) = 0x8158cbf;
    piVar15 = (int *)BFSpawnPointManager::getGroupsForTeam
                               (*(BFSpawnPointManager **)(puVar27 + -0x10),*(int *)(puVar27 + -0xc))
    ;
    for (local_1a4 = *(undefined4 **)*piVar15; local_1a4 != (undefined4 *)*piVar15;
        local_1a4 = (undefined4 *)*local_1a4) {
      iVar11 = iVar11 + 1;
    }
    *(undefined4 *)(puVar27 + -4) = 0x8158ce6;
    uVar12 = getBFSpawnPointManager();
    *(uint *)(puVar27 + -4) = uVar24;
    *(uint *)(puVar27 + -8) = uVar24;
    *(undefined4 *)(puVar27 + -0xc) = 2;
    *(undefined4 *)(puVar27 + -0x10) = uVar12;
    *(undefined4 *)(puVar27 + -0x14) = 0x8158cf0;
    puVar14 = (undefined4 *)
              BFSpawnPointManager::getGroupsForTeam
                        (*(BFSpawnPointManager **)(puVar27 + -0x10),*(int *)(puVar27 + -0xc));
    piVar15 = (int *)*puVar14;
    *(undefined2 *)(puVar27 + -8) = 0;
    *(int **)(puVar27 + -0xc) = piVar15;
    pGVar17 = (GameServer *)*piVar15;
    *(GameServer **)(puVar27 + -0x10) = pGVar17;
    *(undefined4 *)(puVar27 + -0x14) = 0x8158d01;
    pGVar29 = (GameServer *)std::__distance<std::_List_iterator<int,int_const&,int_const*>>();
    local_1e5 = 0;
    local_1e6 = 0;
    local_1e7 = '\x01';
    local_1e8 = '\x01';
    pGVar19 = extraout_ECX_07;
    if (iVar11 == 0) {
      *(undefined4 *)(puVar27 + -4) = 0x81592a6;
      uVar12 = getBFSpawnPointManager();
      *(undefined4 *)(puVar27 + -4) = extraout_ECX_15;
      *(undefined4 *)(puVar27 + -8) = extraout_ECX_15;
      *(undefined4 *)(puVar27 + -0xc) = 1;
      *(undefined4 *)(puVar27 + -0x10) = uVar12;
      *(undefined4 *)(puVar27 + -0x14) = 0x81592b0;
      bVar8 = BFSpawnPointManager::canTeamGetAnySpawnGroup
                        (*(BFSpawnPointManager **)(puVar27 + -0x10),*(int *)(puVar27 + -0xc));
      local_1e5 = bVar8 ^ 1;
      pGVar19 = extraout_ECX_16;
    }
    if (pGVar29 == (GameServer *)0x0) {
      *(undefined4 *)(puVar27 + -4) = 0x8159282;
      uVar33 = getBFSpawnPointManager();
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      *(undefined4 *)(puVar27 + -4) = uVar12;
      *(undefined4 *)(puVar27 + -8) = uVar12;
      *(undefined4 *)(puVar27 + -0xc) = 2;
      *(int *)(puVar27 + -0x10) = (int)uVar33;
      *(undefined4 *)(puVar27 + -0x14) = 0x815928c;
      bVar8 = BFSpawnPointManager::canTeamGetAnySpawnGroup
                        (*(BFSpawnPointManager **)(puVar27 + -0x10),*(int *)(puVar27 + -0xc));
      local_1e6 = bVar8 ^ 1;
      pGVar19 = extraout_ECX_14;
    }
    uVar30 = (undefined1)in_FPUControlWord;
    if ((iVar11 == 0) || (pGVar29 == (GameServer *)0x0)) {
      local_174 = (float *)**(float **)local_1b0;
      pGVar19 = local_1b0;
      if (local_174 != *(float **)local_1b0) {
        do {
          *(float *)(puVar27 + -0x10) = local_174[2];
          *(undefined4 *)(puVar27 + -0x14) = 0x8159222;
          iVar10 = getBFPlayer(*(IPlayer **)(puVar27 + -0x10));
          uVar30 = (undefined1)in_FPUControlWord;
          if (*(char *)(iVar10 + 0x79) != '\0') {
            if (*(int *)(iVar10 + 0x7c) == 1) {
              local_1e7 = '\0';
            }
            else if (*(int *)(iVar10 + 0x7c) == 2) {
              local_1e8 = '\0';
            }
          }
          pGVar19 = extraout_ECX_13;
          if ((local_1e7 == '\0') && (local_1e8 == '\0')) break;
          local_174 = (float *)*local_174;
          pGVar17 = local_1b0;
        } while (local_174 != *(float **)local_1b0);
      }
      if (pGVar29 != (GameServer *)0x0) goto LAB_08158d68;
      if (local_1e8 == '\0') {
        if (local_1e6 == 0) goto LAB_08158d68;
        goto LAB_08158d75;
      }
LAB_08158d8b:
      *(float *)(this + 0x1e0) = *(float *)(this + 0x1e0) - param_1;
LAB_08158d9d:
      pGVar19 = this;
      if (*(float *)(this + 0x1e0) < 0.0) {
        if ((pGVar29 == (GameServer *)0x0) && ((local_1e8 != '\0' || (local_1e6 != 0)))) {
          fVar1 = *(float *)(this + 0x1ec);
        }
        else {
          fVar1 = *(float *)(this + 0x1e4);
        }
        local_1a8 = CONCAT11(0xc,uVar30);
        iVar10 = (int)ROUND(-*(float *)(this + 0x1e0) / (_DAT_08674bb8 / fVar1));
        pGVar17 = (GameServer *)(iVar10 + 1);
        local_1ac = iVar10;
        *(int *)(puVar27 + -4) = iVar10;
        *(int *)(puVar27 + -8) = iVar10;
        iVar10 = *ref2::world::scoreManager;
        *(undefined4 *)(puVar27 + -0xc) = 2;
        *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
        pcVar3 = *(code **)(iVar10 + 0x10);
        *(undefined4 *)(puVar27 + -0x14) = 0x8158e2c;
        uVar12 = (*pcVar3)();
        *(GameServer **)(puVar27 + -0xc) = pGVar17;
        *(undefined4 *)(puVar27 + -0x10) = uVar12;
        *(undefined4 *)(puVar27 + -0x14) = 0x8158e35;
        ref2::world::TeamScore::subTicket(*(TeamScore **)(puVar27 + -0x10),*(int *)(puVar27 + -0xc))
        ;
        if ((pGVar29 == (GameServer *)0x0) && ((local_1e8 != '\0' || (local_1e6 != 0)))) {
          *(GameServer **)(puVar27 + -4) = pGVar17;
          *(float *)(this + 0x1e0) =
               (_DAT_08674bb8 / *(float *)(this + 0x1ec)) * (float)*(int *)(puVar27 + -4) +
               *(float *)(this + 0x1e0);
          pGVar19 = extraout_ECX_08;
          pGVar17 = this;
        }
        else {
          *(GameServer **)(puVar27 + -4) = pGVar17;
          *(float *)(this + 0x1e0) =
               (_DAT_08674bb8 / *(float *)(this + 0x1e4)) * (float)*(int *)(puVar27 + -4) +
               *(float *)(this + 0x1e0);
          pGVar19 = extraout_ECX_08;
        }
      }
    }
    else {
LAB_08158d68:
      if (99 < local_1e0) {
LAB_08158d75:
        if ((local_1e8 != '\0') || (local_1e6 != 0)) goto LAB_08158d8b;
        *(float *)(this + 0x1e0) =
             *(float *)(this + 0x1e0) - ((float)local_1e0 * param_1) / _DAT_086644ac;
        goto LAB_08158d9d;
      }
      *(float *)(this + 0x1e0) = _DAT_08674bb8 / *(float *)(this + 0x1e4);
    }
    if (iVar11 == 0) {
      if (local_1e7 == '\0') {
        if (local_1e5 == 0) goto LAB_08158e92;
        goto LAB_08158e9f;
      }
LAB_08158eb5:
      *(float *)(this + 0x1d4) = *(float *)(this + 0x1d4) - param_1;
LAB_08158ec7:
      fVar1 = *(float *)(this + 0x1d4);
      if (0.0 <= fVar1) {
        iVar11 = *(int *)(this + 0x10);
        pGVar19 = this;
      }
      else {
        if ((iVar11 == 0) && ((local_1e7 != '\0' || (local_1e5 != 0)))) {
          fVar2 = *(float *)(this + 0x1ec);
        }
        else {
          fVar2 = *(float *)(this + 0x1d8);
        }
        local_1a6 = uVar30;
        *(GameServer **)(puVar27 + -4) = pGVar29;
        *(GameServer **)(puVar27 + -8) = pGVar29;
        local_1ac = (int)ROUND(-fVar1 / (_DAT_08674bb8 / fVar2));
        pGVar17 = (GameServer *)(local_1ac + 1);
        iVar10 = *ref2::world::scoreManager;
        local_1a8 = CONCAT11(0xc,uVar30);
        *(undefined4 *)(puVar27 + -0xc) = 1;
        *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
        pcVar3 = *(code **)(iVar10 + 0x10);
        *(undefined4 *)(puVar27 + -0x14) = 0x8158f56;
        uVar30 = local_1a6;
        uVar12 = (*pcVar3)();
        *(GameServer **)(puVar27 + -0xc) = pGVar17;
        *(undefined4 *)(puVar27 + -0x10) = uVar12;
        *(undefined4 *)(puVar27 + -0x14) = 0x8158f5f;
        ref2::world::TeamScore::subTicket(*(TeamScore **)(puVar27 + -0x10),*(int *)(puVar27 + -0xc))
        ;
        if ((iVar11 == 0) && ((local_1e7 != '\0' || (local_1e5 != 0)))) {
          *(GameServer **)(puVar27 + -4) = pGVar17;
          iVar11 = *(int *)(this + 0x10);
          *(float *)(this + 0x1d4) =
               (_DAT_08674bb8 / *(float *)(this + 0x1ec)) * (float)*(int *)(puVar27 + -4) +
               *(float *)(this + 0x1d4);
          pGVar19 = extraout_ECX_09;
        }
        else {
          *(GameServer **)(puVar27 + -4) = pGVar17;
          iVar11 = *(int *)(this + 0x10);
          *(float *)(this + 0x1d4) =
               (_DAT_08674bb8 / *(float *)(this + 0x1d8)) * (float)*(int *)(puVar27 + -4) +
               *(float *)(this + 0x1d4);
          pGVar19 = extraout_ECX_09;
          pGVar17 = this;
        }
      }
    }
    else {
LAB_08158e92:
      if (99 < local_1e4) {
LAB_08158e9f:
        if ((local_1e7 != '\0') || (local_1e5 != 0)) goto LAB_08158eb5;
        *(float *)(this + 0x1d4) =
             *(float *)(this + 0x1d4) - ((float)local_1e4 * param_1) / _DAT_086644ac;
        pGVar17 = this;
        goto LAB_08158ec7;
      }
      *(float *)(this + 0x1d4) = _DAT_08674bb8 / *(float *)(this + 0x1d8);
      iVar11 = *(int *)(this + 0x10);
    }
    if (iVar11 == 5) {
      *(GameServer **)(puVar27 + -4) = pGVar29;
      *(GameServer **)(puVar27 + -8) = pGVar29;
      iVar11 = *ref2::world::scoreManager;
      *(undefined4 *)(puVar27 + -0xc) = 1;
      *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
      pcVar3 = *(code **)(iVar11 + 0x10);
      *(undefined4 *)(puVar27 + -0x14) = 0x8158fc1;
      iVar11 = (*pcVar3)();
      normalTicketCount = *(int *)(iVar11 + 0x48);
      uVar12 = *(undefined4 *)(puVar27 + -0xc);
      iVar11 = *ref2::world::scoreManager;
      *(undefined4 *)(puVar27 + -0xc) = 2;
      *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
      pcVar3 = *(code **)(iVar11 + 0x10);
      *(undefined4 *)(puVar27 + -0x14) = 0x8158fd8;
      iVar11 = (*pcVar3)();
      DAT_086c94e4 = *(GameServer **)(iVar11 + 0x48);
      *(undefined4 *)(puVar27 + -0xc) = 2;
      *(undefined4 *)(puVar27 + -0x10) = ref2::world::objectiveManager;
      *(undefined4 *)(puVar27 + -0x14) = 0x8158ff0;
      piVar15 = (int *)ref2::world::ObjectiveManager::getRootObjective(*(int *)(puVar27 + -0x10));
      if (piVar15 == (int *)0x0) {
        lVar32 = (longdouble)0;
      }
      else {
        iVar11 = *piVar15;
        *(int **)(puVar27 + -0x10) = piVar15;
        pcVar3 = *(code **)(iVar11 + 0xf8);
        *(undefined4 *)(puVar27 + -0x14) = 0x8159009;
        lVar32 = (longdouble)(*pcVar3)();
      }
      local_1a6 = uVar30;
      *(undefined4 *)(puVar27 + -4) = uVar12;
      *(undefined4 *)(puVar27 + -8) = uVar12;
      iVar11 = (int)ROUND((longdouble)normalTicketCount * ((longdouble)_DAT_0866ebd4 - lVar32));
      iVar10 = *ref2::world::scoreManager;
      local_1ac = iVar11;
      local_1a8 = CONCAT11(0xc,uVar30);
      *(undefined4 *)(puVar27 + -0xc) = 1;
      *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
      pcVar3 = *(code **)(iVar10 + 0x10);
      *(undefined4 *)(puVar27 + -0x14) = 0x8159057;
      uVar30 = local_1a6;
      uVar12 = (*pcVar3)();
      *(int *)(puVar27 + -0xc) = iVar11;
      *(undefined4 *)(puVar27 + -0x10) = uVar12;
      *(undefined4 *)(puVar27 + -0x14) = 0x8159060;
      ref2::world::TeamScore::setTickets(*(TeamScore **)(puVar27 + -0x10),*(int *)(puVar27 + -0xc));
      pGVar17 = *(GameServer **)(puVar27 + -0x10);
      *(undefined4 *)(puVar27 + -0xc) = 1;
      *(undefined4 *)(puVar27 + -0x10) = ref2::world::objectiveManager;
      *(undefined4 *)(puVar27 + -0x14) = 0x8159070;
      piVar15 = (int *)ref2::world::ObjectiveManager::getRootObjective(*(int *)(puVar27 + -0x10));
      if (piVar15 == (int *)0x0) {
        lVar32 = (longdouble)0;
        uVar12 = extraout_ECX_10;
      }
      else {
        iVar11 = *piVar15;
        *(int **)(puVar27 + -0x10) = piVar15;
        pcVar3 = *(code **)(iVar11 + 0xf8);
        *(undefined4 *)(puVar27 + -0x14) = 0x8159085;
        lVar32 = (longdouble)(*pcVar3)();
        uVar12 = extraout_ECX_11;
      }
      *(undefined4 *)(puVar27 + -4) = uVar12;
      *(undefined4 *)(puVar27 + -8) = uVar12;
      iVar11 = (int)ROUND((longdouble)(int)DAT_086c94e4 * ((longdouble)_DAT_0866ebd4 - lVar32));
      iVar10 = *ref2::world::scoreManager;
      local_1ac = iVar11;
      local_1a8 = CONCAT11(0xc,uVar30);
      *(undefined4 *)(puVar27 + -0xc) = 2;
      *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
      pcVar3 = *(code **)(iVar10 + 0x10);
      *(undefined4 *)(puVar27 + -0x14) = 0x81590d3;
      uVar12 = (*pcVar3)();
      pGVar29 = *(GameServer **)(puVar27 + -0x10);
      *(int *)(puVar27 + -0xc) = iVar11;
      *(undefined4 *)(puVar27 + -0x10) = uVar12;
      *(undefined4 *)(puVar27 + -0x14) = 0x81590dc;
      ref2::world::TeamScore::setTickets(*(TeamScore **)(puVar27 + -0x10),*(int *)(puVar27 + -0xc));
      iVar11 = *(int *)(this + 0x10);
      pGVar19 = extraout_ECX_12;
    }
  }
  uVar24 = 0xffffffff;
  if ((iVar11 == 2) || (iVar11 == 4)) {
    *(GameServer **)(puVar27 + -4) = pGVar17;
    *(GameServer **)(puVar27 + -8) = pGVar17;
    iVar11 = *ref2::world::scoreManager;
    *(undefined4 *)(puVar27 + -0xc) = 1;
    *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
    pcVar3 = *(code **)(iVar11 + 0x10);
    *(undefined4 *)(puVar27 + -0x14) = 0x8158ba3;
    uVar33 = (*pcVar3)();
    uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar11 = (int)uVar33;
    if (*(int *)(iVar11 + 0x48) < 1) {
      *(undefined4 *)(puVar27 + -4) = uVar12;
      *(undefined4 *)(puVar27 + -8) = uVar12;
      iVar11 = *ref2::world::scoreManager;
      *(undefined4 *)(puVar27 + -0xc) = 2;
      *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
      pcVar3 = *(code **)(iVar11 + 0x10);
      *(undefined4 *)(puVar27 + -0x14) = 0x8158c06;
      iVar11 = (*pcVar3)();
      iVar11 = *(int *)(iVar11 + 0x48);
      if (iVar11 < 1) {
        uVar24 = 0;
        pGVar19 = extraout_ECX_06;
        goto LAB_081585ce;
      }
    }
    *(int *)(puVar27 + -4) = iVar11;
    *(int *)(puVar27 + -8) = iVar11;
    iVar11 = *ref2::world::scoreManager;
    *(undefined4 *)(puVar27 + -0xc) = 1;
    *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
    pcVar3 = *(code **)(iVar11 + 0x10);
    *(undefined4 *)(puVar27 + -0x14) = 0x8158bbc;
    iVar11 = (*pcVar3)();
    iVar11 = *(int *)(iVar11 + 0x48);
    if (iVar11 < 1) {
      uVar24 = 2;
      pGVar19 = extraout_ECX_04;
    }
    else {
      *(int *)(puVar27 + -4) = iVar11;
      *(int *)(puVar27 + -8) = iVar11;
      iVar11 = *ref2::world::scoreManager;
      *(undefined4 *)(puVar27 + -0xc) = 2;
      *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
      pcVar3 = *(code **)(iVar11 + 0x10);
      *(undefined4 *)(puVar27 + -0x14) = 0x8158bd5;
      iVar11 = (*pcVar3)();
      pGVar19 = extraout_ECX_05;
      if (*(int *)(iVar11 + 0x48) < 1) {
        uVar24 = 1;
      }
    }
  }
LAB_081585ce:
  if (*(int *)(this + 0xe0) != 0) {
    uVar12 = *(undefined4 *)(this + 0xe0);
    *(undefined4 *)(puVar27 + -4) = 0;
    *(undefined4 *)(puVar27 + -8) = uVar12;
    if ((double)*(longlong *)(puVar27 + -8) < _mWorldTime) {
      iVar11 = *(int *)(this + 0x10);
      if ((iVar11 == 2) || (iVar11 == 4)) {
        GVar7 = this[0x473];
        if (GVar7 != (GameServer)0x0) goto LAB_08158a4d;
        *(GameServer **)(puVar27 + -4) = pGVar29;
        *(GameServer **)(puVar27 + -8) = pGVar29;
        iVar11 = *ref2::world::scoreManager;
        *(undefined4 *)(puVar27 + -0xc) = 1;
        *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
        pcVar3 = *(code **)(iVar11 + 0x10);
        *(undefined4 *)(puVar27 + -0x14) = 0x8158b30;
        iVar11 = (*pcVar3)();
        iVar11 = *(int *)(iVar11 + 0x48);
        uVar12 = *(undefined4 *)(this + 0xc4);
        *(undefined4 *)(puVar27 + -4) = 0;
        *(undefined4 *)(puVar27 + -8) = uVar12;
        iVar10 = *(int *)(this + 0x1c);
        fVar1 = *(float *)(this + 500);
        iVar5 = *ref2::world::scoreManager;
        *(undefined4 *)(puVar27 + -0xc) = 2;
        *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
        local_20c = (float)iVar11 /
                    ((float)iVar10 * _DAT_08674bb4 * (float)*(longlong *)(puVar27 + -8) * fVar1);
        pcVar3 = *(code **)(iVar5 + 0x10);
        *(undefined4 *)(puVar27 + -0x14) = 0x8158b70;
        iVar11 = (*pcVar3)();
        iVar11 = *(int *)(iVar11 + 0x48);
        uVar12 = *(undefined4 *)(this + 200);
        *(undefined4 *)(puVar27 + -4) = 0;
        *(undefined4 *)(puVar27 + -8) = uVar12;
        fVar1 = (float)*(longlong *)(puVar27 + -8) * *(float *)(this + 500);
        pGVar19 = extraout_ECX_03;
LAB_08158aca:
        fVar1 = (float)iVar11 / ((float)*(int *)(this + 0x1c) * _DAT_08674bb4 * fVar1);
        if (fVar1 < local_20c) goto LAB_08158645;
        uVar24 = 2;
        if (fVar1 <= local_20c) {
          uVar24 = 0;
        }
      }
      else if (iVar11 == 5) {
        GVar7 = this[0x473];
        if (GVar7 == (GameServer)0x0) {
          *(GameServer **)(puVar27 + -4) = this;
          *(GameServer **)(puVar27 + -8) = this;
          iVar11 = *ref2::world::scoreManager;
          *(undefined4 *)(puVar27 + -0xc) = 1;
          *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
          pcVar3 = *(code **)(iVar11 + 0x10);
          *(undefined4 *)(puVar27 + -0x14) = 0x8158a6b;
          iVar11 = (*pcVar3)();
          iVar11 = *(int *)(iVar11 + 0x48);
          uVar12 = *(undefined4 *)(this + 0xc4);
          *(undefined4 *)(puVar27 + -4) = 0;
          *(undefined4 *)(puVar27 + -8) = uVar12;
          iVar10 = *(int *)(this + 0x1c);
          fVar1 = *(float *)(this + 0x1f8);
          iVar5 = *ref2::world::scoreManager;
          *(undefined4 *)(puVar27 + -0xc) = 2;
          *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
          local_20c = (float)iVar11 /
                      ((float)iVar10 * _DAT_08674bb4 * (float)*(longlong *)(puVar27 + -8) * fVar1);
          pcVar3 = *(code **)(iVar5 + 0x10);
          *(undefined4 *)(puVar27 + -0x14) = 0x8158aab;
          iVar11 = (*pcVar3)();
          iVar11 = *(int *)(iVar11 + 0x48);
          uVar12 = *(undefined4 *)(this + 200);
          *(undefined4 *)(puVar27 + -4) = 0;
          *(undefined4 *)(puVar27 + -8) = uVar12;
          fVar1 = (float)*(longlong *)(puVar27 + -8) * *(float *)(this + 0x1f8);
          pGVar19 = extraout_ECX_02;
          goto LAB_08158aca;
        }
LAB_08158a4d:
        uVar24 = (GVar7 == (GameServer)0x1) + 1;
      }
      else {
        *(uint *)(puVar27 + -4) = uVar24;
        *(uint *)(puVar27 + -8) = uVar24;
        iVar11 = *ref2::world::scoreManager;
        *(undefined4 *)(puVar27 + -0xc) = 1;
        *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
        pcVar3 = *(code **)(iVar11 + 0x10);
        *(undefined4 *)(puVar27 + -0x14) = 0x8158627;
        iVar11 = (*pcVar3)();
        iVar11 = *(int *)(iVar11 + 0x20);
        iVar10 = *ref2::world::scoreManager;
        *(undefined4 *)(puVar27 + -0xc) = 2;
        *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
        pcVar3 = *(code **)(iVar10 + 0x10);
        *(undefined4 *)(puVar27 + -0x14) = 0x8158639;
        iVar10 = (*pcVar3)();
        pGVar19 = extraout_ECX_00;
        if (*(int *)(iVar10 + 0x20) < iVar11) {
LAB_08158645:
          uVar24 = 1;
        }
        else {
          *(GameServer **)(puVar27 + -4) = pGVar29;
          *(GameServer **)(puVar27 + -8) = pGVar29;
          iVar11 = *ref2::world::scoreManager;
          *(undefined4 *)(puVar27 + -0xc) = 1;
          *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
          pcVar3 = *(code **)(iVar11 + 0x10);
          *(undefined4 *)(puVar27 + -0x14) = 0x8158a1a;
          iVar11 = (*pcVar3)();
          iVar11 = *(int *)(iVar11 + 0x20);
          iVar10 = *ref2::world::scoreManager;
          *(undefined4 *)(puVar27 + -0xc) = 2;
          *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
          pcVar3 = *(code **)(iVar10 + 0x10);
          *(undefined4 *)(puVar27 + -0x14) = 0x8158a2c;
          iVar10 = (*pcVar3)();
          uVar24 = (uint)(iVar11 < *(int *)(iVar10 + 0x20)) * 2;
          pGVar19 = extraout_ECX_01;
        }
      }
    }
  }
  if (uVar24 == 0xffffffff) {
    return;
  }
  *(GameServer **)(puVar27 + -4) = pGVar19;
  *(GameServer **)(puVar27 + -8) = pGVar19;
  iVar11 = *ref2::world::scoreManager;
  *(uint *)(puVar27 + -0xc) = uVar24 & 0xff;
  *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
  pcVar3 = *(code **)(iVar11 + 0x54);
  *(undefined4 *)(puVar27 + -0x14) = 0x8158662;
  (*pcVar3)();
  iVar11 = *(int *)this;
  *(undefined4 *)(puVar27 + -0xc) = 2;
  *(GameServer **)(puVar27 + -0x10) = this;
  pcVar3 = *(code **)(iVar11 + 0x78);
  *(undefined4 *)(puVar27 + -0x14) = 0x815866f;
  (*pcVar3)();
  iVar11 = *(int *)(this + 0x10);
  if ((iVar11 == 2) || (iVar11 == 4)) {
    iVar11 = *ref2::world::scoreManager;
    *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
    pcVar3 = *(code **)(iVar11 + 0x58);
    *(undefined4 *)(puVar27 + -0x14) = 0x8158800;
    uVar24 = (*pcVar3)();
    uVar20 = uVar24 & 0xff;
    if (uVar20 != 0) {
      *(uint *)(puVar27 + -4) = uVar24;
      *(uint *)(puVar27 + -8) = uVar24;
      local_1ec = 0.0;
      iVar11 = *ref2::world::scoreManager;
      *(undefined4 *)(puVar27 + -0xc) = 1;
      *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
      pcVar3 = *(code **)(iVar11 + 0x10);
      *(undefined4 *)(puVar27 + -0x14) = 0x8158824;
      iVar11 = (*pcVar3)();
      iVar11 = *(int *)(iVar11 + 0x48);
      uVar12 = *(undefined4 *)(this + 0xc4);
      *(undefined4 *)(puVar27 + -4) = 0;
      *(undefined4 *)(puVar27 + -8) = uVar12;
      iVar10 = *(int *)(this + 0x1c);
      fVar1 = *(float *)(this + 500);
      iVar5 = *ref2::world::scoreManager;
      *(undefined4 *)(puVar27 + -0xc) = 2;
      *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
      local_20c = (float)iVar11 /
                  ((float)iVar10 * _DAT_08674bb4 * (float)*(longlong *)(puVar27 + -8) * fVar1);
      pcVar3 = *(code **)(iVar5 + 0x10);
      *(undefined4 *)(puVar27 + -0x14) = 0x8158864;
      iVar11 = (*pcVar3)();
      iVar11 = *(int *)(iVar11 + 0x48);
      uVar12 = *(undefined4 *)(this + 200);
      *(undefined4 *)(puVar27 + -4) = 0;
      *(undefined4 *)(puVar27 + -8) = uVar12;
      fVar1 = (float)iVar11 /
              ((float)*(longlong *)(puVar27 + -8) * *(float *)(this + 500) *
              (float)*(int *)(this + 0x1c) * _DAT_08674bb4);
      if (uVar20 == 1) {
        uVar31 = (ushort)(local_20c < fVar1) << 8 | (ushort)(NAN(local_20c) || NAN(fVar1)) << 10 |
                 (ushort)(local_20c == fVar1) << 0xe;
        uVar18 = (undefined2)((uint)uVar12 >> 0x10);
        uVar12 = CONCAT22(uVar18,uVar31);
        if ((char)(uVar31 >> 8) == '\0') {
          local_1ec = local_20c - fVar1;
          goto LAB_081588b2;
        }
      }
      uVar18 = (undefined2)((uint)uVar12 >> 0x10);
      if ((uVar20 == 2) && (local_20c < fVar1)) {
        local_1ec = fVar1 - local_20c;
      }
LAB_081588b2:
      iVar11 = 1;
      fVar1 = *(float *)(this + 0x2f8);
      uVar31 = (ushort)(fVar1 < local_1ec) << 8 | (ushort)(NAN(fVar1) || NAN(local_1ec)) << 10 |
               (ushort)(fVar1 == local_1ec) << 0xe;
      uVar12 = CONCAT22(uVar18,uVar31);
      if ((char)(uVar31 >> 8) != '\0') {
        iVar11 = 2;
        fVar1 = *(float *)(this + 0x2fc);
        uVar31 = (ushort)(fVar1 < local_1ec) << 8 | (ushort)(NAN(fVar1) || NAN(local_1ec)) << 10 |
                 (ushort)(fVar1 == local_1ec) << 0xe;
        uVar12 = CONCAT22((short)((uint)this >> 0x10),uVar31);
        if ((char)(uVar31 >> 8) != '\0') {
          iVar11 = 3;
        }
      }
      *(undefined4 *)(puVar27 + -4) = uVar12;
      *(undefined4 *)(puVar27 + -8) = uVar12;
      iVar10 = *ref2::world::scoreManager;
      *(int *)(puVar27 + -0xc) = iVar11;
      *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
      pcVar3 = *(code **)(iVar10 + 0x5c);
      *(undefined4 *)(puVar27 + -0x14) = 0x81588ff;
      (*pcVar3)();
      if (((*(int *)(setup + 0x15c) == 0) && (*(uint *)(this + 0x30c) != 0)) &&
         (*(uint *)(this + 0x30c) < 0x11)) {
        iVar10 = *ref2::world::playerManager;
        *(int **)(puVar27 + -0x10) = ref2::world::playerManager;
        pcVar3 = *(code **)(iVar10 + 0x20);
        *(undefined4 *)(puVar27 + -0x14) = 0x815893d;
        uVar12 = (*pcVar3)();
        *(undefined4 *)(puVar27 + -0x10) = uVar12;
        *(undefined4 *)(puVar27 + -0x14) = 0x8158945;
        iVar10 = getBFPlayer(*(IPlayer **)(puVar27 + -0x10));
        if (iVar10 != 0) {
          iVar5 = *(int *)(this + 0x300);
          *(int *)(this + 0x304) = iVar5;
          if (*(uint *)(iVar10 + 0x7c) == uVar20) {
            *(int *)(this + 0x300) = iVar11 + iVar5;
          }
          else {
            *(int *)(this + 0x300) = iVar5 + iVar11 * -2;
          }
        }
        iVar11 = *(int *)(this + 0x300);
        iVar10 = *(int *)(&DAT_08674ddc + *(int *)(this + 0x30c) * 4);
        iVar5 = *(int *)(::(anonymous_namespace)::totalDefeat + *(int *)(this + 0x30c) * 4 + 0x3c);
        this[0x310] = (GameServer)(iVar11 < iVar10);
        if (iVar5 < iVar11) {
          *(int *)(this + 0x300) = iVar5;
          iVar11 = iVar5;
        }
        *(int *)(puVar27 + -4) = iVar11 - iVar10;
        iVar11 = *(int *)(puVar27 + -4);
        *(int *)(puVar27 + -4) = iVar5 - iVar10;
        *(float *)(this + 0x314) = (float)iVar11 / (float)*(int *)(puVar27 + -4);
      }
      return;
    }
  }
  else if (iVar11 == 5) {
    iVar11 = *ref2::world::scoreManager;
    *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
    pcVar3 = *(code **)(iVar11 + 0x58);
    *(undefined4 *)(puVar27 + -0x14) = 0x81586ca;
    cVar6 = (*pcVar3)();
    if (cVar6 != '\0') {
      *(GameServer **)(puVar27 + -4) = pGVar29;
      local_1f0 = 0.0;
      *(GameServer **)(puVar27 + -8) = pGVar29;
      iVar11 = *ref2::world::scoreManager;
      *(undefined4 *)(puVar27 + -0xc) = 1;
      *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
      pcVar3 = *(code **)(iVar11 + 0x10);
      *(undefined4 *)(puVar27 + -0x14) = 0x81586ea;
      iVar11 = (*pcVar3)();
      iVar11 = *(int *)(iVar11 + 0x48);
      uVar12 = *(undefined4 *)(this + 0xc4);
      *(undefined4 *)(puVar27 + -4) = 0;
      *(undefined4 *)(puVar27 + -8) = uVar12;
      iVar10 = *(int *)(this + 0x1c);
      fVar1 = *(float *)(this + 0x1f8);
      iVar5 = *ref2::world::scoreManager;
      *(undefined4 *)(puVar27 + -0xc) = 2;
      *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
      local_20c = (float)iVar11 /
                  ((float)iVar10 * _DAT_08674bb4 * (float)*(longlong *)(puVar27 + -8) * fVar1);
      pcVar3 = *(code **)(iVar5 + 0x10);
      *(undefined4 *)(puVar27 + -0x14) = 0x815872a;
      iVar11 = (*pcVar3)();
      iVar11 = *(int *)(iVar11 + 0x48);
      uVar12 = *(undefined4 *)(this + 200);
      *(undefined4 *)(puVar27 + -4) = 0;
      *(undefined4 *)(puVar27 + -8) = uVar12;
      fVar1 = (float)iVar11 /
              ((float)*(longlong *)(puVar27 + -8) * *(float *)(this + 0x1f8) *
              (float)*(int *)(this + 0x1c) * _DAT_08674bb4);
      if ((cVar6 != '\x01') || (local_20c <= fVar1)) {
        if ((cVar6 == '\x02') && (local_20c < fVar1)) {
          local_1f0 = fVar1 - local_20c;
        }
      }
      else {
        local_1f0 = local_20c - fVar1;
      }
      uVar12 = 1;
      if ((*(float *)(this + 0x2f8) <= local_1f0) &&
         (uVar12 = 2, *(float *)(this + 0x2fc) <= local_1f0)) {
        uVar12 = 3;
      }
      *(GameServer **)(puVar27 + -4) = this;
      *(GameServer **)(puVar27 + -8) = this;
      iVar11 = *ref2::world::scoreManager;
      *(undefined4 *)(puVar27 + -0xc) = uVar12;
      goto LAB_0815869e;
    }
  }
  else if (uVar24 != 0) {
    *(GameServer **)(puVar27 + -4) = this;
    *(GameServer **)(puVar27 + -8) = this;
    iVar11 = *ref2::world::scoreManager;
    *(undefined4 *)(puVar27 + -0xc) = 1;
    goto LAB_0815869e;
  }
  *(undefined4 *)(puVar27 + -4) = 0;
  *(undefined4 *)(puVar27 + -8) = 0;
  iVar11 = *ref2::world::scoreManager;
  *(undefined4 *)(puVar27 + -0xc) = 0;
LAB_0815869e:
  *(int **)(puVar27 + -0x10) = ref2::world::scoreManager;
  pcVar3 = *(code **)(iVar11 + 0x5c);
  *(undefined4 *)(puVar27 + -0x14) = 0x81586a2;
  (*pcVar3)();
  return;
}

