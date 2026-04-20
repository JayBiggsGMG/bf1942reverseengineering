// Original: Skin
// Cleaned: Skin
// Address: 0x08349F50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::anim::Skin::Skin(std::string const&, bool*, dice::ref2::io::IStream*) */

void __thiscall dice::anim::Skin::Skin(Skin *this,string *param_1,bool *param_2,IStream *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *pvVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  bool bVar11;
  ostream *poVar12;
  int iVar13;
  BoneManager *this_00;
  undefined2 extraout_var;
  int iVar14;
  ostream *poVar15;
  int iVar16;
  ostream *extraout_ECX;
  uint uVar17;
  undefined4 *puVar18;
  ushort uVar19;
  ostream *poVar20;
  undefined1 *puVar21;
  string *psVar22;
  uint uVar23;
  allocator *paVar24;
  Skin *pSVar25;
  int local_3e8;
  int local_3e4;
  int local_3e0;
  void *local_3dc;
  void *local_3d4;
  int local_3c4;
  uint local_3b8;
  int local_3a8;
  uint local_3a4;
  undefined2 local_394;
  undefined2 local_392;
  undefined2 local_390;
  undefined2 local_38e;
  undefined2 local_38c;
  ushort local_38a;
  int local_388;
  undefined4 *local_384;
  undefined4 *local_380;
  byte local_379;
  int local_378;
  int local_374;
  uint local_370;
  char local_36c [268];
  undefined1 local_260 [4];
  Debug local_25c [16];
  ostream local_24c [224];
  int local_16c [4];
  allocator local_15c [16];
  ostream *local_14c [4];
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
  *(undefined4 *)(this + 8) = 0;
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
    iVar16 = ref2::io::File::open(local_2c,(char *)param_1,2,0,0);
    if ((char)iVar16 == '\0') goto LAB_0834a114;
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
    iVar16 = *(int *)(this + 0x24) - *(int *)(this + 0x20) >> 3;
    if (local_370 < (uint)(iVar16 * -0x55555555)) {
      iVar13 = *(int *)(this + 0x24);
      iVar14 = *(int *)(this + 0x24);
      iVar16 = *(int *)(this + 0x20) + local_370 * 0x18;
      local_374 = iVar16;
      for (local_378 = iVar16; local_378 != iVar14; local_378 = local_378 + 0x18) {
        std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
        ::~vector((vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                   *)(local_378 + 0xc));
      }
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + (iVar13 - iVar16 >> 3) * -8;
    }
    else {
      std::vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>::
      _M_fill_insert((vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>
                      *)(this + 0x20),*(undefined4 *)(this + 0x24),local_370 + iVar16 * 0x55555555,
                     &local_11c);
    }
    iVar16 = std::
             vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
             ::~vector((vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                        *)&local_110);
    local_3a4 = 0;
    local_3a8 = 0;
    if (0 < (int)local_370) {
      local_3e8 = 0;
      poVar12 = *(ostream **)(this + 0x20);
      do {
        (**(code **)(*(int *)param_3 + 0xc))(param_3,poVar12 + local_3e8,0xc,poVar12);
        (**(code **)(*(int *)param_3 + 0xc))(param_3,&local_379,1);
        if (local_379 == 0) {
          poVar12 = extraout_ECX;
          std::string::string((string *)local_16c,"",local_15c);
          paVar24 = local_13c;
          puVar21 = &DAT_08663f96;
          std::string::string((string *)local_14c,"",paVar24);
          ref2::Debug::Debug(local_25c,4,local_14c,0,local_16c,puVar21,paVar24,poVar12);
          poVar20 = local_24c;
          poVar15 = std::operator<<(poVar20,"Skin ");
          poVar15 = std::operator<<(poVar15,param_1);
          std::operator<<(poVar15," contains a vertex that doesn\'t connect to any bone.");
          ref2::Debug::~Debug(local_25c);
          LOCK();
          poVar15 = local_14c[0] + -4;
          iVar16 = *(int *)poVar15;
          *(int *)poVar15 = *(int *)poVar15 + -1;
          UNLOCK();
          if (iVar16 < 1) {
            poVar12 = local_14c[0];
            std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
          }
          LOCK();
          piVar1 = (int *)(local_16c[0] + -4);
          iVar16 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar16 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
            poVar12 = poVar20;
          }
        }
        uVar17 = (uint)local_379;
        iVar16 = local_3e8 + *(int *)(this + 0x20);
        if (0xe38e38e < uVar17) {
          std::__throw_length_error("vector::reserve");
        }
        iVar13 = *(int *)(iVar16 + 0xc);
        if ((uint)((*(int *)(iVar16 + 0x14) - iVar13 >> 1) * 0x38e38e39) < uVar17) {
          iVar14 = *(int *)(iVar16 + 0x10);
          local_3b8 = 0;
          if (uVar17 != 0) {
            local_3b8 = std::__default_alloc_template<true,0>::allocate(uVar17 * 0x12);
          }
          uVar23 = local_3b8;
          std::
          __uninitialized_copy_aux<dice::anim::Skin::BoneInfluense*,dice::anim::Skin::BoneInfluense*>
                    (iVar13,iVar14,local_3b8,(uint)poVar12 & 0xffff0000);
          std::__destroy_aux<dice::anim::Skin::BoneInfluense*>
                    (*(undefined4 *)(iVar16 + 0xc),*(undefined4 *)(iVar16 + 0x10),
                     uVar23 & 0xffff0000);
          std::__simple_alloc<dice::anim::Skin::BoneInfluense,std::__default_alloc_template<true,0>>
          ::deallocate(*(BoneInfluense **)(iVar16 + 0xc),
                       (*(int *)(iVar16 + 0x14) - (int)*(BoneInfluense **)(iVar16 + 0xc) >> 1) *
                       0x38e38e39);
          *(uint *)(iVar16 + 0xc) = local_3b8;
          *(uint *)(iVar16 + 0x10) = local_3b8 + (iVar14 - iVar13 >> 1) * 2;
          *(uint *)(iVar16 + 0x14) = local_3b8 + uVar17 * 0x12;
        }
        if (Skin(std::string_const&,bool*,dice::ref2::io::IStream*)::boneInfluenses == '\0') {
          Skin(std::string_const&,bool*,dice::ref2::io::IStream*)::boneInfluenses =
               (undefined4 *)0x0;
          DAT_0874a8dc = (undefined4 *)0x0;
          DAT_0874a8e0 = (undefined4 *)0x0;
          Skin(std::string_const&,bool*,dice::ref2::io::IStream*)::boneInfluenses = '\x01';
          atexit(::__tcf_0);
        }
        uStack_116 = 0;
        local_114 = 0;
        iVar16 = (int)DAT_0874a8dc -
                 (int)Skin(std::string_const&,bool*,dice::ref2::io::IStream*)::boneInfluenses >> 1;
        uStack_112 = 0;
        local_110 = 0;
        uStack_10e = 0;
        local_10c = 0;
        if (iVar16 * 0x38e38e39 == 0) {
          std::
          vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>::
          _M_fill_insert((vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                          *)&Skin(std::string_const&,bool*,dice::ref2::io::IStream*)::boneInfluenses
                         ,DAT_0874a8dc,iVar16 * -0x38e38e39,&local_11c);
        }
        else {
          local_380 = Skin(std::string_const&,bool*,dice::ref2::io::IStream*)::boneInfluenses;
          for (local_384 = Skin(std::string_const&,bool*,dice::ref2::io::IStream*)::boneInfluenses;
              local_384 != DAT_0874a8dc; local_384 = (undefined4 *)((int)local_384 + 0x12)) {
          }
          DAT_0874a8dc = (undefined4 *)
                         ((int)DAT_0874a8dc +
                         ((int)DAT_0874a8dc -
                          (int)Skin(std::string_const&,bool*,dice::ref2::io::IStream*)::
                               boneInfluenses >> 1) * -2);
        }
        iVar16 = 0;
        bVar11 = false;
        if (local_379 != 0) {
          do {
            uStack_116 = 0;
            local_114 = 0;
            uStack_112 = 0;
            local_110 = 0;
            uStack_10e = 0;
            local_10c = 0;
            (**(code **)(*(int *)param_3 + 0xc))(param_3,&local_11c,0x12,local_379);
            puVar2 = DAT_0874a8dc;
            if (!bVar11) {
              fVar10 = (float)CONCAT22(local_118,uStack_11a);
              uVar19 = (ushort)(_DAT_08674ba4 < fVar10) << 8 |
                       (ushort)(NAN(_DAT_08674ba4) || NAN(fVar10)) << 10 |
                       (ushort)(_DAT_08674ba4 == fVar10) << 0xe;
              if ((char)(uVar19 >> 8) == '\0') {
                if (DAT_0874a8dc == DAT_0874a8e0) {
                  std::
                  vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                  ::_M_insert_aux((vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                                   *)&Skin(std::string_const&,bool*,dice::ref2::io::IStream*)::
                                      boneInfluenses,DAT_0874a8dc,&local_11c,
                                  CONCAT22(extraout_var,uVar19));
                }
                else {
                  if (DAT_0874a8dc != (undefined4 *)0x0) {
                    *DAT_0874a8dc = CONCAT22(uStack_11a,local_11c);
                    puVar2[1] = CONCAT22(uStack_116,local_118);
                    puVar2[2] = CONCAT22(uStack_112,local_114);
                    puVar2[3] = CONCAT22(uStack_10e,local_110);
                    *(undefined2 *)(puVar2 + 4) = local_10c;
                  }
                  DAT_0874a8dc = (undefined4 *)((int)DAT_0874a8dc + 0x12);
                }
              }
              else {
                iVar13 = *(int *)(this + 0x20);
                for (local_388 = *(int *)(local_3e8 + 0xc + iVar13);
                    local_388 != *(int *)(local_3e8 + 0x10 + iVar13); local_388 = local_388 + 0x12)
                {
                  if (*(float *)(local_388 + 2) < fVar10) {
                    iVar13 = iVar13 + local_3e8;
                    puVar2 = *(undefined4 **)(iVar13 + 0x10);
                    iVar14 = local_3e8;
                    if ((puVar2 == *(undefined4 **)(iVar13 + 0x14)) ||
                       (iVar14 = local_388, local_388 != *(int *)(iVar13 + 0x10))) {
                      std::
                      vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                      ::_M_insert_aux((vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                                       *)(iVar13 + 0xc),local_388,&local_11c,iVar14);
                    }
                    else {
                      iVar14 = 0;
                      if (puVar2 != (undefined4 *)0x0) {
                        *puVar2 = CONCAT22(uStack_11a,local_11c);
                        puVar2[1] = CONCAT22(uStack_116,local_118);
                        puVar2[2] = CONCAT22(uStack_112,local_114);
                        puVar2[3] = CONCAT22(uStack_10e,local_110);
                        *(undefined2 *)(puVar2 + 4) = local_10c;
                        iVar14 = *(int *)(iVar13 + 0x10);
                      }
                      *(int *)(iVar13 + 0x10) = iVar14 + 0x12;
                    }
                    iVar13 = *(int *)(this + 0x20);
                    break;
                  }
                }
                iVar14 = local_3e8 + iVar13;
                if (local_388 == *(int *)(iVar14 + 0x10)) {
                  puVar2 = *(undefined4 **)(iVar14 + 0x10);
                  if (puVar2 == *(undefined4 **)(iVar14 + 0x14)) {
                    std::
                    vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                    ::_M_insert_aux((vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                                     *)(iVar14 + 0xc),*(int *)(iVar14 + 0x10),&local_11c,local_388);
                    iVar13 = *(int *)(this + 0x20);
                  }
                  else {
                    if (puVar2 != (undefined4 *)0x0) {
                      *puVar2 = CONCAT22(uStack_11a,local_11c);
                      puVar2[1] = CONCAT22(uStack_116,local_118);
                      puVar2[2] = CONCAT22(uStack_112,local_114);
                      puVar2[3] = CONCAT22(uStack_10e,local_110);
                      *(undefined2 *)(puVar2 + 4) = local_10c;
                    }
                    *(int *)(iVar14 + 0x10) = *(int *)(iVar14 + 0x10) + 0x12;
                    iVar13 = *(int *)(this + 0x20);
                  }
                }
                if (3 < (uint)((*(int *)(local_3e8 + 0x10 + iVar13) -
                                *(int *)(local_3e8 + 0xc + iVar13) >> 1) * 0x38e38e39)) {
                  bVar11 = true;
                }
              }
            }
            iVar16 = iVar16 + 1;
          } while (iVar16 < (int)(uint)local_379);
        }
        poVar12 = *(ostream **)(this + 0x20);
        if (*(int *)(poVar12 + local_3e8 + 0xc) == *(int *)(poVar12 + local_3e8 + 0x10)) {
          local_3c4 = 0;
          fVar10 = _DAT_0866ebd4 / (float)local_379;
          if (local_379 != 0) {
            local_3e0 = 0;
            local_3e4 = 0;
            do {
              puVar18 = (undefined4 *)
                        (local_3e4 +
                        (int)Skin(std::string_const&,bool*,dice::ref2::io::IStream*)::boneInfluenses
                        );
              puVar2 = *(undefined4 **)(poVar12 + local_3e8 + 0x10);
              if (puVar2 == *(undefined4 **)(poVar12 + local_3e8 + 0x14)) {
                std::
                vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                ::_M_insert_aux((vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                                 *)(poVar12 + local_3e8 + 0xc),
                                *(undefined4 *)(poVar12 + local_3e8 + 0x10),puVar18,puVar2);
              }
              else {
                if (puVar2 != (undefined4 *)0x0) {
                  *puVar2 = *puVar18;
                  puVar2[1] = puVar18[1];
                  puVar2[2] = puVar18[2];
                  puVar2[3] = puVar18[3];
                  *(undefined2 *)(puVar2 + 4) = *(undefined2 *)(puVar18 + 4);
                }
                *(int *)(poVar12 + local_3e8 + 0x10) = *(int *)(poVar12 + local_3e8 + 0x10) + 0x12;
              }
              *(float *)(local_3e0 + *(int *)(*(int *)(this + 0x20) + local_3e8 + 0xc) + 2) = fVar10
              ;
              poVar12 = *(ostream **)(this + 0x20);
              if (3 < (uint)((*(int *)(poVar12 + local_3e8 + 0x10) -
                              *(int *)(poVar12 + local_3e8 + 0xc) >> 1) * 0x38e38e39)) break;
              local_3e0 = local_3e0 + 0x12;
              local_3e4 = local_3e4 + 0x12;
              local_3c4 = local_3c4 + 1;
            } while (local_3c4 < (int)(uint)local_379);
          }
        }
        if (2 < (uint)((*(int *)(poVar12 + local_3e8 + 0x10) - *(int *)(poVar12 + local_3e8 + 0xc)
                       >> 1) * 0x38e38e39)) {
          uStack_116 = 0;
          local_114 = 0;
          uStack_112 = 0;
          local_110 = 0;
          uStack_10e = 0;
          local_10c = 0;
          iVar16 = *(int *)(poVar12 + local_3e8 + 0x10) - *(int *)(poVar12 + local_3e8 + 0xc) >> 1;
          if ((uint)(iVar16 * 0x38e38e39) < 3) {
            std::
            vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
            ::_M_fill_insert((vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                              *)(poVar12 + local_3e8 + 0xc),
                             *(undefined4 *)(poVar12 + local_3e8 + 0x10),iVar16 * -0x38e38e39 + 2,
                             &local_11c);
          }
          else {
            std::
            vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
            ::erase(local_260,
                    (vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                     *)(poVar12 + local_3e8 + 0xc),*(int *)(poVar12 + local_3e8 + 0xc) + 0x24,
                    *(undefined4 *)(poVar12 + local_3e8 + 0x10));
          }
          iVar16 = *(int *)(local_3e8 + *(int *)(this + 0x20) + 0xc);
          *(float *)(iVar16 + 2) = _DAT_0866ebd4 - *(float *)(iVar16 + 0x14);
          poVar12 = *(ostream **)(this + 0x20);
        }
        uVar17 = (*(int *)(poVar12 + local_3e8 + 0x10) - *(int *)(poVar12 + local_3e8 + 0xc) >> 1) *
                 0x38e38e39;
        local_379 = (byte)uVar17;
        uVar17 = uVar17 & 0xff;
        if (local_3a4 < uVar17) {
          local_3a4 = uVar17;
        }
        local_3e8 = local_3e8 + 0x18;
        iVar16 = local_3a8 + 1;
        local_3a8 = iVar16;
      } while (iVar16 < (int)local_370);
    }
    (**(code **)(*(int *)param_3 + 0xc))(param_3,&local_38a,2,iVar16);
    uVar17 = (uint)local_38a;
    pvVar3 = *(void **)(this + 0x14);
    local_3d4 = pvVar3;
    if ((uint)(*(int *)(this + 0x1c) - (int)pvVar3 >> 1) < uVar17) {
      iVar16 = *(int *)(this + 0x18);
      local_3d4 = (void *)0x0;
      if (uVar17 != 0) {
        local_3d4 = (void *)std::__default_alloc_template<true,0>::allocate(uVar17 * 2);
      }
      memmove(local_3d4,pvVar3,iVar16 - (int)pvVar3);
      std::__simple_alloc<short,std::__default_alloc_template<true,0>>::deallocate
                (*(short **)(this + 0x14),*(int *)(this + 0x1c) - (int)*(short **)(this + 0x14) >> 1
                );
      *(void **)(this + 0x14) = local_3d4;
      *(void **)(this + 0x18) = (void *)((int)local_3d4 + (iVar16 - (int)pvVar3 >> 1) * 2);
      *(void **)(this + 0x1c) = (void *)((int)local_3d4 + uVar17 * 2);
    }
    local_38c = 0;
    if (*(int *)(this + 0x18) - (int)local_3d4 >> 1 == 0) {
      std::vector<short,std::allocator<short>>::_M_fill_insert
                ((vector<short,std::allocator<short>> *)(this + 0x14),*(undefined4 *)(this + 0x18),0
                 ,&local_38c);
    }
    else {
      pvVar3 = *(void **)(this + 0x14);
      pvVar4 = *(void **)(this + 0x18);
      memmove(pvVar3,pvVar4,0);
      *(uint *)(this + 0x18) = *(int *)(this + 0x18) - ((int)pvVar4 - (int)pvVar3 & 0xfffffffeU);
    }
    uVar17 = (uint)local_38a;
    pvVar3 = *(void **)(this + 8);
    local_3dc = pvVar3;
    if ((uint)(*(int *)(this + 0x10) - (int)pvVar3 >> 1) < uVar17) {
      iVar16 = *(int *)(this + 0xc);
      local_3dc = (void *)0x0;
      if (uVar17 != 0) {
        local_3dc = (void *)std::__default_alloc_template<true,0>::allocate(uVar17 * 2);
      }
      memmove(local_3dc,pvVar3,iVar16 - (int)pvVar3);
      std::__simple_alloc<unsigned_short,std::__default_alloc_template<true,0>>::deallocate
                (*(ushort **)(this + 8),*(int *)(this + 0x10) - (int)*(ushort **)(this + 8) >> 1);
      *(void **)(this + 8) = local_3dc;
      *(void **)(this + 0xc) = (void *)((int)local_3dc + (iVar16 - (int)pvVar3 >> 1) * 2);
      *(void **)(this + 0x10) = (void *)((int)local_3dc + uVar17 * 2);
    }
    local_38e = 0;
    if (*(int *)(this + 0xc) - (int)local_3dc >> 1 == 0) {
      std::vector<unsigned_short,std::allocator<unsigned_short>>::_M_fill_insert
                ((vector<unsigned_short,std::allocator<unsigned_short>> *)(this + 8),
                 *(undefined4 *)(this + 0xc),0,&local_38e);
    }
    else {
      pvVar3 = *(void **)(this + 8);
      pvVar4 = *(void **)(this + 0xc);
      memmove(pvVar3,pvVar4,0);
      *(uint *)(this + 0xc) = *(int *)(this + 0xc) - ((int)pvVar4 - (int)pvVar3 & 0xfffffffeU);
    }
    iVar16 = 0;
    if (local_38a != 0) {
      do {
        local_390 = 0xffff;
        puVar5 = *(undefined2 **)(this + 0xc);
        if (puVar5 == *(undefined2 **)(this + 0x10)) {
          iVar13 = std::vector<unsigned_short,std::allocator<unsigned_short>>::_M_insert_aux
                             ((vector<unsigned_short,std::allocator<unsigned_short>> *)(this + 8),
                              *(undefined4 *)(this + 0xc),&local_390,puVar5);
        }
        else {
          iVar13 = 0;
          if (puVar5 != (undefined2 *)0x0) {
            *puVar5 = 0xffff;
            iVar13 = *(int *)(this + 0xc);
          }
          iVar13 = iVar13 + 2;
          *(int *)(this + 0xc) = iVar13;
        }
        (**(code **)(*(int *)param_3 + 0xc))(param_3,&local_392,2,iVar13);
        (**(code **)(*(int *)param_3 + 0xc))(param_3,local_36c,local_392);
        std::string::string((string *)local_16c,local_36c,local_15c);
        psVar22 = (string *)local_16c;
        this_00 = (BoneManager *)BoneManager::getInstance();
        local_394 = BoneManager::getBoneNameIndex(this_00,psVar22);
        puVar5 = *(undefined2 **)(this + 0x18);
        if (puVar5 == *(undefined2 **)(this + 0x1c)) {
          std::vector<short,std::allocator<short>>::_M_insert_aux
                    ((vector<short,std::allocator<short>> *)(this + 0x14),
                     *(undefined4 *)(this + 0x18),&local_394,puVar5);
        }
        else {
          iVar13 = 0;
          if (puVar5 != (undefined2 *)0x0) {
            *puVar5 = local_394;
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
        iVar16 = iVar16 + 1;
      } while (iVar16 < (int)(uint)local_38a);
    }
    *param_2 = true;
    std::string::assign((string *)this);
    iVar16 = *(int *)(this + 0x10);
    iVar13 = *(int *)(*(int *)this + -8);
    iVar14 = *(int *)(this + 8);
    iVar6 = *(int *)(this + 0x1c);
    iVar7 = *(int *)(this + 0x14);
    iVar8 = *(int *)(this + 0x28);
    iVar9 = *(int *)(this + 0x20);
    std::string::string((string *)local_16c,"",local_15c);
    ref2::MemoryInfoCenter::registerMemory
              ("BoneAnimation","Skin",(string *)local_16c,
               (iVar16 - iVar14 & 0xfffffffeU) + iVar13 + (iVar6 - iVar7 & 0xfffffffeU) +
               (iVar8 - iVar9 >> 3) * 0x20 + 0x30);
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar16 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar16 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
  }
  else {
    pSVar25 = this;
    std::string::string((string *)local_16c,"",local_15c);
    paVar24 = local_13c;
    puVar21 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar24);
    ref2::Debug::Debug((Debug *)&local_11c,4,(string *)local_14c,0,(string *)local_16c,puVar21,
                       paVar24,pSVar25);
    poVar12 = std::operator<<((ostream *)&local_10c,"Skin file ");
    poVar12 = std::operator<<(poVar12,param_1);
    poVar12 = std::operator<<(poVar12,"wrong file version ");
    if (((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 8) == 0)) {
      poVar12 = (ostream *)std::ostream::operator<<(poVar12,*(ulong *)(this + 0x2c));
    }
    else {
      poVar12 = (ostream *)std::ostream::operator<<(poVar12,*(ulong *)(this + 0x2c));
    }
    std::operator<<(poVar12,"\n");
    ref2::Debug::~Debug((Debug *)&local_11c);
    LOCK();
    poVar12 = local_14c[0] + -4;
    iVar16 = *(int *)poVar12;
    *(int *)poVar12 = *(int *)poVar12 + -1;
    UNLOCK();
    if (iVar16 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar16 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar16 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
  }
LAB_0834a114:
  ref2::io::File::~File(local_2c);
  return;
}

