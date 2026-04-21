/*
 * Program: Battlefield 1942
 * Function: dice::anim::Skin::Skin
 * Entry: 003bb9a8
 * Naming: semantic
 */


/* dice::anim::Skin::Skin(std::string const&, __bool8*, dice::ref2::io::IStream*) */

void __thiscall dice::anim::Skin::Skin(Skin *this,string *param_1,__bool8 *param_2,IStream *param_3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  string *this_00;
  char cVar13;
  ulonglong uVar8;
  ostream *poVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  BoneManager *this_01;
  longlong lVar14;
  ulonglong uVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  undefined1 *puStack00000020;
  byte local_360 [4];
  uint local_35c;
  uint local_358;
  uint local_354;
  uint local_350;
  uint local_34c;
  uint local_348;
  uint local_344;
  uint local_340;
  uint local_33c;
  uint local_338;
  undefined1 local_334;
  undefined1 uStack_333;
  undefined1 local_332 [2];
  undefined1 local_330 [4];
  File aFStack_32c [4];
  uint local_328;
  string asStack_324 [12];
  string asStack_318 [12];
  string asStack_30c [12];
  string asStack_300 [12];
  string asStack_2f4 [12];
  undefined2 local_2e8;
  float local_2e6;
  float local_2e2;
  float local_2de;
  float local_2da;
  undefined4 uStack_2d6;
  Vec3 aVStack_2ce [14];
  char acStack_2c0 [256];
  Debug aDStack_1c0 [32];
  ostream aoStack_1a0 [120];
  Debug aDStack_128 [32];
  ostream aoStack_108 [120];
  undefined4 local_90;
  uint uStack_8c;
  
  uVar8 = (ulonglong)(int)param_3;
  lVar14 = (longlong)(int)param_1;
  this_00 = (string *)FUN_007a44c8(this);
  *(undefined4 *)this_00 = 0;
  *(undefined4 *)(this_00 + 4) = 0;
  *(undefined4 *)(this_00 + 8) = 0;
  this_00[0xc] = (string)0x0;
  *(undefined4 *)(this_00 + 0x10) = 0;
  *(undefined4 *)(this_00 + 0x14) = 0;
  *(undefined4 *)(this_00 + 0x18) = 0;
  *(undefined4 *)(this_00 + 0x1c) = 0;
  *(undefined4 *)(this_00 + 0x20) = 0;
  *(undefined4 *)(this_00 + 0x24) = 0;
  *(undefined4 *)(this_00 + 0x28) = 0;
  *(undefined4 *)(this_00 + 0x2c) = 0;
  *(undefined4 *)(this_00 + 0x30) = 0;
  puStack00000020 = param_2;
  ref2::io::File::File(aFStack_32c);
  *puStack00000020 = 0;
  if ((uVar8 & 0xffffffff) == 0) {
    cVar13 = ref2::io::File::open(aFStack_32c,lVar14,2,0,0);
    if (cVar13 == '\0') {
      ref2::io::File::~File(aFStack_32c);
      goto LAB_003bc180;
    }
    uVar8 = ref2::io::File::getStream(aFStack_32c);
  }
  piVar18 = (int *)uVar8;
  (**(code **)(*piVar18 + 0xc))(uVar8,this_00 + 0x34,4);
  *(uint *)(this_00 + 0x34) =
       (uint)(byte)this_00[0x37] << 0x18 | (uint)(byte)this_00[0x36] << 0x10 |
       (uint)(byte)this_00[0x35] << 8 | (uint)(byte)this_00[0x34];
  if ((*(int *)(this_00 + 0x34) == 1) || (*(int *)(this_00 + 0x34) == 2)) {
    (**(code **)(*piVar18 + 0xc))(uVar8,&local_328,4);
    local_328 = local_328 << 0x18 | (local_328 >> 8 & 0xff) << 0x10 |
                (local_328 >> 0x10 & 0xff) << 8 | local_328 >> 0x18;
    std::__vec_deleter<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>::
    resize((__vec_deleter<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>> *)
           (this_00 + 0x28),local_328);
    uVar16 = 0;
    iVar17 = 0;
    dVar22 = 0.009999999776482582;
    dVar21 = 0.0;
    dVar23 = 4503599627370496.0;
    dVar24 = 1.0;
    uVar15 = ZEXT48("_bot_jetpack_16x16.dds");
    for (iVar19 = 0; iVar19 < (int)local_328; iVar19 = iVar19 + 1) {
      (**(code **)(*piVar18 + 0xc))(uVar8,*(int *)(this_00 + 0x28) + iVar17,0xc);
      iVar10 = 3;
      puVar7 = (uint *)(*(int *)(this_00 + 0x28) + iVar17 + 0xc);
      while( true ) {
        bVar1 = iVar10 == 0;
        puVar7 = puVar7 + -1;
        iVar10 = iVar10 + -1;
        if (bVar1) break;
        uVar3 = *puVar7;
        *puVar7 = uVar3 << 0x18 | (uVar3 & 0xff00) << 8 | uVar3 >> 8 & 0xff00 | uVar3 >> 0x18;
      }
      (**(code **)(*piVar18 + 0xc))(uVar8,local_360,1);
      if (local_360[0] == 0) {
        std::string::string(asStack_30c,"");
        std::string::string(asStack_324,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_128,4,asStack_30c,0,asStack_324);
        poVar9 = std::operator<<(aoStack_108,"Skin ");
        poVar9 = std::operator<<(poVar9,lVar14);
        std::operator<<(poVar9,(char *)((int)uVar15 + -0x4144));
        ref2::Debug::~Debug(aDStack_128);
        std::string::~string(asStack_324);
        std::string::~string(asStack_30c);
      }
      if (*(uint *)(*(int *)(this_00 + 0x28) + iVar17 + 0x14) < (uint)local_360[0]) {
        local_350 = local_350 & 0xffffff;
        std::
        __vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
        ::reallocate_copy(*(int *)(this_00 + 0x28) + iVar17 + 0xc,(uint)local_360[0],local_350);
      }
      if (DAT_00a60480 == '\0') {
        DAT_00a60468 = 0;
        DAT_00a6046c = 0;
        DAT_00a60470 = 0;
        ___register_global_object
                  (&DAT_00a60468,
                   std::
                   vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                   ::~vector,&DAT_00a60474);
        DAT_00a60480 = '\x01';
      }
      if (DAT_00a6046c != 0) {
        DAT_00a6046c = 0;
      }
      bVar1 = false;
      for (iVar10 = 0; uVar3 = (uint)local_360[0], iVar10 < (int)uVar3; iVar10 = iVar10 + 1) {
        local_2e2 = (float)dVar21;
        local_2de = (float)dVar21;
        local_2da = (float)dVar21;
        (**(code **)(*piVar18 + 0xc))(uVar8,&local_2e8,0x12);
        local_2e8 = CONCAT11((undefined1)local_2e8,local_2e8._0_1_);
        puVar7 = &uStack_2d6;
        iVar11 = 4;
        while( true ) {
          bVar2 = iVar11 == 0;
          puVar7 = puVar7 + -1;
          iVar11 = iVar11 + -1;
          if (bVar2) break;
          uVar3 = *puVar7;
          *puVar7 = uVar3 << 0x18 | (uVar3 & 0xff00) << 8 | uVar3 >> 8 & 0xff00 | uVar3 >> 0x18;
        }
        if (!bVar1) {
          if (dVar22 <= (double)local_2e6) {
            piVar12 = (int *)(iVar17 + *(int *)(this_00 + 0x28) + 0xc);
            iVar11 = *piVar12;
            iVar6 = iVar11 + *(int *)(iVar17 + *(int *)(this_00 + 0x28) + 0x10) * 0x12;
            for (; iVar11 != iVar6; iVar11 = iVar11 + 0x12) {
              if ((double)*(float *)(iVar11 + 2) < (double)local_2e6) {
                local_34c = local_34c & 0xffffff;
                std::
                __vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                ::insert(piVar12,iVar11,&local_2e8,local_34c);
                break;
              }
            }
            piVar12 = (int *)(*(int *)(this_00 + 0x28) + iVar17 + 0xc);
            if (iVar11 == *piVar12 + *(int *)(*(int *)(this_00 + 0x28) + iVar17 + 0x10) * 0x12) {
              local_358 = local_358 & 0xffffff;
              std::
              __vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
              ::push_back(piVar12,&local_2e8,local_358);
            }
            if (3 < *(uint *)(iVar17 + *(int *)(this_00 + 0x28) + 0x10)) {
              bVar1 = true;
            }
          }
          else {
            local_35c = local_35c & 0xffffff;
            std::
            __vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
            ::push_back(&DAT_00a60468,&local_2e8,local_35c);
          }
        }
      }
      iVar10 = *(int *)(this_00 + 0x28);
      if (*(int *)(iVar10 + iVar17 + 0x10) == 0) {
        local_90 = 0x43300000;
        iVar6 = 0;
        dVar20 = (double)(float)(dVar24 / (double)(float)((double)CONCAT44(0x43300000,uVar3) -
                                                         dVar23));
        uStack_8c = uVar3;
        for (iVar11 = 0; iVar11 < (int)(uint)local_360[0]; iVar11 = iVar11 + 1) {
          local_354 = local_354 & 0xffffff;
          std::
          __vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
          ::push_back(iVar10 + iVar17 + 0xc,DAT_00a60468 + iVar6,local_354);
          *(float *)(*(int *)(iVar17 + *(int *)(this_00 + 0x28) + 0xc) + iVar6 + 2) = (float)dVar20;
          iVar10 = *(int *)(this_00 + 0x28);
          if (3 < *(uint *)(iVar17 + iVar10 + 0x10)) break;
          iVar6 = iVar6 + 0x12;
        }
      }
      iVar10 = iVar10 + iVar17;
      if (2 < *(uint *)(iVar10 + 0x10)) {
        if (*(uint *)(iVar10 + 0x10) < 2) {
          ref2::Vec3::Vec3(aVStack_2ce);
          local_338 = local_338 & 0xffffff;
          std::
          __vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
          ::append(iVar10 + 0xc,2 - (ulonglong)*(uint *)(iVar10 + 0x10),(int)&uStack_2d6 + 2,
                   local_338);
        }
        else if (2 < *(uint *)(iVar10 + 0x10)) {
          *(undefined4 *)(iVar10 + 0x10) = 2;
        }
        iVar10 = *(int *)(*(int *)(this_00 + 0x28) + iVar17 + 0xc);
        *(float *)(iVar10 + 2) = (float)(dVar24 - (double)*(float *)(iVar10 + 0x14));
      }
      uVar3 = *(uint *)(*(int *)(this_00 + 0x28) + iVar17 + 0x10);
      uVar5 = uVar3 & 0xff;
      local_360[0] = (byte)uVar3;
      if (uVar16 < uVar5) {
        uVar16 = uVar5;
      }
      iVar17 = iVar17 + 0x18;
    }
    (**(code **)(*piVar18 + 0xc))(uVar8,&local_334,2);
    uVar4 = CONCAT11(uStack_333,local_334);
    if (*(uint *)(this_00 + 0x24) < (uint)uVar4) {
      local_348 = local_348 & 0xffffff;
      std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::reallocate_copy
                (this_00 + 0x1c,(uint)uVar4,local_348);
    }
    if (*(int *)(this_00 + 0x20) != 0) {
      *(undefined4 *)(this_00 + 0x20) = 0;
    }
    if (*(uint *)(this_00 + 0x18) < (uint)uVar4) {
      local_344 = local_344 & 0xffffff;
      std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::reallocate_copy
                (this_00 + 0x10,(uint)uVar4,local_344);
    }
    if (*(int *)(this_00 + 0x14) != 0) {
      *(undefined4 *)(this_00 + 0x14) = 0;
    }
    for (iVar17 = 0; iVar17 < (int)(uint)uVar4; iVar17 = iVar17 + 1) {
      local_340 = local_340 & 0xffffff;
      std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
                (this_00 + 0x10,&DAT_00928330,local_340);
      (**(code **)(*piVar18 + 0xc))(uVar8,local_332,2);
      (**(code **)(*piVar18 + 0xc))(uVar8,acStack_2c0);
      std::string::string(asStack_300,acStack_2c0);
      this_01 = (BoneManager *)BoneManager::getInstance();
      BoneManager::getBoneNameIndex(this_01,asStack_300);
      local_33c = local_33c & 0xffffff;
      std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
                (this_00 + 0x1c,local_330,local_33c);
      std::string::~string(asStack_300);
    }
    *puStack00000020 = 1;
    std::string::assign(this_00,(string *)lVar14);
    iVar17 = *(int *)(this_00 + 0x30);
    iVar19 = *(int *)(this_00 + 0x24);
    iVar10 = *(int *)(this_00 + 0x18);
    if (((ulonglong)(byte)*this_00 << 0x20) >> 0x27 == 0) {
      uVar16 = 0xb;
    }
    else {
      uVar16 = *(uint *)this_00 & 0x7fffffff;
    }
    std::string::string(asStack_2f4,"");
    ref2::MemoryInfoCenter::registerMemory
              ("BoneAnimation","Skin",asStack_2f4,
               uVar16 + iVar10 * 2 + iVar19 * 2 + iVar17 * 0x60 + 0x37);
    std::string::~string(asStack_2f4);
    ref2::io::File::~File(aFStack_32c);
  }
  else {
    std::string::string(asStack_318,"");
    std::string::string(asStack_324,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1c0,4,asStack_318,0,asStack_324);
    poVar9 = std::operator<<(aoStack_1a0,"Skin file ");
    poVar9 = std::operator<<(poVar9,lVar14);
    poVar9 = std::operator<<(poVar9,"wrong file version ");
    poVar9 = (ostream *)std::ostream::operator<<(poVar9,*(int *)(this_00 + 0x34));
    std::operator<<(poVar9,"\n");
    ref2::Debug::~Debug(aDStack_1c0);
    std::string::~string(asStack_324);
    std::string::~string(asStack_318);
    ref2::io::File::~File(aFStack_32c);
  }
LAB_003bc180:
  FUN_007a4514();
  return;
}


