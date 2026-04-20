// Original: Skin
// Cleaned: Skin
// Address: 0x0834B0A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::anim::Skin::Skin(std::string const&, bool*, dice::ref2::io::IStream*) */

void __thiscall dice::anim::Skin::Skin(Skin *this,string *param_1,bool *param_2,IStream *param_3)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  bool bVar8;
  vector<unsigned_short,std::allocator<unsigned_short>> *this_00;
  ostream *poVar9;
  uint uVar10;
  BoneManager *this_01;
  int iVar11;
  int iVar12;
  int iVar13;
  vector<short,std::allocator<short>> *this_02;
  undefined4 *extraout_EDX;
  undefined4 *extraout_EDX_00;
  undefined4 *puVar14;
  undefined4 *extraout_EDX_01;
  undefined4 *extraout_EDX_02;
  undefined4 *puVar15;
  undefined1 *puVar16;
  string *psVar17;
  allocator *paVar18;
  Skin *pSVar19;
  int local_3b8;
  int local_3b4;
  int local_3b0;
  int local_3a4;
  int local_398;
  uint local_394;
  undefined2 local_384;
  undefined2 local_382;
  undefined2 local_380;
  undefined2 local_37e;
  undefined2 local_37c;
  ushort local_37a;
  int local_378;
  byte local_371;
  uint local_370;
  char local_36c [256];
  Debug local_26c [16];
  ostream local_25c [236];
  undefined1 local_170 [4];
  int local_16c [4];
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [32];
  undefined2 local_11c;
  undefined2 uStack_11a;
  undefined2 local_118;
  undefined2 uStack_116;
  undefined2 local_114;
  undefined2 uStack_112;
  undefined2 local_110;
  undefined2 uStack_10e;
  undefined2 local_10c;
  undefined2 uStack_10a;
  undefined4 local_108;
  File local_2c [28];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  this[4] = (Skin)0x0;
  *(undefined1 **)this = &DAT_0871273c;
  this_00 = (vector<unsigned_short,std::allocator<unsigned_short>> *)(this + 8);
  *(undefined4 *)(this + 8) = 0;
  this_02 = (vector<short,std::allocator<short>> *)(this + 0x14);
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  ref2::io::File::File(local_2c);
  *param_2 = false;
  if (param_3 == (IStream *)0x0) {
    iVar12 = ref2::io::File::open(local_2c,(char *)param_1,2,0,0);
    if ((char)iVar12 == '\0') goto LAB_0834b264;
    param_3 = (IStream *)ref2::io::File::getStream(local_2c);
  }
  (**(code **)(*(int *)param_3 + 0xc))(param_3,this + 0x2c,4);
  if (*(int *)(this + 0x2c) - 1U < 2) {
    (**(code **)(*(int *)param_3 + 0xc))(param_3,&local_370,4,param_3);
    local_11c = 0;
    uStack_11a = 0;
    local_118 = 0;
    uStack_116 = 0;
    local_114 = 0;
    uStack_112 = 0;
    local_110 = 0;
    uStack_10e = 0;
    local_10c = 0;
    uStack_10a = 0;
    local_108 = 0;
    iVar12 = *(int *)(this + 0x24) - *(int *)(this + 0x20) >> 3;
    if (local_370 < (uint)(iVar12 * -0x55555555)) {
      std::vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>::erase
                (local_170,
                 (vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>> *)
                 (this + 0x20),*(int *)(this + 0x20) + local_370 * 0x18,*(undefined4 *)(this + 0x24)
                );
    }
    else {
      std::vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>::
      _M_fill_insert((vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>
                      *)(this + 0x20),*(undefined4 *)(this + 0x24),local_370 + iVar12 * 0x55555555,
                     &local_11c);
    }
    iVar12 = std::
             vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
             ::~vector((vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                        *)&local_110);
    local_394 = 0;
    local_398 = 0;
    if (0 < (int)local_370) {
      local_3b8 = 0;
      iVar13 = *(int *)(this + 0x20);
      do {
        (**(code **)(*(int *)param_3 + 0xc))(param_3,local_3b8 + iVar13,0xc,iVar13);
        (**(code **)(*(int *)param_3 + 0xc))(param_3,&local_371,1);
        uVar10 = (uint)local_371;
        if (local_371 == 0) {
          std::string::string((string *)local_16c,"",local_15c);
          paVar18 = local_13c;
          puVar16 = &DAT_08663f96;
          std::string::string((string *)local_14c,"",paVar18);
          ref2::Debug::Debug(local_26c,4,local_14c,0,local_16c,puVar16,paVar18,uVar10);
          poVar9 = std::operator<<(local_25c,"Skin ");
          poVar9 = std::operator<<(poVar9,param_1);
          std::operator<<(poVar9," contains a vertex that doesn\'t connect to any bone.");
          ref2::Debug::~Debug(local_26c);
          LOCK();
          piVar1 = (int *)(local_14c[0] + -4);
          iVar12 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar12 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
          }
          LOCK();
          piVar1 = (int *)(local_16c[0] + -4);
          iVar12 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar12 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
          }
          uVar10 = (uint)local_371;
        }
        std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
        ::reserve((vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                   *)(local_3b8 + *(int *)(this + 0x20) + 0xc),uVar10);
        if (Skin(std::string_const&,bool*,dice::ref2::io::IStream*)::boneInfluenses == '\0') {
          Skin(std::string_const&,bool*,dice::ref2::io::IStream*)::boneInfluenses = 0;
          DAT_0874a8dc = (undefined4 *)0x0;
          DAT_0874a8e0 = (undefined4 *)0x0;
          Skin(std::string_const&,bool*,dice::ref2::io::IStream*)::boneInfluenses = '\x01';
          atexit(::__tcf_0);
        }
        uStack_116 = 0;
        local_114 = 0;
        iVar12 = (int)DAT_0874a8dc -
                 Skin(std::string_const&,bool*,dice::ref2::io::IStream*)::boneInfluenses >> 1;
        uStack_112 = 0;
        local_110 = 0;
        uStack_10e = 0;
        local_10c = 0;
        if (iVar12 * 0x38e38e39 == 0) {
          std::
          vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>::
          _M_fill_insert((vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                          *)&Skin(std::string_const&,bool*,dice::ref2::io::IStream*)::boneInfluenses
                         ,DAT_0874a8dc,iVar12 * -0x38e38e39,&local_11c);
          puVar14 = extraout_EDX_02;
        }
        else {
          std::
          vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>::
          erase(local_170,&Skin(std::string_const&,bool*,dice::ref2::io::IStream*)::boneInfluenses,
                Skin(std::string_const&,bool*,dice::ref2::io::IStream*)::boneInfluenses,DAT_0874a8dc
               );
          puVar14 = extraout_EDX;
        }
        iVar12 = 0;
        bVar8 = false;
        if (local_371 != 0) {
          do {
            uStack_116 = 0;
            local_114 = 0;
            uStack_112 = 0;
            local_110 = 0;
            uStack_10e = 0;
            local_10c = 0;
            (**(code **)(*(int *)param_3 + 0xc))(param_3,&local_11c,0x12,puVar14);
            puVar15 = DAT_0874a8dc;
            puVar14 = extraout_EDX_00;
            if (!bVar8) {
              if (_DAT_08674ba4 <= (float)CONCAT22(local_118,uStack_11a)) {
                iVar13 = *(int *)(this + 0x20);
                for (local_378 = *(int *)(local_3b8 + 0xc + iVar13);
                    local_378 != *(int *)(local_3b8 + 0x10 + iVar13); local_378 = local_378 + 0x12)
                {
                  if (*(float *)(local_378 + 2) < (float)CONCAT22(local_118,uStack_11a)) {
                    iVar13 = iVar13 + local_3b8;
                    puVar14 = *(undefined4 **)(iVar13 + 0x10);
                    iVar11 = local_3b8;
                    if ((puVar14 == *(undefined4 **)(iVar13 + 0x14)) ||
                       (iVar11 = local_378, local_378 != *(int *)(iVar13 + 0x10))) {
                      std::
                      vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                      ::_M_insert_aux((vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                                       *)(iVar13 + 0xc),local_378,&local_11c,iVar11);
                    }
                    else {
                      iVar11 = 0;
                      if (puVar14 != (undefined4 *)0x0) {
                        *puVar14 = CONCAT22(uStack_11a,local_11c);
                        puVar14[1] = CONCAT22(uStack_116,local_118);
                        puVar14[2] = CONCAT22(uStack_112,local_114);
                        puVar14[3] = CONCAT22(uStack_10e,local_110);
                        *(undefined2 *)(puVar14 + 4) = local_10c;
                        iVar11 = *(int *)(iVar13 + 0x10);
                      }
                      *(int *)(iVar13 + 0x10) = iVar11 + 0x12;
                    }
                    iVar13 = *(int *)(this + 0x20);
                    break;
                  }
                }
                iVar11 = local_3b8 + iVar13;
                if (local_378 == *(int *)(iVar11 + 0x10)) {
                  puVar14 = *(undefined4 **)(iVar11 + 0x10);
                  if (puVar14 == *(undefined4 **)(iVar11 + 0x14)) {
                    std::
                    vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                    ::_M_insert_aux((vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                                     *)(iVar11 + 0xc),*(int *)(iVar11 + 0x10),&local_11c,local_378);
                    iVar13 = *(int *)(this + 0x20);
                  }
                  else {
                    if (puVar14 != (undefined4 *)0x0) {
                      *puVar14 = CONCAT22(uStack_11a,local_11c);
                      puVar14[1] = CONCAT22(uStack_116,local_118);
                      puVar14[2] = CONCAT22(uStack_112,local_114);
                      puVar14[3] = CONCAT22(uStack_10e,local_110);
                      *(undefined2 *)(puVar14 + 4) = local_10c;
                    }
                    *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + 0x12;
                    iVar13 = *(int *)(this + 0x20);
                  }
                }
                puVar14 = (undefined4 *)
                          ((*(int *)(local_3b8 + 0x10 + iVar13) - *(int *)(local_3b8 + 0xc + iVar13)
                           >> 1) * 0x38e38e39);
                if ((undefined4 *)0x3 < puVar14) {
                  bVar8 = true;
                }
              }
              else if (DAT_0874a8dc == DAT_0874a8e0) {
                std::
                vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                ::_M_insert_aux((vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                                 *)&Skin(std::string_const&,bool*,dice::ref2::io::IStream*)::
                                    boneInfluenses,DAT_0874a8dc,&local_11c,DAT_0874a8dc);
                puVar14 = extraout_EDX_01;
              }
              else {
                if (DAT_0874a8dc != (undefined4 *)0x0) {
                  *DAT_0874a8dc = CONCAT22(uStack_11a,local_11c);
                  puVar15[1] = CONCAT22(uStack_116,local_118);
                  puVar15[2] = CONCAT22(uStack_112,local_114);
                  puVar15[3] = CONCAT22(uStack_10e,local_110);
                  *(undefined2 *)(puVar15 + 4) = local_10c;
                }
                DAT_0874a8dc = (undefined4 *)((int)DAT_0874a8dc + 0x12);
                puVar14 = puVar15;
              }
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < (int)(uint)local_371);
        }
        iVar13 = *(int *)(this + 0x20);
        if (*(int *)(local_3b8 + 0xc + iVar13) == *(int *)(local_3b8 + 0x10 + iVar13)) {
          local_3a4 = 0;
          fVar7 = _DAT_0866ebd4 / (float)local_371;
          if (local_371 != 0) {
            local_3b0 = 0;
            local_3b4 = 0;
            do {
              iVar13 = local_3b8 + iVar13;
              puVar15 = (undefined4 *)
                        (local_3b4 +
                        Skin(std::string_const&,bool*,dice::ref2::io::IStream*)::boneInfluenses);
              puVar14 = *(undefined4 **)(iVar13 + 0x10);
              if (puVar14 == *(undefined4 **)(iVar13 + 0x14)) {
                std::
                vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                ::_M_insert_aux((vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                                 *)(iVar13 + 0xc),*(undefined4 *)(iVar13 + 0x10),puVar15,puVar14);
              }
              else {
                if (puVar14 != (undefined4 *)0x0) {
                  *puVar14 = *puVar15;
                  puVar14[1] = puVar15[1];
                  puVar14[2] = puVar15[2];
                  puVar14[3] = puVar15[3];
                  *(undefined2 *)(puVar14 + 4) = *(undefined2 *)(puVar15 + 4);
                }
                *(int *)(iVar13 + 0x10) = *(int *)(iVar13 + 0x10) + 0x12;
              }
              *(float *)(local_3b0 + *(int *)(*(int *)(this + 0x20) + local_3b8 + 0xc) + 2) = fVar7;
              iVar13 = *(int *)(this + 0x20);
              if (3 < (uint)((*(int *)(local_3b8 + 0x10 + iVar13) -
                              *(int *)(local_3b8 + 0xc + iVar13) >> 1) * 0x38e38e39)) break;
              local_3b0 = local_3b0 + 0x12;
              local_3b4 = local_3b4 + 0x12;
              local_3a4 = local_3a4 + 1;
            } while (local_3a4 < (int)(uint)local_371);
          }
        }
        iVar12 = local_3b8 + iVar13;
        if (2 < (uint)((*(int *)(iVar12 + 0x10) - *(int *)(iVar12 + 0xc) >> 1) * 0x38e38e39)) {
          uStack_116 = 0;
          local_114 = 0;
          uStack_112 = 0;
          local_110 = 0;
          uStack_10e = 0;
          local_10c = 0;
          iVar13 = *(int *)(iVar12 + 0x10) - *(int *)(iVar12 + 0xc) >> 1;
          if ((uint)(iVar13 * 0x38e38e39) < 3) {
            std::
            vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
            ::_M_fill_insert((vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                              *)(iVar12 + 0xc),*(undefined4 *)(iVar12 + 0x10),
                             iVar13 * -0x38e38e39 + 2,&local_11c);
          }
          else {
            std::
            vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
            ::erase(local_170,
                    (vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                     *)(iVar12 + 0xc),*(int *)(iVar12 + 0xc) + 0x24,*(undefined4 *)(iVar12 + 0x10));
          }
          iVar12 = *(int *)(local_3b8 + *(int *)(this + 0x20) + 0xc);
          *(float *)(iVar12 + 2) = _DAT_0866ebd4 - *(float *)(iVar12 + 0x14);
          iVar13 = *(int *)(this + 0x20);
        }
        uVar10 = (*(int *)(local_3b8 + 0x10 + iVar13) - *(int *)(local_3b8 + 0xc + iVar13) >> 1) *
                 0x38e38e39;
        local_371 = (byte)uVar10;
        uVar10 = uVar10 & 0xff;
        if (local_394 < uVar10) {
          local_394 = uVar10;
        }
        local_3b8 = local_3b8 + 0x18;
        iVar12 = local_398 + 1;
        local_398 = iVar12;
      } while (iVar12 < (int)local_370);
    }
    (**(code **)(*(int *)param_3 + 0xc))(param_3,&local_37a,2,iVar12);
    std::vector<short,std::allocator<short>>::reserve(this_02,(uint)local_37a);
    local_37c = 0;
    if (*(int *)(this + 0x18) - *(int *)(this + 0x14) >> 1 == 0) {
      std::vector<short,std::allocator<short>>::_M_fill_insert
                (this_02,*(undefined4 *)(this + 0x18),0,&local_37c);
    }
    else {
      std::vector<short,std::allocator<short>>::erase
                (local_170,this_02,*(int *)(this + 0x14),*(undefined4 *)(this + 0x18));
    }
    std::vector<unsigned_short,std::allocator<unsigned_short>>::reserve(this_00,(uint)local_37a);
    local_37e = 0;
    if (*(int *)(this + 0xc) - *(int *)(this + 8) >> 1 == 0) {
      std::vector<unsigned_short,std::allocator<unsigned_short>>::_M_fill_insert
                (this_00,*(undefined4 *)(this + 0xc),0,&local_37e);
    }
    else {
      std::vector<unsigned_short,std::allocator<unsigned_short>>::erase
                (local_170,this_00,*(int *)(this + 8),*(undefined4 *)(this + 0xc));
    }
    iVar12 = 0;
    if (local_37a != 0) {
      do {
        local_380 = 0xffff;
        puVar2 = *(undefined2 **)(this + 0xc);
        if (puVar2 == *(undefined2 **)(this + 0x10)) {
          iVar13 = std::vector<unsigned_short,std::allocator<unsigned_short>>::_M_insert_aux
                             (this_00,*(undefined4 *)(this + 0xc),&local_380,puVar2);
        }
        else {
          iVar13 = 0;
          if (puVar2 != (undefined2 *)0x0) {
            *puVar2 = 0xffff;
            iVar13 = *(int *)(this + 0xc);
          }
          iVar13 = iVar13 + 2;
          *(int *)(this + 0xc) = iVar13;
        }
        (**(code **)(*(int *)param_3 + 0xc))(param_3,&local_382,2,iVar13);
        (**(code **)(*(int *)param_3 + 0xc))(param_3,local_36c,local_382);
        std::string::string((string *)local_16c,local_36c,local_15c);
        psVar17 = (string *)local_16c;
        this_01 = (BoneManager *)BoneManager::getInstance();
        local_384 = BoneManager::getBoneNameIndex(this_01,psVar17);
        puVar2 = *(undefined2 **)(this + 0x18);
        if (puVar2 == *(undefined2 **)(this + 0x1c)) {
          std::vector<short,std::allocator<short>>::_M_insert_aux
                    (this_02,*(undefined4 *)(this + 0x18),&local_384,puVar2);
        }
        else {
          iVar13 = 0;
          if (puVar2 != (undefined2 *)0x0) {
            *puVar2 = local_384;
            iVar13 = *(int *)(this + 0x18);
          }
          *(int *)(this + 0x18) = iVar13 + 2;
        }
        LOCK();
        piVar1 = (int *)(local_16c[0] + -4);
        iVar13 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar13 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < (int)(uint)local_37a);
    }
    *param_2 = true;
    std::string::assign((string *)this);
    iVar12 = *(int *)(this + 0x10);
    iVar13 = *(int *)(*(int *)this + -8);
    iVar11 = *(int *)(this + 8);
    iVar3 = *(int *)(this + 0x1c);
    iVar4 = *(int *)(this + 0x14);
    iVar5 = *(int *)(this + 0x28);
    iVar6 = *(int *)(this + 0x20);
    std::string::string((string *)local_16c,"",local_15c);
    ref2::MemoryInfoCenter::registerMemory
              ("BoneAnimation","Skin",(string *)local_16c,
               (iVar12 - iVar11 & 0xfffffffeU) + iVar13 + (iVar3 - iVar4 & 0xfffffffeU) +
               (iVar5 - iVar6 >> 3) * 0x20 + 0x30);
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar12 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
  }
  else {
    pSVar19 = this;
    std::string::string((string *)local_16c,"",local_15c);
    paVar18 = local_13c;
    puVar16 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar18);
    ref2::Debug::Debug((Debug *)&local_11c,4,(string *)local_14c,0,(string *)local_16c,puVar16,
                       paVar18,pSVar19);
    poVar9 = std::operator<<((ostream *)&local_10c,"Skin file ");
    poVar9 = std::operator<<(poVar9,param_1);
    poVar9 = std::operator<<(poVar9,"wrong file version ");
    if (((*(uint *)(poVar9 + *(int *)(*(int *)poVar9 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar9 + *(int *)(*(int *)poVar9 + -0xc) + 0xc) & 8) == 0)) {
      poVar9 = (ostream *)std::ostream::operator<<(poVar9,*(ulong *)(this + 0x2c));
    }
    else {
      poVar9 = (ostream *)std::ostream::operator<<(poVar9,*(ulong *)(this + 0x2c));
    }
    std::operator<<(poVar9,"\n");
    ref2::Debug::~Debug((Debug *)&local_11c);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar12 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar12 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
  }
LAB_0834b264:
  ref2::io::File::~File(local_2c);
  return;
}

