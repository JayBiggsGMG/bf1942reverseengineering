/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::onPaint
 * Entry: 00556244
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0055a148) */
/* WARNING: Removing unreachable block (ram,0x00559fd4) */
/* WARNING: Removing unreachable block (ram,0x0055a128) */
/* WARNING: Removing unreachable block (ram,0x00559fb4) */
/* dice::bf::MenuMapNode::onPaint(dice::meme::System&, dice::meme::Mode&, dice::meme::Rectangle&,
   dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::bf::MenuMapNode::onPaint
          (MenuMapNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Rectangle *param_4,
          EffectPipe *param_5)

{
  bool bVar1;
  IPlayer IVar2;
  BFPlayer *pBVar3;
  ControlPoint *this_00;
  int iVar4;
  SupplyDepot *this_01;
  Projectile *this_02;
  float fVar5;
  bool bVar6;
  ulonglong uVar7;
  undefined1 uVar8;
  BFSpawnGroup *pBVar58;
  MenuMapNode *this_03;
  IPlayer *pIVar10;
  int iVar11;
  int *piVar12;
  char cVar31;
  uint uVar13;
  BaseMatrix4<float> *pBVar14;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar15;
  IObject *pIVar16;
  IObject *this_04;
  IPlayer *pIVar17;
  IPlayer *pIVar18;
  __vec_constructor<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>,(__bool8)1>
  *this_05;
  float fVar19;
  int iVar20;
  undefined4 *puVar21;
  longlong lVar9;
  float *pfVar22;
  ICompositeObject *pIVar23;
  SonarObject *this_06;
  int *piVar24;
  int iVar25;
  IBase *pIVar26;
  IBase *pIVar27;
  node_base *pnVar28;
  BFSpawnPointManager *this_07;
  __list_deleter<int,std::allocator<int>> *this_08;
  BaseVector3 *pBVar29;
  node_base *pnVar30;
  longlong lVar32;
  Vec2 *pVVar33;
  undefined8 uVar34;
  longlong lVar35;
  Color *pCVar37;
  ulonglong uVar36;
  ulonglong unaff_r18;
  bool bVar38;
  float *pfVar39;
  Projectile *pPVar40;
  ulonglong uVar41;
  ulong uVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double in_f28;
  double in_f29;
  double in_f30;
  double in_f31;
  int iStack00000024;
  undefined4 local_9c0;
  float local_9bc;
  float local_9b8;
  int local_9b4;
  __generic_iterator<(__bool8)0> a_Stack_9b0 [4];
  float local_9ac;
  float local_9a8;
  int *local_9a4;
  undefined4 local_9a0;
  Objective **local_99c;
  undefined4 local_998;
  undefined4 local_994;
  float local_990;
  float local_98c;
  undefined4 *local_988;
  int local_984;
  float local_980;
  float local_97c;
  Vec2 *local_978;
  int local_974;
  float local_970;
  float local_96c;
  undefined4 local_968;
  int local_960;
  int *local_950;
  __wrap_iterator a_Stack_94c [12];
  undefined4 local_940;
  undefined4 local_934;
  undefined4 local_920;
  undefined4 local_918;
  undefined4 *local_910;
  __wrap_iterator a_Stack_90c [4];
  int local_908;
  int local_904;
  uint local_900 [2];
  int local_8f8;
  int local_8f4;
  generic_iterator<(__bool8)0> agStack_8f0 [4];
  int local_8ec;
  Vec2 *local_8e8;
  __wrap_iterator<std::vector<dice::bf::IconData,std::allocator<dice::bf::IconData>>,dice::bf::IconData*>
  a_Stack_8e4 [8];
  generic_iterator<(__bool8)0> agStack_8dc [4];
  int local_8d8 [2];
  undefined4 local_8d0;
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_8cc [12];
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_8c0 [4];
  float fStack_8bc;
  Vec2 aVStack_8b8 [8];
  Vec2 aVStack_8b0 [8];
  Vec2 aVStack_8a8 [8];
  Vec2 aVStack_8a0 [8];
  Vec2 aVStack_898 [8];
  Vec2 aVStack_890 [8];
  Vec2 aVStack_888 [8];
  Vec2 aVStack_880 [8];
  pair<unsigned_int,float> apStack_878 [8];
  Vec2 aVStack_870 [8];
  Vec2 aVStack_868 [8];
  undefined4 local_860;
  undefined4 local_85c;
  undefined4 local_858;
  undefined4 local_854;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_850 [8];
  float fStack_848;
  __map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
  a_Stack_844 [12];
  __vec_constructor<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>,(__bool8)1>
  a_Stack_838 [12];
  string asStack_82c [12];
  wstring awStack_820 [12];
  __vec_constructor<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>,(__bool8)0>
  a_Stack_814 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_808 [8];
  float fStack_800;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_7fc [8];
  float fStack_7f4;
  string asStack_7f0 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_7e4 [8];
  float fStack_7dc;
  float local_7d8;
  float local_7d4;
  float local_7d0;
  undefined4 local_7cc;
  float local_7c8;
  float local_7c4;
  float local_7c0;
  undefined4 local_7bc;
  float local_7b8;
  float local_7b4;
  float local_7b0;
  float local_7ac;
  Color aCStack_7a8 [16];
  undefined4 local_798;
  undefined4 local_794;
  undefined4 local_790;
  float local_78c;
  undefined4 local_788;
  undefined4 local_784;
  undefined4 local_780;
  float local_77c;
  undefined4 local_778;
  undefined4 local_774;
  undefined4 local_770;
  float local_76c;
  undefined4 local_768;
  undefined4 local_764;
  undefined4 local_760;
  float local_75c;
  undefined4 local_758;
  undefined4 local_754;
  undefined4 local_750;
  float local_74c;
  undefined4 local_748;
  undefined4 local_744;
  undefined4 local_740;
  float local_73c;
  undefined4 local_738;
  undefined4 local_734;
  undefined4 local_730;
  float local_72c;
  undefined4 local_728;
  undefined4 local_724;
  undefined4 local_720;
  float local_71c;
  wstring awStack_718 [12];
  string asStack_70c [12];
  undefined4 local_700;
  undefined4 local_6fc;
  undefined4 local_6f8;
  float local_6f4;
  undefined4 local_6f0;
  undefined4 local_6ec;
  undefined4 local_6e8;
  float local_6e4;
  undefined4 local_6e0;
  undefined4 local_6dc;
  undefined4 local_6d8;
  float local_6d4;
  string asStack_6d0 [16];
  undefined4 local_6c0;
  undefined4 local_6bc;
  undefined4 local_6b8;
  float local_6b4;
  undefined4 local_6b0;
  undefined4 local_6ac;
  undefined4 local_6a8;
  float local_6a4;
  undefined4 local_6a0;
  undefined4 local_69c;
  undefined4 local_698;
  float local_694;
  undefined4 local_690;
  undefined4 local_68c;
  undefined4 local_688;
  float local_684;
  string asStack_680 [16];
  undefined4 local_670;
  undefined4 local_66c;
  undefined4 local_668;
  undefined4 local_664;
  string asStack_660 [12];
  string asStack_654 [12];
  string asStack_648 [12];
  string asStack_63c [12];
  string asStack_630 [12];
  string asStack_624 [12];
  string asStack_618 [16];
  undefined4 local_608;
  undefined4 local_604;
  undefined4 local_600;
  float local_5fc;
  undefined4 local_5f8;
  undefined4 local_5f4;
  undefined4 local_5f0;
  float local_5ec;
  undefined4 local_5e8;
  undefined4 local_5e4;
  undefined4 local_5e0;
  float local_5dc;
  string asStack_5d8 [12];
  wstring awStack_5cc [12];
  string asStack_5c0 [12];
  string asStack_5b4 [12];
  wstring awStack_5a8 [12];
  wstring awStack_59c [12];
  string asStack_590 [12];
  wstring awStack_584 [12];
  wstring awStack_578 [16];
  undefined4 local_568;
  undefined4 local_564;
  undefined4 local_560;
  undefined4 local_55c;
  undefined4 local_558;
  undefined4 local_554;
  undefined4 local_550;
  undefined4 local_54c;
  undefined4 local_548;
  undefined4 local_544;
  undefined4 local_540;
  undefined4 local_538;
  undefined4 local_534;
  undefined4 local_530;
  string asStack_528 [12];
  wstring awStack_51c [12];
  undefined4 local_510;
  undefined4 local_50c;
  undefined4 local_508;
  undefined4 local_504;
  undefined4 local_500;
  undefined4 local_4fc;
  undefined4 local_4f8;
  undefined4 local_4f4;
  undefined4 local_4f0;
  undefined4 local_4ec;
  undefined4 local_4e8;
  undefined4 local_4e4;
  undefined4 local_4e0;
  undefined4 local_4dc;
  undefined4 local_4d8;
  undefined4 local_4d4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  undefined4 local_4c8;
  undefined4 local_4c4;
  undefined4 local_4c0;
  undefined4 local_4bc;
  undefined4 local_4b8;
  undefined4 local_4b4;
  undefined4 local_4b0;
  undefined4 local_4ac;
  undefined4 local_4a8;
  undefined4 local_4a4;
  undefined4 local_4a0;
  undefined4 local_49c;
  undefined1 auStack_498 [8];
  float local_490;
  float local_48c;
  float local_488;
  float local_484;
  float local_480;
  float local_478;
  float local_474;
  float local_470;
  float local_46c;
  float local_468;
  float local_464;
  Vec2 aVStack_460 [4];
  float fStack_45c;
  undefined4 local_458;
  undefined4 local_454;
  undefined4 local_450;
  float local_44c;
  float local_448;
  float local_444;
  undefined4 local_440;
  undefined1 local_43c;
  Vec2 aVStack_438 [4];
  float fStack_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  float local_424;
  float fStack_420;
  float local_41c;
  int local_418;
  char local_414;
  Vec2 aVStack_410 [8];
  undefined4 local_408;
  undefined4 local_404;
  undefined4 local_400;
  float local_3fc;
  float local_3f8;
  float local_3f4;
  undefined4 local_3f0;
  undefined1 local_3ec;
  Vec2 aVStack_3e8 [8];
  undefined4 local_3e0;
  undefined4 local_3dc;
  undefined4 local_3d8;
  float local_3d4;
  float local_3d0;
  float local_3cc;
  undefined4 local_3c8;
  undefined1 local_3c4;
  Vec2 aVStack_3c0 [8];
  undefined4 local_3b8;
  undefined4 local_3b4;
  undefined4 local_3b0;
  float local_3ac;
  float local_3a8;
  float local_3a4;
  undefined4 local_3a0;
  undefined1 local_39c;
  Vec2 aVStack_398 [8];
  undefined4 local_390;
  undefined4 local_38c;
  undefined4 local_388;
  undefined4 local_384;
  float local_380;
  float local_37c;
  undefined4 local_378;
  undefined1 local_374;
  Vec2 aVStack_370 [4];
  float fStack_36c;
  undefined4 local_368;
  undefined4 local_364;
  undefined4 local_360;
  float local_35c;
  float local_358;
  float local_354;
  undefined4 local_350;
  undefined1 local_34c;
  Vec2 aVStack_348 [8];
  undefined4 local_340;
  undefined4 local_33c;
  undefined4 local_338;
  undefined4 local_334;
  float local_330;
  float local_32c;
  undefined4 local_328;
  undefined1 local_324;
  float local_320;
  float local_31c;
  undefined4 local_318;
  undefined4 local_314;
  undefined4 local_310;
  float local_30c;
  float local_304;
  undefined4 local_300;
  undefined1 local_2fc;
  Vec2 aVStack_2f8 [8];
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  undefined4 local_2d8;
  undefined1 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  Color aCStack_2c8 [16];
  float local_2b8;
  float local_2b4;
  undefined4 local_2b0;
  Vec2 local_2ac;
  undefined1 *local_2a8;
  undefined1 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined1 local_290;
  Coordinate3 aCStack_280 [28];
  Color aCStack_264 [12];
  Coordinate3 aCStack_258 [28];
  Color aCStack_23c [12];
  Coordinate3 aCStack_230 [28];
  Color aCStack_214 [12];
  Coordinate3 aCStack_208 [28];
  int local_1ec;
  undefined1 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined1 local_1d4;
  Color aCStack_1a8 [40];
  Color aCStack_180 [40];
  Color aCStack_158 [40];
  undefined4 local_130;
  uint uStack_12c;
  undefined4 local_128;
  uint uStack_124;
  longlong local_120;
  double local_118;
  int *local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  undefined4 local_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  float local_e8;
  undefined4 uStack_c8;
  
  lVar35 = (longlong)(int)param_3;
  lVar32 = (longlong)(int)param_1;
  uVar7 = ZEXT48(&stack0x00000000);
  this_03 = (MenuMapNode *)FUN_007a4494(this,lVar32,param_2,lVar35,param_4);
  uStack_c8 = (undefined4)unaff_r18;
  iStack00000024 = (int)lVar35;
  local_130 = 0x43300000;
  local_128 = 0x43300000;
  meme::Coordinate2::Coordinate2((Coordinate2 *)&local_490,(Coordinate2 *)(iStack00000024 + 8));
  meme::Coordinate2::Coordinate2((Coordinate2 *)&local_488,(Coordinate2 *)(iStack00000024 + 0x10));
  local_480 = *(float *)(iStack00000024 + 0x18);
  pIVar10 = (IPlayer *)BfMenu::getLocalPlayer();
  if (pIVar10 == (IPlayer *)0x0) goto LAB_0055aaf4;
  local_110 = (int *)0x0;
  iVar11 = (**(code **)(*(int *)pIVar10 + 0x3c))();
  if (iVar11 != 0) {
    piVar12 = (int *)(**(code **)(*(int *)pIVar10 + 0x3c))(pIVar10);
    local_110 = (int *)(**(code **)(*piVar12 + 8))(piVar12,&DAT_0000c4c5);
  }
  dVar44 = (double)_pow(2.299999952316284,
                        (double)(*(float *)(this_03 + 0x44) * (1.0 - *(float *)(this_03 + 0x40))));
  fVar19 = 1.0 - *(float *)(this_03 + 0x40);
  fVar5 = *(float *)(this_03 + 0x40) * 0.5;
  dVar45 = (double)*(float *)(this_03 + 100);
  dVar43 = 1000.0;
  dVar55 = (double)(float)dVar44;
  dVar44 = (double)(*(float *)(this_03 + 0x5c) * fVar19 + fVar5);
  dVar52 = (double)local_490;
  dVar57 = (double)(*(float *)(this_03 + 0x60) * fVar19 + fVar5);
  dVar50 = (double)local_48c;
  dVar48 = (double)local_488;
  dVar46 = (double)local_484;
  if ((dVar45 <= 1000.0) && (dVar43 = dVar45, dVar45 < -1000.0)) {
    dVar43 = -1000.0;
  }
  dVar45 = (double)_cosf(dVar43);
  dVar43 = 1000.0;
  local_478 = (float)(dVar55 * (double)(float)(dVar48 * dVar45));
  dVar45 = (double)*(float *)(this_03 + 100);
  if ((dVar45 <= 1000.0) && (dVar43 = dVar45, dVar45 < -1000.0)) {
    dVar43 = -1000.0;
  }
  dVar45 = (double)_sinf(dVar43);
  dVar43 = 1000.0;
  local_474 = (float)(dVar55 * (double)(float)(dVar46 * dVar45));
  local_470 = (float)(dVar48 * 0.5 + dVar52);
  dVar45 = (double)*(float *)(this_03 + 100);
  if ((dVar45 <= 1000.0) && (dVar43 = dVar45, dVar45 < -1000.0)) {
    dVar43 = -1000.0;
  }
  dVar45 = (double)_sinf(dVar43);
  dVar43 = 1000.0;
  local_46c = (float)(dVar55 * (double)(float)(dVar48 * -dVar45));
  dVar45 = (double)*(float *)(this_03 + 100);
  if ((dVar45 <= 1000.0) && (dVar43 = dVar45, dVar45 < -1000.0)) {
    dVar43 = -1000.0;
  }
  dVar43 = (double)_cosf(dVar43);
  local_468 = (float)(dVar55 * (double)(float)(dVar46 * dVar43));
  local_464 = (float)(dVar46 * 0.5 + dVar50);
  dVar45 = 0.800000011920929;
  pfVar39 = (float *)&DAT_009344b8;
  dVar43 = 1.0;
  pfVar22 = (float *)&DAT_009344dc;
  uVar13 = 0;
  uVar34 = 0xffffffffffffffff;
  do {
    dVar48 = (double)(float)((double)*pfVar39 - dVar44);
    dVar46 = dVar44;
    if (this_03[0x3c] == (MenuMapNode)0x0) {
      dVar50 = (double)*(float *)(this_03 + 0x184);
      if ((dVar50 <= dVar57) && (dVar50 = dVar57, (double)*(float *)(this_03 + 0x188) < dVar57)) {
        dVar50 = (double)*(float *)(this_03 + 0x188);
      }
      dVar46 = (double)*(float *)(this_03 + 0x18c);
      dVar57 = dVar50;
      if ((dVar46 <= dVar44) && (dVar46 = dVar44, (double)*(float *)(this_03 + 400) < dVar44)) {
        dVar46 = (double)*(float *)(this_03 + 400);
      }
    }
    dVar50 = (double)(float)((double)*pfVar22 - dVar57);
    if (this_03[0x3c] == (MenuMapNode)0x0) {
      fVar19 = 1.0;
    }
    else {
      fVar19 = (float)(dVar45 * (double)*(float *)(this_03 + 0x4c));
    }
    meme::Color::Color(aCStack_7a8,1.0,1.0,1.0,fVar19 * *(float *)(this_03 + 0x54));
    local_2a8 = auStack_498;
    local_298 = (undefined4)uVar34;
    local_2a4 = 1;
    local_2a0 = 7;
    local_29c = 8;
    local_290 = 0;
    uVar41 = uVar7 - 0x28c;
    dVar44 = dVar46;
    local_294 = local_298;
    do {
      meme::Vertex::Vertex((Vertex *)uVar41);
      uVar41 = uVar41 + 0x28;
    } while ((uVar41 & 0xffffffff) != (uVar7 - 0x1ec & 0xffffffff));
    dVar56 = (double)local_490;
    dVar55 = (double)local_48c;
    dVar46 = (double)local_480;
    dVar54 = (double)(float)(dVar56 + (double)local_488);
    dVar52 = (double)(float)(dVar55 + (double)local_484);
    meme::Vertex::set(local_490,local_48c,local_480,(Color *)(uVar7 - 0x28c));
    meme::Vertex::set((float)dVar54,(float)dVar55,(float)dVar46,aCStack_264);
    meme::Vertex::set((float)dVar54,(float)dVar52,(float)dVar46,aCStack_23c);
    meme::Vertex::set((float)dVar56,(float)dVar52,(float)dVar46,aCStack_214);
    meme::Coordinate3::set
              (aCStack_280,
               (float)(dVar50 * (double)local_474 +
                      (double)(float)(dVar48 * (double)local_478 + (double)local_470)),
               (float)(dVar50 * (double)local_468 +
                      (double)(float)(dVar48 * (double)local_46c + (double)local_464)),local_480);
    dVar52 = (double)(float)(dVar43 + dVar48);
    meme::Coordinate3::set
              (aCStack_258,
               (float)(dVar50 * (double)local_474 +
                      (double)(float)(dVar52 * (double)local_478 + (double)local_470)),
               (float)(dVar50 * (double)local_468 +
                      (double)(float)(dVar52 * (double)local_46c + (double)local_464)),local_480);
    dVar46 = (double)(float)(dVar43 + dVar50);
    meme::Coordinate3::set
              (aCStack_230,
               (float)(dVar46 * (double)local_474 +
                      (double)(float)(dVar52 * (double)local_478 + (double)local_470)),
               (float)(dVar46 * (double)local_468 +
                      (double)(float)(dVar52 * (double)local_46c + (double)local_464)),local_480);
    meme::Coordinate3::set
              (aCStack_208,
               (float)(dVar46 * (double)local_474 +
                      (double)(float)(dVar48 * (double)local_478 + (double)local_470)),
               (float)(dVar46 * (double)local_468 +
                      (double)(float)(dVar48 * (double)local_46c + (double)local_464)),local_480);
    meme::EffectPipe::picturePaint
              (param_5,(System *)lVar32,*(int *)(this_03 + 0x6c),(PaintData *)&local_2a8);
    uVar13 = uVar13 + 1;
    pfVar39 = pfVar39 + 1;
    pfVar22 = pfVar22 + 1;
  } while (uVar13 < 9);
  if (DAT_00a7cc50 == '\0') {
    ___cxa_vec_ctor(&DAT_00a7cba8,0xe,0xc,
                    std::vector<dice::bf::IconData,std::allocator<dice::bf::IconData>>::vector,
                    std::vector<dice::bf::IconData,std::allocator<dice::bf::IconData>>::~vector);
    ___register_global_object(0,FUN_0055ab0c,&DAT_00a7cc58);
    DAT_00a7cc50 = '\x01';
  }
  uVar41 = ZEXT48(&DAT_00a7cba8);
  uVar13 = 0;
  do {
    std::__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>>::clear
              ((__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>> *)uVar41);
    uVar13 = uVar13 + 1;
    uVar41 = uVar41 + 0xc;
  } while (uVar13 < 0xe);
  local_10c = 0;
  local_108 = 0;
  cVar31 = (**(code **)(*game + 0xbc))();
  if (cVar31 == '\0') {
    uVar13 = Setup::getWorldSize();
    uStack_124 = uVar13 ^ 0x80000000;
    dVar43 = (double)(1.0 / (float)((double)(CONCAT44(local_128,uVar13) ^ 0x80000000) -
                                   4503601774854144.0));
    uStack_12c = Setup::getWorldSize();
    uVar41 = CONCAT44(local_130,uStack_12c);
  }
  else {
    (**(code **)(*game + 0xc4))(game,uVar7 - 0x9d0,uVar7 - 0x9cc,uVar7 - 0x9c8,uVar7 - 0x9c4);
    uVar13 = Setup::getWorldSize();
    uStack_12c = uVar13 ^ 0x80000000;
    in_f28 = -0.0;
    fVar19 = (float)((double)(CONCAT44(local_130,uVar13) ^ 0x80000000) - 4503601774854144.0);
    in_f29 = -0.0;
    in_f30 = (double)(fVar19 / 0.0);
    in_f31 = (double)(fVar19 / 0.0);
    uVar13 = Setup::getWorldSize();
    uStack_124 = uVar13 ^ 0x80000000;
    dVar43 = (double)(1.0 / (float)((double)(CONCAT44(local_128,uVar13) ^ 0x80000000) -
                                   4503601774854144.0));
    uStack_12c = Setup::getWorldSize();
    uVar41 = CONCAT44(local_130,uStack_12c);
  }
  uStack_12c = uStack_12c ^ 0x80000000;
  dVar52 = (double)(1.0 / (float)((double)(uVar41 ^ 0x80000000) - 4503601774854144.0));
  (**(code **)(*ref2::world::playerManager + 0x2c))();
  local_104 = 0;
  local_100 = 0;
  std::list<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>>::begin();
  local_9c0 = local_968;
  dVar45 = 0.5;
  local_e8 = 5.32984e-41;
  dVar48 = 25.0;
  dVar46 = 16.0;
  dVar50 = 0.0;
  uVar41 = ZEXT48(&PTR_getMinNoArgs_008f626c);
  while( true ) {
    std::list<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>>::end();
    cVar31 = std::operator!=(uVar7 - 0x9c0,uVar7 - 0x964);
    if (cVar31 == '\0') break;
    puVar21 = (undefined4 *)
              std::__list_deleter<void_const*,std::allocator<void_const*>>::
              generic_iterator<(__bool8)1>::operator*((generic_iterator<(__bool8)1> *)&local_9c0);
    pBVar3 = (BFPlayer *)*puVar21;
    if (pBVar3 != (BFPlayer *)0x0) {
      ref2::Vec2::Vec2(aVStack_460);
      fVar19 = *(float *)((int)uVar41 + -0x63c4);
      meme::Color::Color((Color *)&local_458,fVar19,fVar19,fVar19,fVar19);
      local_440 = 0;
      local_43c = 0;
      meme::Color::Color((Color *)&local_798,0.75,0.75,0.75,*(float *)((int)uVar41 + -0x63c4));
      meme::Memory::operator=((Memory *)&local_458,(Memory *)&local_798);
      iVar11 = 0;
      bVar6 = true;
      local_458 = local_798;
      bVar1 = true;
      dVar55 = 0.8999999761581421;
      local_454 = local_794;
      local_450 = local_790;
      local_44c = local_78c;
      local_448 = (float)dVar46;
      local_444 = (float)dVar50;
      local_440 = *(undefined4 *)(this_03 + 0x84);
      if (((pBVar3[0x89] != (BFPlayer)0x0) && ((local_104 & 0xff) == 0)) &&
         ((local_100 & 0xff) == 0)) {
        if (*(int *)(pBVar3 + 0x8c) == 1) {
          local_104 = 1;
        }
        else if (*(int *)(pBVar3 + 0x8c) == 2) {
          local_100 = 1;
        }
      }
      if (pBVar3[0x89] != (BFPlayer)0x0) {
        piVar12 = *(int **)(pBVar3 + 0x78);
        bVar38 = true;
        if (((piVar12 != (int *)0x0) &&
            (piVar12 = (int *)(**(code **)(*piVar12 + 0x20))(piVar12,&DAT_0000c4a4,&DAT_0000c4a4),
            piVar12 != (int *)0x0)) &&
           (dVar54 = (double)(**(code **)(*piVar12 + 0x1c))(), dVar50 == dVar54)) {
          bVar38 = false;
        }
        if (bVar38) {
          if ((pBVar3[0x164] != (BFPlayer)0x0) &&
             (dVar48 < ref2::WorldPref::mWorldTime - *(double *)(pBVar3 + 0x168))) {
            BFPlayer::setCallForMedic(pBVar3,0);
          }
          if ((pBVar3[0x170] != (BFPlayer)0x0) &&
             (dVar48 < ref2::WorldPref::mWorldTime - *(double *)(pBVar3 + 0x174))) {
            BFPlayer::setCallForEngineer(pBVar3,0);
          }
          bVar38 = false;
          if ((pBVar3[0x14c] == (BFPlayer)0x0) || (*(int *)(setup + 0x2a0) != 1)) {
            if ((pBVar3[0x164] == (BFPlayer)0x0) ||
               ((((pIVar10 == (IPlayer *)0x0 || (pIVar10 == (IPlayer *)pBVar3)) ||
                 (iVar25 = (**(code **)(**(int **)(*(int *)(pIVar10 + 0x78) + 0x4c) + 0xc))(),
                 iVar25 != 0x9493)) || (*(int *)(*(int *)(menu::hudManager + 0x30) + 0x58) != 3))))
            {
              if ((((pBVar3[0x170] == (BFPlayer)0x0) || (pIVar10 == (IPlayer *)0x0)) ||
                  (pIVar10 == (IPlayer *)pBVar3)) ||
                 ((iVar25 = (**(code **)(**(int **)(*(int *)(pIVar10 + 0x78) + 0x4c) + 0xc))(),
                  iVar25 != 0x9493 || (*(int *)(*(int *)(menu::hudManager + 0x30) + 0x58) != 4)))) {
                iVar25 = *(int *)(pBVar3 + 0x78);
                iVar20 = (**(code **)(*(int *)pBVar3 + 0x3c))(pBVar3);
                if (iVar20 == iVar25) {
                  if ((pIVar10 == (IPlayer *)0x0) ||
                     (iVar25 = *(int *)(pBVar3 + 0x8c), iVar25 != *(int *)(pIVar10 + 0x8c))) {
                    bVar6 = false;
                  }
                  else {
                    local_440 = *(undefined4 *)(this_03 + 0x84);
                    if (iVar25 == 2) {
                      iVar11 = 3;
                      if (pBVar3 == (BFPlayer *)pIVar10) {
                        iVar11 = 0xb;
                      }
                      iVar25 = (**(code **)(*(int *)pBVar3 + 0x48))(pBVar3);
                      cVar31 = isInBuddyList(this_03,iVar25);
                      if (cVar31 == '\0') {
                        meme::Memory::operator=((Memory *)&local_458,(Memory *)(this_03 + 0x1c4));
                        local_458 = *(undefined4 *)(this_03 + 0x1c4);
                        local_454 = *(undefined4 *)(this_03 + 0x1c8);
                        local_450 = *(undefined4 *)(this_03 + 0x1cc);
                        local_44c = *(float *)(this_03 + 0x1d0);
                      }
                      else {
                        meme::Memory::operator=((Memory *)&local_458,(Memory *)(this_03 + 0x164));
                        local_458 = *(undefined4 *)(this_03 + 0x164);
                        local_454 = *(undefined4 *)(this_03 + 0x168);
                        local_450 = *(undefined4 *)(this_03 + 0x16c);
                        local_44c = *(float *)(this_03 + 0x170);
                      }
                    }
                    else if ((iVar25 < 2) && (0 < iVar25)) {
                      iVar11 = 3;
                      if (pBVar3 == (BFPlayer *)pIVar10) {
                        iVar11 = 0xb;
                      }
                      iVar25 = (**(code **)(*(int *)pBVar3 + 0x48))(pBVar3);
                      cVar31 = isInBuddyList(this_03,iVar25);
                      if (cVar31 == '\0') {
                        meme::Memory::operator=((Memory *)&local_458,(Memory *)(this_03 + 0x1b4));
                        local_458 = *(undefined4 *)(this_03 + 0x1b4);
                        local_454 = *(undefined4 *)(this_03 + 0x1b8);
                        local_450 = *(undefined4 *)(this_03 + 0x1bc);
                        local_44c = *(float *)(this_03 + 0x1c0);
                      }
                      else {
                        meme::Memory::operator=((Memory *)&local_458,(Memory *)(this_03 + 0x154));
                        local_458 = *(undefined4 *)(this_03 + 0x154);
                        local_454 = *(undefined4 *)(this_03 + 0x158);
                        local_450 = *(undefined4 *)(this_03 + 0x15c);
                        local_44c = *(float *)(this_03 + 0x160);
                      }
                    }
                  }
                }
                else {
                  bVar6 = false;
                }
              }
              else {
                fVar19 = *(float *)((int)uVar41 + -0x63c4);
                local_440 = *(undefined4 *)(this_03 + 0xe0);
                local_108 = 1;
                iVar11 = 8;
                meme::Color::Color((Color *)&local_758,fVar19,fVar19,fVar19,fVar19);
                meme::Memory::operator=((Memory *)&local_458,(Memory *)&local_758);
                bVar1 = false;
                bVar38 = true;
                local_458 = local_758;
                local_454 = local_754;
                local_450 = local_750;
                local_44c = local_74c;
                local_448 = (float)dVar46;
              }
            }
            else {
              fVar19 = *(float *)((int)uVar41 + -0x63c4);
              local_440 = *(undefined4 *)(this_03 + 0xdc);
              local_10c = 1;
              iVar11 = 7;
              meme::Color::Color((Color *)&local_768,fVar19,fVar19,fVar19,fVar19);
              meme::Memory::operator=((Memory *)&local_458,(Memory *)&local_768);
              bVar1 = false;
              bVar38 = true;
              local_458 = local_768;
              local_454 = local_764;
              local_450 = local_760;
              local_44c = local_75c;
              local_448 = (float)dVar46;
            }
          }
          else {
            iVar25 = *(int *)(pBVar3 + 0x8c);
            if (iVar25 == 2) {
              fVar19 = *(float *)((int)uVar41 + -0x63c4);
              local_440 = *(undefined4 *)(this_03 + 0x88);
              meme::Color::Color((Color *)&local_778,fVar19,fVar19,fVar19,fVar19);
              meme::Memory::operator=((Memory *)&local_458,(Memory *)&local_778);
              bVar1 = false;
              local_458 = local_778;
              local_454 = local_774;
              local_450 = local_770;
              local_44c = local_76c;
              local_448 = (float)dVar46;
            }
            else if ((iVar25 < 2) && (0 < iVar25)) {
              fVar19 = *(float *)((int)uVar41 + -0x63c4);
              local_440 = *(undefined4 *)(this_03 + 0x8c);
              meme::Color::Color((Color *)&local_788,fVar19,fVar19,fVar19,fVar19);
              meme::Memory::operator=((Memory *)&local_458,(Memory *)&local_788);
              bVar1 = false;
              local_458 = local_788;
              local_454 = local_784;
              local_450 = local_780;
              local_44c = local_77c;
              local_448 = (float)dVar46;
            }
            bVar38 = true;
          }
          if (bVar6) {
            if (this_03[0x3d] != (MenuMapNode)0x0) {
              dVar55 = (double)(float)(dVar55 * dVar45);
            }
            local_44c = (float)(dVar55 * (double)*(float *)(this_03 + 0x4c));
            iVar25 = (**(code **)(*(int *)pBVar3 + 0x48))(pBVar3);
            cVar31 = shouldFlash(this_03,iVar25);
            if ((cVar31 != '\0') && (this_03[0x128] != (MenuMapNode)0x0)) {
              fVar19 = *(float *)((int)uVar41 + -0x63c4);
              meme::Color::Color((Color *)&local_748,fVar19,fVar19,0.0,fVar19);
              meme::Memory::operator=((Memory *)&local_458,(Memory *)&local_748);
              local_458 = local_748;
              local_454 = local_744;
              local_450 = local_740;
              local_44c = local_73c;
            }
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_850);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set(aBStack_850,0.0,0.0,0.0);
            uVar36 = 0;
            if (bVar38) {
              pIVar26 = (IBase *)(**(code **)(*ref2::world::objectManager + 0x20))
                                           (ref2::world::objectManager,
                                            *(undefined4 *)(pBVar3 + 0x7c));
              if (pIVar26 == (IBase *)0x0) {
                uVar36 = 0;
              }
              else {
                if (pIVar26 == (IBase *)0x0) {
                  unaff_r18 = 0;
                }
                else {
                  unaff_r18 = ref2::world::getPlayerObjectNoCheck(pIVar26);
                }
                uVar36 = ((-unaff_r18 | unaff_r18) << 0x20) >> 0x3f;
              }
            }
            if (uVar36 == 0) {
              piVar12 = (int *)(**(code **)(*(int *)pBVar3 + 0x3c))(pBVar3);
              pBVar14 = (BaseMatrix4<float> *)(**(code **)(*piVar12 + 0x38))();
              dVar56 = (double)*(float *)(pBVar14 + 0x30);
              dVar54 = (double)*(float *)(pBVar14 + 0x38);
              pBVar15 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        ref2::BaseMatrix4<float>::operator[](pBVar14,2);
              pfVar22 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[](pBVar15,2);
              dVar47 = (double)*pfVar22;
              pfVar22 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[](pBVar15,1);
              dVar55 = (double)*pfVar22;
              pfVar22 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[](pBVar15,0);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                        (aBStack_850,*pfVar22,(float)dVar55,(float)dVar47);
            }
            else {
              pBVar14 = (BaseMatrix4<float> *)(**(code **)(*(int *)unaff_r18 + 0x38))(unaff_r18);
              dVar56 = (double)*(float *)(pBVar14 + 0x30);
              dVar54 = (double)*(float *)(pBVar14 + 0x38);
              pBVar15 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        ref2::BaseMatrix4<float>::operator[](pBVar14,2);
              pfVar22 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[](pBVar15,2);
              dVar47 = (double)*pfVar22;
              pfVar22 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[](pBVar15,1);
              dVar55 = (double)*pfVar22;
              pfVar22 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[](pBVar15,0);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                        (aBStack_850,*pfVar22,(float)dVar55,(float)dVar47);
            }
            cVar31 = (**(code **)(*game + 0xbc))();
            if (cVar31 != '\0') {
              dVar56 = (double)(float)(in_f30 * (double)(float)(dVar56 + in_f28));
              dVar54 = (double)(float)(in_f31 * (double)(float)(dVar54 + in_f29));
            }
            ref2::Vec2::Vec2(aVStack_8b8,(float)(dVar56 * dVar43 - dVar44),
                             (float)(-dVar54 * dVar52 - dVar57));
            ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator=
                      ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)aVStack_460,
                       (BaseVector2 *)aVStack_8b8);
            if (iVar11 == 0xb) {
              ref2::VectorTraits2<float>::initWrapper((float *)aVStack_460,&fStack_45c);
              pVVar33 = aVStack_460;
              ref2::VectorTraits2<float>::initWrapper((float *)pVVar33,(float *)pVVar33);
              translateIconPos((float)dVar44,(float)dVar57,(float *)this_03,(float *)pVVar33);
            }
            else {
              pfVar22 = (float *)ref2::VectorTraits2<float>::initWrapper
                                           ((float *)aVStack_460,(float *)aVStack_460);
              local_9bc = *pfVar22;
              pfVar22 = (float *)ref2::VectorTraits2<float>::initWrapper
                                           ((float *)aVStack_460,&fStack_45c);
              local_9b8 = *pfVar22;
              getIconPos(this_03,&local_9bc,&local_9b8,(float)dVar44,(float)dVar57);
              pfVar22 = (float *)ref2::VectorTraits2<float>::initWrapper
                                           ((float *)aVStack_460,(float *)aVStack_460);
              *pfVar22 = local_9bc;
              pfVar22 = (float *)ref2::VectorTraits2<float>::initWrapper
                                           ((float *)aVStack_460,&fStack_45c);
              *pfVar22 = local_9b8;
            }
            if (bVar1) {
              pfVar22 = (float *)ref2::VectorTraits3<float>::initWrapper
                                           ((float *)aBStack_850,&fStack_848);
              dVar55 = (double)*pfVar22;
              pfVar22 = (float *)ref2::VectorTraits3<float>::initWrapper
                                           ((float *)aBStack_850,(float *)aBStack_850);
              dVar55 = (double)_atan2((double)*pfVar22,dVar55);
              local_444 = *(float *)(this_03 + 100) - (float)dVar55;
            }
            std::__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>>::push_back
                      ((__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>> *)
                       (&DAT_00a7cba8 + iVar11 * 0xc),(IconData *)aVStack_460);
          }
        }
      }
    }
    std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>::
    operator++((generic_iterator<(__bool8)1> *)&local_9c0);
  }
  menu::Score::enableMedicIcon(*(Score **)(menu::hudManager + 0x44),local_10c & 0xff);
  menu::Score::enableEngineerIcon(*(Score **)(menu::hudManager + 0x44),local_108 & 0xff);
  local_fc = (**(code **)(*ref2::world::objectManager + 0x8c))();
  dVar45 = 0.0;
  local_f8 = 0;
  if ((pIVar10 != (IPlayer *)0x0) && (*(int **)(pIVar10 + 0x74) != (int *)0x0)) {
    dVar45 = (double)(**(code **)(**(int **)(pIVar10 + 0x74) + 0x34))();
  }
  std::
  __map_do_transform<unsigned_int,dice::ref2::world::IObject*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,(__bool8)1>
  ::begin();
  local_9b4 = local_960;
  dVar48 = 0.8999999761581421;
  dVar50 = 0.0;
  dVar46 = 5.0;
  while( true ) {
    std::
    __map_do_transform<unsigned_int,dice::ref2::world::IObject*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,(__bool8)1>
    ::end();
    cVar31 = __ZStneRKNSt14__tree_deleterISt4pairIKjmESt20__base_value_compareIjmSt4lessIjEESaIS2_EE18__generic_iteratorILu7__bool81EEESM_
                       (uVar7 - 0x9b4,uVar7 - 0x954);
    if (cVar31 == '\0') break;
    if (*(IBase **)(local_9b4 + 0x10) == (IBase *)0x0) {
      uVar41 = 0;
    }
    else {
      uVar41 = ref2::world::getPlayerObjectNoCheck(*(IBase **)(local_9b4 + 0x10));
    }
    bVar6 = false;
    pIVar16 = (IObject *)uVar41;
    uVar36 = uVar41;
    if ((((uVar41 & 0xffffffff) != 0) &&
        (piVar12 = (int *)(**(code **)(*(int *)pIVar16 + 0x20))(uVar41,&DAT_0000c4a4,&DAT_0000c4a4),
        piVar12 != (int *)0x0)) &&
       (dVar55 = (double)(**(code **)(*piVar12 + 0x1c))(), dVar50 < dVar55)) {
      bVar6 = true;
    }
    bVar1 = true;
    if ((pIVar10 != (IPlayer *)0x0) &&
       ((cVar31 = BfMenu::startingHost(*(BfMenu **)(this_03 + 0x24)), cVar31 != '\0' ||
        (cVar31 = BfMenu::isSingleplayerGame(*(BfMenu **)(this_03 + 0x24)), cVar31 != '\0')))) {
      puVar21 = (undefined4 *)(**(code **)(*(int *)pIVar16 + 0x30))(uVar41);
      local_504 = *puVar21;
      local_500 = puVar21[1];
      local_4fc = puVar21[2];
      piVar12 = (int *)(**(code **)(*(int *)pIVar10 + 0x3c))(pIVar10);
      puVar21 = (undefined4 *)(**(code **)(*piVar12 + 0x30))();
      local_510 = *puVar21;
      local_50c = puVar21[1];
      local_508 = puVar21[2];
      fVar19 = ref2::
               distance<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                         ((BaseVector3 *)&local_510,(BaseVector3 *)&local_504);
      bVar1 = (double)fVar19 <= dVar45;
    }
    if ((((((uVar41 & 0xffffffff) != 0) && (*(int *)(pIVar16 + 0x50) == 0)) &&
         ((*(uint *)(pIVar16 + 4) & 1) == 0)) &&
        ((cVar31 = (**(code **)(*(int *)pIVar16 + 0x18))(uVar41), cVar31 == '\0' &&
         (pIVar10 != (IPlayer *)0x0)))) && ((bVar6 && (bVar1)))) {
      ref2::Vec2::Vec2(aVStack_438);
      meme::Color::Color((Color *)&local_430,1.0,1.0,1.0,1.0);
      local_414 = '\0';
      local_418 = 0;
      iVar11 = 2;
      getVehicleIcon(this_03,pIVar16,&local_418,&fStack_420);
      local_41c = (float)dVar50;
      meme::Color::Color((Color *)&local_738,0.574219,0.574219,0.574219,1.0);
      meme::Memory::operator=((Memory *)&local_430,(Memory *)&local_738);
      bVar6 = true;
      local_430 = local_738;
      local_42c = local_734;
      local_428 = local_730;
      local_424 = local_72c;
      this_04 = (IObject *)ref2::world::getCompositeObject((IBase *)pIVar16);
      while (this_04 != (IObject *)0x0) {
        piVar12 = (int *)(**(code **)(*(int *)this_04 + 8))(this_04,&DAT_0000c4c5);
        if (piVar12 != (int *)0x0) goto LAB_0055765c;
        pIVar26 = (IBase *)ref2::world::IObject::getParent(this_04);
        this_04 = (IObject *)ref2::world::getCompositeObject(pIVar26);
      }
      piVar12 = (int *)0x0;
LAB_0055765c:
      pIVar18 = (IPlayer *)0x0;
      if (piVar12 != (int *)0x0) {
        if ((((byte)pIVar16[0x10a] != 0) && (pIVar10 != (IPlayer *)0x0)) &&
           ((uint)(byte)pIVar16[0x10a] != *(uint *)(pIVar10 + 0x8c))) {
          bVar6 = false;
        }
        if (((local_110 != (int *)0x0) &&
            (cVar31 = (**(code **)(*local_110 + 0x60))(), cVar31 != '\0')) &&
           (iVar11 = *(int *)(pIVar10 + 0x8c), iVar25 = (**(code **)(*piVar12 + 0x74))(piVar12),
           iVar25 != iVar11)) {
          bVar6 = false;
        }
        uVar34 = (**(code **)(*piVar12 + 0x40))(piVar12);
        __ZNSt18__map_do_transformIiPN4dice4ref25world20IPlayerControlObjectESt4lessIiESaISt4pairIKiS4_EELu7__bool81EEC2ERKSL_
                  (uVar7 - 0x844,uVar34);
        std::
        __tree<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
        ::begin();
        __ZNSt18__map_do_transformIiPN4dice4ref25world20IPlayerControlObjectESt4lessIiESaISt4pairIKiS4_EELu7__bool81EE18__generic_iteratorILu7__bool80EEC1ERKNSt14__tree_deleterIS7_IS8_mESt20__base_value_compareIimS6_ESaISP_EE18__generic_iteratorILu7__bool80EEE
                  (uVar7 - 0x9b0,uVar7 - 0x8d4);
        iVar11 = 2;
        while (local_414 == '\0') {
          std::
          __map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
          ::end();
          cVar31 = __ZStneRKNSt14__tree_deleterISt4pairIKimESt20__base_value_compareIimSt4lessIiEESaIS2_EE18__generic_iteratorILu7__bool80EEESM_
                             (uVar7 - 0x9b0,uVar7 - 0x958);
          if (cVar31 == '\0') break;
          iVar25 = std::
                   __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                   ::__generic_iterator<(__bool8)0>::operator*(a_Stack_9b0);
          pIVar17 = (IPlayer *)(**(code **)(**(int **)(iVar25 + 4) + 0xc))();
          if (pIVar17 != (IPlayer *)0x0) {
            pIVar18 = (IPlayer *)getBFPlayer(pIVar17);
            if (pIVar18 == pIVar10) {
              iVar11 = 0xb;
            }
            else if (iVar11 != 0xb) {
              iVar11 = 2;
            }
            if (((pIVar10 == (IPlayer *)0x0) || (pIVar18 == (IPlayer *)0x0)) ||
               ((iVar25 = *(int *)(pIVar18 + 0x78),
                iVar20 = (**(code **)(*(int *)pIVar18 + 0x3c))(pIVar18), iVar20 == iVar25 ||
                (*(int *)(pIVar18 + 0x8c) != *(int *)(pIVar10 + 0x8c))))) {
              bVar6 = false;
            }
            else {
              getVehicleIcon(this_03,(IObject *)uVar36,&local_418,&fStack_420);
              iVar25 = *(int *)(pIVar18 + 0x8c);
              if (iVar25 == 2) {
                local_41c = (float)dVar50;
                iVar25 = (**(code **)(*(int *)pIVar18 + 0x48))(pIVar18);
                cVar31 = isInBuddyList(this_03,iVar25);
                if (cVar31 == '\0') {
                  meme::Memory::operator=((Memory *)&local_430,(Memory *)(this_03 + 0x1c4));
                  local_430 = *(undefined4 *)(this_03 + 0x1c4);
                  local_42c = *(undefined4 *)(this_03 + 0x1c8);
                  local_428 = *(undefined4 *)(this_03 + 0x1cc);
                  local_424 = *(float *)(this_03 + 0x1d0);
                }
                else {
                  meme::Memory::operator=((Memory *)&local_430,(Memory *)(this_03 + 0x164));
                  local_430 = *(undefined4 *)(this_03 + 0x164);
                  local_42c = *(undefined4 *)(this_03 + 0x168);
                  local_428 = *(undefined4 *)(this_03 + 0x16c);
                  local_424 = *(float *)(this_03 + 0x170);
                  local_414 = '\x01';
                }
                bVar6 = true;
              }
              else if ((iVar25 < 2) && (0 < iVar25)) {
                local_41c = (float)dVar50;
                iVar25 = (**(code **)(*(int *)pIVar18 + 0x48))(pIVar18);
                cVar31 = isInBuddyList(this_03,iVar25);
                if (cVar31 == '\0') {
                  meme::Memory::operator=((Memory *)&local_430,(Memory *)(this_03 + 0x1b4));
                  local_430 = *(undefined4 *)(this_03 + 0x1b4);
                  local_42c = *(undefined4 *)(this_03 + 0x1b8);
                  local_428 = *(undefined4 *)(this_03 + 0x1bc);
                  local_424 = *(float *)(this_03 + 0x1c0);
                }
                else {
                  meme::Memory::operator=((Memory *)&local_430,(Memory *)(this_03 + 0x154));
                  local_430 = *(undefined4 *)(this_03 + 0x154);
                  local_42c = *(undefined4 *)(this_03 + 0x158);
                  local_428 = *(undefined4 *)(this_03 + 0x15c);
                  local_424 = *(float *)(this_03 + 0x160);
                  local_414 = '\x01';
                }
                bVar6 = true;
              }
            }
          }
          __ZNSt18__map_do_transformIiPN4dice4ref25world20IPlayerControlObjectESt4lessIiESaISt4pairIKiS4_EELu7__bool81EE18__generic_iteratorILu7__bool80EEC1ERKSN_
                    (uVar7 - 0x95c,uVar7 - 0x9b0);
          std::
          __map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
          ::__generic_iterator<(__bool8)0>::operator++
                    ((__generic_iterator<(__bool8)0> *)a_Stack_9b0);
        }
        std::
        __map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
        ::~__map_do_transform(a_Stack_844);
      }
      if (bVar6) {
        local_424 = (float)(dVar48 * (double)*(float *)(this_03 + 0x4c));
        if (pIVar18 != (IPlayer *)0x0) {
          iVar25 = (**(code **)(*(int *)pIVar18 + 0x48))(pIVar18);
          cVar31 = shouldFlash(this_03,iVar25);
          if ((cVar31 != '\0') && (this_03[0x128] != (MenuMapNode)0x0)) {
            meme::Color::Color((Color *)&local_728,1.0,1.0,0.0,1.0);
            meme::Memory::operator=((Memory *)&local_430,(Memory *)&local_728);
            local_430 = local_728;
            local_42c = local_724;
            local_428 = local_720;
            local_424 = local_71c;
          }
        }
        iVar25 = (**(code **)(*(int *)pIVar16 + 0x38))(uVar41);
        dVar54 = (double)*(float *)(iVar25 + 0x30);
        dVar55 = (double)*(float *)(iVar25 + 0x38);
        cVar31 = (**(code **)(*game + 0xbc))();
        if (cVar31 != '\0') {
          dVar54 = (double)(float)(in_f30 * (double)(float)(dVar54 + in_f28));
          dVar55 = (double)(float)(in_f31 * (double)(float)(dVar55 + in_f29));
        }
        ref2::Vec2::Vec2(aVStack_8b0,(float)(dVar54 * dVar43 - dVar44),
                         (float)(-dVar55 * dVar52 - dVar57));
        ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator=
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)aVStack_438,
                   (BaseVector2 *)aVStack_8b0);
        if (iVar11 == 0xb) {
          ref2::VectorTraits2<float>::initWrapper((float *)aVStack_438,&fStack_434);
          pVVar33 = aVStack_438;
          ref2::VectorTraits2<float>::initWrapper((float *)pVVar33,(float *)pVVar33);
          translateIconPos((float)dVar44,(float)dVar57,(float *)this_03,(float *)pVVar33);
        }
        else {
          pfVar22 = (float *)ref2::VectorTraits2<float>::initWrapper
                                       ((float *)aVStack_438,(float *)aVStack_438);
          local_9ac = *pfVar22;
          pfVar22 = (float *)ref2::VectorTraits2<float>::initWrapper
                                       ((float *)aVStack_438,&fStack_434);
          local_9a8 = *pfVar22;
          getIconPos(this_03,&local_9ac,&local_9a8,(float)dVar44,(float)dVar57);
          pfVar22 = (float *)ref2::VectorTraits2<float>::initWrapper
                                       ((float *)aVStack_438,(float *)aVStack_438);
          *pfVar22 = local_9ac;
          pfVar22 = (float *)ref2::VectorTraits2<float>::initWrapper
                                       ((float *)aVStack_438,&fStack_434);
          *pfVar22 = local_9a8;
        }
        dVar55 = (double)_atan2((double)*(float *)(iVar25 + 0x20),(double)*(float *)(iVar25 + 0x28))
        ;
        local_41c = *(float *)(this_03 + 100) - (float)dVar55;
        std::__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>>::push_back
                  ((__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>> *)
                   (&DAT_00a7cba8 + iVar11 * 0xc),(IconData *)aVStack_438);
      }
      if ((*(char *)(*(int *)(menu::menuManager + 0xc) + 0x1c) != '\0') &&
         (pIVar10 != (IPlayer *)0x0)) {
        puVar21 = (undefined4 *)(**(code **)(*(int *)pIVar16 + 0x30))(uVar41);
        local_4ec = *puVar21;
        local_4e8 = puVar21[1];
        local_4e4 = puVar21[2];
        piVar12 = (int *)(**(code **)(*(int *)pIVar10 + 0x3c))(pIVar10);
        puVar21 = (undefined4 *)(**(code **)(*piVar12 + 0x30))();
        local_4f8 = *puVar21;
        local_4f4 = puVar21[1];
        local_4f0 = puVar21[2];
        fVar19 = ref2::
                 distance<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                           ((BaseVector3 *)&local_4f8,(BaseVector3 *)&local_4ec);
        if ((double)fVar19 <= dVar46) {
          (**(code **)(*(int *)pIVar16 + 0x30))(uVar41);
          iVar11 = ref2::world::BFfindEntryPoint(0x4014000000000000);
          if ((iVar11 != 0) && (local_f8 = 1, this_03[0x1b1] == (MenuMapNode)0x0)) {
            this_03[0x1b1] = (MenuMapNode)0x1;
            menu::Controls::getKeyStringFromIndex((int)awStack_718);
            menu::ToolTipManager::addToolTipKeyString(menu::toolTipManager,0x17,0,uVar7 - 0x718);
            std::wstring::~wstring(awStack_718);
            std::string::string(asStack_70c,"TOOLTIP_CLOSE_TO_VEHICLE");
            menu::ToolTipManager::enableToolTip
                      (0x4024000000000000,menu::toolTipManager,0x17,uVar7 - 0x70c);
            std::string::~string(asStack_70c);
          }
        }
      }
    }
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::__generic_iterator<(__bool8)1>::operator++((__generic_iterator<(__bool8)1> *)&local_9b4);
  }
  if ((((local_f8 & 0xff) == 0) && (*(char *)(*(int *)(menu::menuManager + 0xc) + 0x1c) != '\0')) &&
     (pIVar10 != (IPlayer *)0x0)) {
    this_03[0x1b1] = (MenuMapNode)0x0;
    menu::ToolTipManager::disableToolTip(menu::toolTipManager,0x17);
  }
  (**(code **)(*ref2::world::objectManager + 0x84))();
  bVar6 = false;
  std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::begin();
  std::
  __wrap_iterator<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,dice::ref2::world::IObject*const*>
  ::__wrap_iterator<dice::ref2::world::IObject**>
            ((__wrap_iterator<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,dice::ref2::world::IObject*const*>
              *)&local_950,a_Stack_94c);
  local_9a4 = local_950;
  dVar45 = 0.5;
  uVar41 = ZEXT48(&PTR_getMinNoArgs_008f626c);
  dVar46 = 16.0;
  dVar48 = 0.0;
  while( true ) {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::end();
    cVar31 = __ZSteqISt6vectorIPN4dice4ref25world7IObjectESaIS5_EEPKS5_PS5_Eu7__bool8RKSt15__wrap_iteratorIT_T0_ERKSL_ISM_T1_E
                       (uVar7 - 0x9a4,uVar7 - 0x944);
    if (cVar31 != '\0') break;
    piVar12 = (int *)*local_9a4;
    if (piVar12 != (int *)0x0) {
      ref2::Vec2::Vec2(aVStack_410);
      fVar19 = *(float *)((int)uVar41 + -0x63c4);
      meme::Color::Color((Color *)&local_408,fVar19,fVar19,fVar19,fVar19);
      local_3f0 = 0;
      local_3ec = 0;
      meme::Color::Color((Color *)&local_700,0.75,0.75,0.75,*(float *)((int)uVar41 + -0x63c4));
      meme::Memory::operator=((Memory *)&local_408,(Memory *)&local_700);
      iVar11 = 0;
      bVar1 = false;
      local_408 = local_700;
      bVar38 = true;
      dVar50 = 0.6000000238418579;
      local_404 = local_6fc;
      local_400 = local_6f8;
      local_3fc = local_6f4;
      local_3f8 = (float)dVar46;
      local_3f4 = (float)dVar48;
      local_3f0 = 0;
      if (((piVar12[1] & 1U) == 0) &&
         (piVar24 = (int *)(**(code **)(*(int *)piVar12[0x13] + 0x28))((int *)piVar12[0x13],0x9492),
         piVar24 != (int *)0x0)) {
        iVar11 = 4;
        iVar25 = (**(code **)(*piVar24 + 0xf4))();
        if (iVar25 == 2) {
          fVar19 = *(float *)((int)uVar41 + -0x63c4);
          local_3f0 = *(undefined4 *)(this_03 + 0x8c);
          meme::Color::Color((Color *)&local_6e0,fVar19,fVar19,fVar19,fVar19);
          meme::Memory::operator=((Memory *)&local_408,(Memory *)&local_6e0);
          bVar38 = false;
          bVar1 = true;
          local_408 = local_6e0;
          local_404 = local_6dc;
          local_400 = local_6d8;
          local_3fc = local_6d4;
          local_3f8 = (float)dVar46;
        }
        else if ((iVar25 < 2) && (0 < iVar25)) {
          fVar19 = *(float *)((int)uVar41 + -0x63c4);
          local_3f0 = *(undefined4 *)(this_03 + 0x88);
          meme::Color::Color((Color *)&local_6f0,fVar19,fVar19,fVar19,fVar19);
          meme::Memory::operator=((Memory *)&local_408,(Memory *)&local_6f0);
          bVar38 = false;
          bVar1 = true;
          local_408 = local_6f0;
          local_404 = local_6ec;
          local_400 = local_6e8;
          local_3fc = local_6e4;
          local_3f8 = (float)dVar46;
        }
        if (((pIVar10 != (IPlayer *)0x0) &&
            (iVar25 = *(int *)(pIVar10 + 0x8c), iVar20 = (**(code **)(*piVar24 + 0xf4))(piVar24),
            iVar25 != iVar20)) && (pIVar10[0x89] != (IPlayer)0x0)) {
          dVar55 = (double)(float)piVar24[0x6b];
          bVar6 = false;
          puVar21 = (undefined4 *)(**(code **)(*piVar12 + 0x30))(piVar12);
          local_4d4 = *puVar21;
          local_4d0 = puVar21[1];
          local_4cc = puVar21[2];
          piVar24 = (int *)(**(code **)(*(int *)pIVar10 + 0x3c))(pIVar10);
          puVar21 = (undefined4 *)(**(code **)(*piVar24 + 0x30))();
          local_4e0 = *puVar21;
          local_4dc = puVar21[1];
          local_4d8 = puVar21[2];
          fVar19 = ref2::
                   distance<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                             ((BaseVector3 *)&local_4e0,(BaseVector3 *)&local_4d4);
          if ((((double)fVar19 <= dVar55) &&
              (bVar6 = true, *(char *)(*(int *)(menu::menuManager + 0xc) + 0x1c) != '\0')) &&
             (this_03[0x1ac] == (MenuMapNode)0x0)) {
            this_03[0x1ac] = (MenuMapNode)0x1;
            std::string::string(asStack_6d0,"TOOLTIP_CLOSE_TO_FLAG");
            menu::ToolTipManager::enableToolTip
                      (0x4024000000000000,menu::toolTipManager,0x18,uVar7 - 0x6d0);
            std::string::~string(asStack_6d0);
          }
        }
      }
      if (bVar1) {
        if (this_03[0x3d] != (MenuMapNode)0x0) {
          dVar50 = (double)(float)(dVar50 * dVar45);
        }
        local_3fc = (float)(dVar50 * (double)*(float *)(this_03 + 0x4c));
        iVar25 = (**(code **)(*piVar12 + 0x38))(piVar12);
        dVar55 = (double)*(float *)(iVar25 + 0x30);
        dVar50 = (double)*(float *)(iVar25 + 0x38);
        cVar31 = (**(code **)(*game + 0xbc))();
        if (cVar31 != '\0') {
          dVar55 = (double)(float)(in_f30 * (double)(float)(dVar55 + in_f28));
          dVar50 = (double)(float)(in_f31 * (double)(float)(dVar50 + in_f29));
        }
        ref2::Vec2::Vec2(aVStack_8a8,(float)(dVar55 * dVar43 - dVar44),
                         (float)(-dVar50 * dVar52 - dVar57));
        ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator=
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)aVStack_410,
                   (BaseVector2 *)aVStack_8a8);
        if (bVar38) {
          dVar50 = (double)_atan2((double)*(float *)(iVar25 + 0x20),
                                  (double)*(float *)(iVar25 + 0x28));
          local_3f4 = *(float *)(this_03 + 100) - (float)dVar50;
        }
        std::__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>>::push_back
                  ((__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>> *)
                   (&DAT_00a7cba8 + iVar11 * 0xc),(IconData *)aVStack_410);
      }
    }
    __ZNSt15__wrap_iteratorISt6vectorIPN4dice4ref25world7IObjectESaIS5_EEPKS5_EC1ERKSK_
              (uVar7 - 0x948,uVar7 - 0x9a4);
    std::
    __wrap_iterator<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,dice::ref2::world::IObject*const*>
    ::operator++((__wrap_iterator<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,dice::ref2::world::IObject*const*>
                  *)&local_9a4);
  }
  if ((pIVar10 != (IPlayer *)0x0) && (!bVar6)) {
    iVar11 = *(int *)(menu::hudManager + 0x44);
    *(undefined1 *)(iVar11 + 0x29) = 0;
    *(bool *)(iVar11 + 0x28) = *(char *)(iVar11 + 0x2a) != '\0';
    if (*(char *)(*(int *)(menu::menuManager + 0xc) + 0x1c) != '\0') {
      this_03[0x1ac] = (MenuMapNode)0x0;
      menu::ToolTipManager::disableToolTip(menu::toolTipManager,0x18);
    }
  }
  this_05 = (__vec_constructor<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>,(__bool8)1>
             *)(**(code **)(*ref2::world::objectManager + 0x7c))();
  dVar45 = 0.5;
  dVar46 = 32.0;
  local_f4 = 0;
  dVar48 = 16.0;
  dVar50 = 0.0;
  local_f0 = 0;
  iVar11 = -1;
  uVar41 = 0;
  lVar35 = 0;
  for (uVar42 = 0; uVar42 < *(uint *)(this_05 + 4); uVar42 = uVar42 + 1) {
    puVar21 = (undefined4 *)
              std::
              __vec_constructor<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>,(__bool8)1>
              ::operator[](this_05,uVar42);
    this_00 = (ControlPoint *)*puVar21;
    if (this_00 != (ControlPoint *)0x0) {
      ref2::Vec2::Vec2(aVStack_3e8);
      meme::Color::Color((Color *)&local_3e0,1.0,1.0,1.0,1.0);
      local_3c8 = 0;
      local_3c4 = 0;
      meme::Color::Color((Color *)&local_6c0,0.75,0.75,0.75,1.0);
      meme::Memory::operator=((Memory *)&local_3e0,(Memory *)&local_6c0);
      iVar25 = 0;
      bVar6 = false;
      local_3e0 = local_6c0;
      bVar1 = true;
      dVar55 = 1.0;
      local_3dc = local_6bc;
      local_3d8 = local_6b8;
      local_3d4 = local_6b4;
      local_3d0 = (float)dVar48;
      local_3cc = (float)dVar50;
      local_3c8 = *(undefined4 *)(this_03 + 0x98);
      if (this_00 != (ControlPoint *)0x0) {
        iVar20 = *(int *)(this_00 + 0x17c);
        iVar25 = 5;
        iVar4 = *(int *)(this_00 + 0x4c);
        if (iVar20 == 1) {
          if (*(char *)(iVar4 + 600) == '\0') {
            local_3c8 = *(undefined4 *)(this_03 + 0x94);
            dVar54 = dVar48;
          }
          else {
            local_3c8 = *(undefined4 *)(this_03 + 0xa0);
            dVar54 = dVar46;
          }
          local_3d0 = (float)dVar54;
          meme::Color::Color((Color *)&local_6a0,1.0,1.0,1.0,1.0);
          meme::Memory::operator=((Memory *)&local_3e0,(Memory *)&local_6a0);
          bVar1 = false;
          bVar6 = true;
          local_3e0 = local_6a0;
          local_3dc = local_69c;
          local_3d8 = local_698;
          local_3d4 = local_694;
          lVar9 = ref2::world::ControlPoint::getAreaValueTeam1(this_00);
          lVar35 = lVar35 + lVar9;
        }
        else if (iVar20 < 1) {
          if (-1 < iVar20) {
            meme::Color::Color((Color *)&local_6b0,1.0,1.0,1.0,1.0);
            meme::Memory::operator=((Memory *)&local_3e0,(Memory *)&local_6b0);
            bVar1 = false;
            bVar6 = true;
            local_3e0 = local_6b0;
            local_3dc = local_6ac;
            local_3d8 = local_6a8;
            local_3d4 = local_6a4;
            local_3d0 = (float)dVar48;
          }
        }
        else if (iVar20 < 3) {
          if (*(char *)(iVar4 + 600) == '\0') {
            local_3c8 = *(undefined4 *)(this_03 + 0x90);
            dVar54 = dVar48;
          }
          else {
            local_3c8 = *(undefined4 *)(this_03 + 0x9c);
            dVar54 = dVar46;
          }
          local_3d0 = (float)dVar54;
          meme::Color::Color((Color *)&local_690,1.0,1.0,1.0,1.0);
          meme::Memory::operator=((Memory *)&local_3e0,(Memory *)&local_690);
          bVar1 = false;
          bVar6 = true;
          local_3e0 = local_690;
          local_3dc = local_68c;
          local_3d8 = local_688;
          local_3d4 = local_684;
          lVar9 = ref2::world::ControlPoint::getAreaValueTeam2(this_00);
          uVar41 = uVar41 + lVar9;
        }
        if (((iVar11 != -1) && (uVar13 = local_f4 & 0xff, local_f4 = 0, uVar13 != 0)) &&
           (iVar11 == *(int *)(this_00 + 0x17c))) {
          local_f4 = 1;
        }
        if (iVar11 == -1) {
          iVar11 = *(int *)(this_00 + 0x17c);
        }
        if ((((pIVar10 != (IPlayer *)0x0) && (*(int *)(pIVar10 + 0x8c) != *(int *)(this_00 + 0x17c))
             ) && (*(char *)(iVar4 + 600) == '\0')) && (pIVar10[0x89] != (IPlayer)0x0)) {
          dVar54 = (double)*(float *)(*(int *)(this_00 + 0x4c) + 0x22c);
          puVar21 = (undefined4 *)(**(code **)(*(int *)this_00 + 0x30))(this_00);
          local_4bc = *puVar21;
          local_4b8 = puVar21[1];
          local_4b4 = puVar21[2];
          piVar12 = (int *)(**(code **)(*(int *)pIVar10 + 0x3c))(pIVar10);
          puVar21 = (undefined4 *)(**(code **)(*piVar12 + 0x30))();
          local_4c8 = *puVar21;
          local_4c4 = puVar21[1];
          local_4c0 = puVar21[2];
          fVar19 = ref2::
                   distance<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                             ((BaseVector3 *)&local_4c8,(BaseVector3 *)&local_4bc);
          if ((double)fVar19 <= dVar54) {
            local_f0 = 1;
            if (*(char *)(iVar4 + 600) == '\0') {
              uVar8 = 0;
              iVar20 = *(int *)(menu::hudManager + 0x44);
              *(undefined1 *)(iVar20 + 0x2a) = 1;
              if ((*(char *)(iVar20 + 0x29) != '\0') || (*(char *)(iVar20 + 0x2a) != '\0')) {
                uVar8 = 1;
              }
              *(undefined1 *)(iVar20 + 0x28) = uVar8;
            }
            else {
              *(undefined1 *)(*(int *)(menu::hudManager + 0x44) + 0x2e) = 1;
            }
            if ((*(char *)(*(int *)(menu::menuManager + 0xc) + 0x1c) != '\0') &&
               (this_03[0x1ad] == (MenuMapNode)0x0)) {
              std::string::string(asStack_680,"TOOLTIP_CLOSE_TO_CONTROLPOINT");
              menu::ToolTipManager::enableToolTip
                        (0x402e000000000000,menu::toolTipManager,0x19,uVar7 - 0x680);
              std::string::~string(asStack_680);
              this_03[0x1ad] = (MenuMapNode)0x1;
            }
          }
        }
      }
      if (bVar6) {
        if (this_03[0x3d] != (MenuMapNode)0x0) {
          dVar55 = (double)(float)(dVar55 * dVar45);
        }
        local_3d4 = (float)(dVar55 * (double)*(float *)(this_03 + 0x4c));
        iVar20 = (**(code **)(*(int *)this_00 + 0x38))(this_00);
        dVar54 = (double)*(float *)(iVar20 + 0x30);
        dVar55 = (double)*(float *)(iVar20 + 0x38);
        cVar31 = (**(code **)(*game + 0xbc))();
        if (cVar31 != '\0') {
          dVar54 = (double)(float)(in_f30 * (double)(float)(dVar54 + in_f28));
          dVar55 = (double)(float)(in_f31 * (double)(float)(dVar55 + in_f29));
        }
        ref2::Vec2::Vec2(aVStack_8a0,(float)(dVar54 * dVar43 - dVar44),
                         (float)(-dVar55 * dVar52 - dVar57));
        ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator=
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)aVStack_3e8,
                   (BaseVector2 *)aVStack_8a0);
        if (bVar1) {
          dVar55 = (double)_atan2((double)*(float *)(iVar20 + 0x20),
                                  (double)*(float *)(iVar20 + 0x28));
          local_3cc = *(float *)(this_03 + 100) - (float)dVar55;
        }
        std::__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>>::push_back
                  ((__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>> *)
                   (&DAT_00a7cba8 + iVar25 * 0xc),(IconData *)aVStack_3e8);
      }
    }
  }
  bVar6 = false;
  (**(code **)(*ref2::world::objectManager + 0x98))();
  std::
  __map_do_transform<unsigned_int,dice::ref2::world::IObject*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,(__bool8)1>
  ::begin();
  dVar46 = 0.0;
  local_9a0 = local_940;
  dVar48 = 16.0;
  dVar45 = 0.5;
  while( true ) {
    std::
    __map_do_transform<unsigned_int,dice::ref2::world::IObject*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,(__bool8)1>
    ::end();
    cVar31 = __ZStneRKNSt14__tree_deleterISt4pairIKjmESt20__base_value_compareIjmSt4lessIjEESaIS2_EE18__generic_iteratorILu7__bool81EEESM_
                       (uVar7 - 0x9a0,uVar7 - 0x93c);
    iVar25 = (int)lVar35;
    if (cVar31 == '\0') break;
    iVar25 = std::
             __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
             ::__generic_iterator<(__bool8)1>::operator*
                       ((__generic_iterator<(__bool8)1> *)&local_9a0);
    piVar12 = *(int **)(iVar25 + 4);
    if ((*(int *)(piVar12[0x13] + 0x224) == 1) && (piVar12[0x4d] == *(int *)(pIVar10 + 0x8c))) {
      ref2::Vec2::Vec2(aVStack_3c0);
      meme::Color::Color((Color *)&local_3b8,1.0,1.0,1.0,1.0);
      local_3a0 = 0;
      local_39c = 0;
      meme::Color::Color((Color *)&local_670,0.0,0.0,0.0,1.0);
      meme::Memory::operator=((Memory *)&local_3b8,(Memory *)&local_670);
      bVar1 = false;
      bVar38 = false;
      local_3b8 = local_670;
      dVar50 = 1.0;
      local_3b4 = local_66c;
      local_3b0 = local_668;
      local_3ac = (float)local_664;
      local_3a8 = (float)dVar48;
      local_3a4 = (float)dVar46;
      local_3a0 = *(undefined4 *)(this_03 + 200);
      fVar19 = (float)(**(code **)(**(int **)(*(int *)(pIVar10 + 0x78) + 0x4c) + 0xc))();
      if ((local_e8 == fVar19) && (*(int *)(*(int *)(menu::hudManager + 0x30) + 0x58) == 4)) {
        bVar38 = true;
        bVar1 = true;
      }
      iVar25 = *(int *)(pIVar10 + 0x78);
      iVar20 = (**(code **)(*(int *)pIVar10 + 0x3c))(pIVar10);
      if (iVar20 != iVar25) {
        bVar38 = false;
        bVar1 = true;
      }
      if ((((pIVar10[0x89] != (IPlayer)0x0) &&
           (iVar25 = (**(code **)(*(int *)pIVar10 + 0x3c))(pIVar10), iVar25 != 0)) && (!bVar6)) &&
         (bVar1)) {
        if (bVar38) {
          fVar19 = 15.0;
        }
        else {
          fVar19 = 30.0;
        }
        dVar55 = (double)fVar19;
        puVar21 = (undefined4 *)(**(code **)(*piVar12 + 0x30))(piVar12);
        local_4a4 = *puVar21;
        local_4a0 = puVar21[1];
        local_49c = puVar21[2];
        piVar24 = (int *)(**(code **)(*(int *)pIVar10 + 0x3c))(pIVar10);
        puVar21 = (undefined4 *)(**(code **)(*piVar24 + 0x30))();
        local_4b0 = *puVar21;
        local_4ac = puVar21[1];
        local_4a8 = puVar21[2];
        fVar19 = ref2::
                 distance<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                           ((BaseVector3 *)&local_4b0,(BaseVector3 *)&local_4a4);
        if ((double)fVar19 <= dVar55) {
          bVar6 = true;
        }
      }
      if (this_03[0x3d] != (MenuMapNode)0x0) {
        dVar50 = (double)(float)(dVar50 * dVar45);
      }
      local_3ac = (float)(dVar50 * (double)*(float *)(this_03 + 0x4c));
      iVar25 = (**(code **)(*piVar12 + 0x38))(piVar12);
      dVar55 = (double)*(float *)(iVar25 + 0x30);
      dVar50 = (double)*(float *)(iVar25 + 0x38);
      cVar31 = (**(code **)(*game + 0xbc))();
      if (cVar31 != '\0') {
        dVar55 = (double)(float)(in_f30 * (double)(float)(dVar55 + in_f28));
        dVar50 = (double)(float)(in_f31 * (double)(float)(dVar50 + in_f29));
      }
      ref2::Vec2::Vec2(aVStack_898,(float)(dVar55 * dVar43 - dVar44),
                       (float)(-dVar50 * dVar52 - dVar57));
      ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator=
                ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)aVStack_3c0,
                 (BaseVector2 *)aVStack_898);
    }
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::__generic_iterator<(__bool8)1>::operator++((__generic_iterator<(__bool8)1> *)&local_9a0);
  }
  *(bool *)(*(int *)(menu::hudManager + 0x48) + 8) = bVar6;
  if (ref2::world::objectiveManager != (ObjectiveManager *)0x0) {
    iVar20 = (**(code **)(*game + 0x74))();
    iVar25 = (int)lVar35;
    if (iVar20 != 3) {
      std::
      __vec_constructor<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>,(__bool8)1>
      ::__vec_constructor(a_Stack_838);
      ref2::world::ObjectiveManager::getAllObjectives
                (ref2::world::objectiveManager,(vector *)a_Stack_838);
      local_8d0 = std::
                  __vec_constructor<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>,(__bool8)1>
                  ::begin(a_Stack_838);
      std::vector<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>>::
      __pointer2iterator(&local_99c);
      dVar55 = 32.0;
      dVar50 = 0.0;
      dVar48 = 1.0;
      dVar46 = 8.0;
      dVar45 = 0.5;
LAB_00558d08:
      do {
        std::vector<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>>::
        end();
        cVar31 = __ZSteqISt6vectorIPN4dice4ref25world9ObjectiveESaIS5_EEPS5_Eu7__bool8RKSt15__wrap_iteratorIT_T0_ESN_
                           (uVar7 - 0x938,uVar7 - 0x99c);
        iVar25 = (int)lVar35;
        if (cVar31 != '\0') goto code_r0x00558d28;
        piVar12 = (int *)(**(code **)(*(int *)*local_99c + 8))(*local_99c,&DAT_0000c378);
        if ((piVar12 != (int *)0x0) &&
           (iVar25 = (**(code **)(*(int *)piVar12[0x13] + 0x28))((int *)piVar12[0x13],0x94b5),
           iVar25 != 0)) {
          cVar31 = *(char *)((int)piVar12 + 0x11e);
          if (cVar31 == '\0') {
            local_99c = local_99c + 1;
            goto LAB_00558d08;
          }
          ref2::Vec2::Vec2(aVStack_398);
          meme::Color::Color((Color *)&local_390,1.0,1.0,1.0,1.0);
          local_378 = 0;
          local_374 = 0;
          if (piVar12[0x46] == 1) {
            meme::Memory::operator=((Memory *)&local_390,(Memory *)(this_03 + 0x1c4));
            local_390 = *(undefined4 *)(this_03 + 0x1c4);
            local_38c = *(undefined4 *)(this_03 + 0x1c8);
            local_388 = *(undefined4 *)(this_03 + 0x1cc);
            local_384 = *(undefined4 *)(this_03 + 0x1d0);
          }
          else {
            meme::Memory::operator=((Memory *)&local_390,(Memory *)(this_03 + 0x1b4));
            local_390 = *(undefined4 *)(this_03 + 0x1b4);
            local_38c = *(undefined4 *)(this_03 + 0x1b8);
            local_388 = *(undefined4 *)(this_03 + 0x1bc);
            local_384 = *(undefined4 *)(this_03 + 0x1c0);
          }
          local_380 = (float)dVar55;
          local_37c = (float)dVar50;
          dVar54 = (double)(**(code **)(*piVar12 + 0x110))(piVar12);
          iVar25 = (int)(dVar46 * (double)(float)(dVar48 - dVar54) + dVar45);
          local_120 = (longlong)iVar25;
          local_378 = *(undefined4 *)(this_03 + iVar25 * 4 + 0xa4);
          if (cVar31 != '\0') {
            iVar25 = (**(code **)(*piVar12 + 0x38))(piVar12);
            dVar56 = (double)*(float *)(iVar25 + 0x30);
            dVar54 = (double)*(float *)(iVar25 + 0x38);
            cVar31 = (**(code **)(*game + 0xbc))();
            if (cVar31 != '\0') {
              dVar56 = (double)(float)(in_f30 * (double)(float)(dVar56 + in_f28));
              dVar54 = (double)(float)(in_f31 * (double)(float)(dVar54 + in_f29));
            }
            ref2::Vec2::Vec2(aVStack_890,(float)(dVar56 * dVar43 - dVar44),
                             (float)(-dVar54 * dVar52 - dVar57));
            ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator=
                      ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)aVStack_398,
                       (BaseVector2 *)aVStack_890);
            std::__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>>::push_back
                      ((__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>> *)
                       &DAT_00a7cc44,(IconData *)aVStack_398);
          }
        }
        local_99c = local_99c + 1;
      } while( true );
    }
  }
  goto LAB_00558d30;
code_r0x00558d28:
  std::
  __vec_constructor<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>,(__bool8)1>
  ::~__vec_constructor(a_Stack_838);
LAB_00558d30:
  if (*(int *)(setup + 0x2a0) == 5) {
    iVar25 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
    iVar20 = (uint)(*(uint *)(iVar25 + 0x48) < 0xb) - ((int)*(uint *)(iVar25 + 0x48) >> 0x1f);
    iVar25 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
    local_ec = (uint)(*(uint *)(iVar25 + 0x48) < 0xb) - ((int)*(uint *)(iVar25 + 0x48) >> 0x1f);
  }
  else {
    local_ec = ((int)uVar41 >> 0x1f) + (uint)(99 < uVar41);
    if (iVar25 < 100) {
      iVar20 = 0;
    }
    else {
      iVar20 = 1;
    }
  }
  if ((pIVar10 != (IPlayer *)0x0) && ((local_f0 & 0xff) == 0)) {
    uVar8 = 0;
    iVar25 = *(int *)(menu::hudManager + 0x44);
    *(undefined1 *)(iVar25 + 0x2a) = 0;
    if ((*(char *)(iVar25 + 0x29) != '\0') || (*(char *)(iVar25 + 0x2a) != '\0')) {
      uVar8 = 1;
    }
    *(undefined1 *)(iVar25 + 0x28) = uVar8;
    *(undefined1 *)(*(int *)(menu::hudManager + 0x44) + 0x2e) = 0;
    if (*(char *)(*(int *)(menu::menuManager + 0xc) + 0x1c) != '\0') {
      this_03[0x1ad] = (MenuMapNode)0x0;
      menu::ToolTipManager::disableToolTip(menu::toolTipManager,0x19);
    }
  }
  if ((local_f4 & 0xff) != 0) {
    if (iVar11 == 1) {
      std::string::string(asStack_660,"AXIS_HOLD_ALL_CONTROLPOINTS");
      ref2::Locale::getWideLocale(asStack_654);
      BfMenu::outputGameInfoMessage(*(BfMenu **)(this_03 + 0x24),uVar7 - 0x654,0);
      std::wstring::~wstring((wstring *)asStack_654);
      std::string::~string(asStack_660);
    }
    if (iVar11 == 2) {
      std::string::string(asStack_648,"ALLIES_HOLD_ALL_CONTROLPOINTS");
      ref2::Locale::getWideLocale(asStack_63c);
      BfMenu::outputGameInfoMessage(*(BfMenu **)(this_03 + 0x24),uVar7 - 0x63c,0);
      std::wstring::~wstring((wstring *)asStack_63c);
      std::string::~string(asStack_648);
    }
  }
  bVar6 = false;
  bVar1 = false;
  bVar38 = false;
  if (pIVar10 != (IPlayer *)0x0) {
    (**(code **)(*ref2::world::objectManager + 0xb0))();
    std::
    __map_do_transform<unsigned_int,dice::ref2::world::IObject*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,(__bool8)1>
    ::begin();
    __ZNSt18__map_do_transformIjPN4dice4ref25world7IObjectESt4lessIjESaISt4pairIKjS4_EELu7__bool81EE18__generic_iteratorILu7__bool81EEC1ERKNSM_ILu7__bool80EEE
              (uVar7 - 0x934,uVar7 - 0x930);
    uVar41 = ZEXT48(&PTR_getMinNoArgs_008f626c);
    local_998 = local_934;
    while( true ) {
      std::
      __map_do_transform<unsigned_int,dice::ref2::world::IObject*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,(__bool8)1>
      ::end();
      __ZNSt18__map_do_transformIjPN4dice4ref25world7IObjectESt4lessIjESaISt4pairIKjS4_EELu7__bool81EE18__generic_iteratorILu7__bool81EEC1ERKNSM_ILu7__bool80EEE
                (uVar7 - 0x928,uVar7 - 0x924);
      cVar31 = __ZStneRKNSt14__tree_deleterISt4pairIKjmESt20__base_value_compareIjmSt4lessIjEESaIS2_EE18__generic_iteratorILu7__bool81EEESM_
                         (uVar7 - 0x998,uVar7 - 0x928);
      if (cVar31 == '\0') break;
      iVar11 = std::
               __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
               ::__generic_iterator<(__bool8)1>::operator*
                         ((__generic_iterator<(__bool8)1> *)&local_998);
      this_01 = *(SupplyDepot **)(iVar11 + 4);
      if (this_01 != (SupplyDepot *)0x0) {
        IVar2 = pIVar10[0x89];
        cVar31 = ref2::world::SupplyDepot::isRepairing(this_01);
        if (((cVar31 != '\0') &&
            (cVar31 = ref2::world::SupplyDepot::showRepairIconInMenu(this_01,pIVar10),
            cVar31 != '\0')) && (IVar2 != (IPlayer)0x0)) {
          bVar6 = true;
          *(undefined1 *)(*(int *)(menu::hudManager + 0x44) + 0x2b) = 1;
          if ((*(char *)(*(int *)(menu::menuManager + 0xc) + 0x1c) != '\0') &&
             (this_03[0x1af] == (MenuMapNode)0x0)) {
            this_03[0x1af] = (MenuMapNode)0x1;
            std::string::string(asStack_630,"TOOLTIP_CLOSE_TO_REPAIR");
            menu::ToolTipManager::enableToolTip
                      ((double)*(float *)((int)uVar41 + -0x6308),menu::toolTipManager,0x1b,
                       uVar7 - 0x630);
            std::string::~string(asStack_630);
          }
        }
        cVar31 = ref2::world::SupplyDepot::isReloading(this_01);
        if (((cVar31 != '\0') &&
            (cVar31 = ref2::world::SupplyDepot::showAmmoIconInMenu(this_01,pIVar10), cVar31 != '\0')
            ) && (IVar2 != (IPlayer)0x0)) {
          bVar1 = true;
          *(undefined1 *)(*(int *)(menu::hudManager + 0x44) + 0x2d) = 1;
          if ((*(char *)(*(int *)(menu::menuManager + 0xc) + 0x1c) != '\0') &&
             (this_03[0x1ae] == (MenuMapNode)0x0)) {
            this_03[0x1ae] = (MenuMapNode)0x1;
            std::string::string(asStack_624,"TOOLTIP_CLOSE_TO_RELOAD");
            menu::ToolTipManager::enableToolTip
                      ((double)*(float *)((int)uVar41 + -0x6308),menu::toolTipManager,0x1c,
                       uVar7 - 0x624);
            std::string::~string(asStack_624);
          }
        }
        cVar31 = ref2::world::SupplyDepot::isHealing(this_01);
        if (((cVar31 != '\0') &&
            (cVar31 = ref2::world::SupplyDepot::showHealIconInMenu(this_01,pIVar10), cVar31 != '\0')
            ) && (IVar2 != (IPlayer)0x0)) {
          bVar38 = true;
          *(undefined1 *)(*(int *)(menu::hudManager + 0x44) + 0x2c) = 1;
          if ((*(char *)(*(int *)(menu::menuManager + 0xc) + 0x1c) != '\0') &&
             (this_03[0x1b0] == (MenuMapNode)0x0)) {
            this_03[0x1b0] = (MenuMapNode)0x1;
            std::string::string(asStack_618,"TOOLTIP_CLOSE_TO_HEAL");
            menu::ToolTipManager::enableToolTip
                      ((double)*(float *)((int)uVar41 + -0x6308),menu::toolTipManager,0x1a,
                       uVar7 - 0x618);
            std::string::~string(asStack_618);
          }
        }
      }
      __ZNSt18__map_do_transformIjPN4dice4ref25world7IObjectESt4lessIjESaISt4pairIKjS4_EELu7__bool81EE18__generic_iteratorILu7__bool81EEC1ERKSN_
                (uVar7 - 0x92c,uVar7 - 0x998);
      std::
      __map_do_transform<unsigned_int,dice::ref2::world::IObject*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,(__bool8)1>
      ::__generic_iterator<(__bool8)1>::operator++((__generic_iterator<(__bool8)1> *)&local_998);
    }
  }
  if ((!bVar6) &&
     (*(undefined1 *)(*(int *)(menu::hudManager + 0x44) + 0x2b) = 0,
     *(char *)(*(int *)(menu::menuManager + 0xc) + 0x1c) != '\0')) {
    this_03[0x1af] = (MenuMapNode)0x0;
    menu::ToolTipManager::disableToolTip(menu::toolTipManager,0x1b);
  }
  if ((!bVar1) &&
     (*(undefined1 *)(*(int *)(menu::hudManager + 0x44) + 0x2d) = 0,
     *(char *)(*(int *)(menu::menuManager + 0xc) + 0x1c) != '\0')) {
    this_03[0x1ae] = (MenuMapNode)0x0;
    menu::ToolTipManager::disableToolTip(menu::toolTipManager,0x1c);
  }
  if ((!bVar38) &&
     (*(undefined1 *)(*(int *)(menu::hudManager + 0x44) + 0x2c) = 0,
     *(char *)(*(int *)(menu::menuManager + 0xc) + 0x1c) != '\0')) {
    this_03[0x1b0] = (MenuMapNode)0x0;
    menu::ToolTipManager::disableToolTip(menu::toolTipManager,0x1a);
  }
  if (pIVar10 != (IPlayer *)0x0) {
    ref2::Vec2::Vec2(aVStack_370);
    pCVar37 = (Color *)&local_368;
    meme::Color::Color(pCVar37,1.0,1.0,1.0,1.0);
    local_350 = 0;
    local_34c = 0;
    iVar11 = *(int *)(pIVar10 + 0x8c);
    if (iVar11 == 2) {
      meme::Color::Color((Color *)&local_5f8,0.328125,0.5585938,0.9140625,1.0);
      meme::Memory::operator=((Memory *)pCVar37,(Memory *)&local_5f8);
      local_368 = local_5f8;
      local_364 = local_5f4;
      local_360 = local_5f0;
      local_35c = local_5ec;
    }
    else if ((iVar11 < 2) && (0 < iVar11)) {
      meme::Color::Color((Color *)&local_608,0.835938,0.1757813,0.1757813,1.0);
      meme::Memory::operator=((Memory *)pCVar37,(Memory *)&local_608);
      local_368 = local_608;
      local_364 = local_604;
      local_360 = local_600;
      local_35c = local_5fc;
    }
    local_358 = 32.0;
    local_354 = 0.0;
    local_350 = *(undefined4 *)(this_03 + 0x7c);
    local_118 = 1.0;
    iVar11 = (**(code **)(*(int *)pIVar10 + 0x48))(pIVar10);
    cVar31 = shouldFlash(this_03,iVar11);
    if ((cVar31 != '\0') && (this_03[0x128] != (MenuMapNode)0x0)) {
      meme::Color::Color((Color *)&local_5e8,1.0,1.0,0.0,1.0);
      meme::Memory::operator=((Memory *)pCVar37,(Memory *)&local_5e8);
      local_368 = local_5e8;
      local_364 = local_5e4;
      local_360 = local_5e0;
      local_35c = local_5dc;
    }
    lVar35 = 0;
    iVar11 = (**(code **)(*(int *)pIVar10 + 0x3c))(pIVar10);
    if (iVar11 == 0) goto LAB_0055aaf4;
    if (local_110 != (int *)0x0) {
      cVar31 = (**(code **)(*local_110 + 0x68))();
      if (cVar31 == '\0') {
        menu::Score::enableCameraIcon(*(Score **)(menu::hudManager + 0x44),0);
      }
      else {
        (**(code **)(*game + 0x90))();
        std::__list_deleter<void_const*,std::allocator<void_const*>>::begin(a_Stack_8cc);
        __ZNSt4listIPN4dice4ref25world7IObjectESaIS4_EE16generic_iteratorILu7__bool80EEC1ENSt14__list_deleterIPKvSaISL_EE16generic_iteratorILu7__bool80EEE
                  (uVar7 - 0x994,uVar7 - 0x8cc);
        piVar12 = (int *)std::__list_deleter<void_const*,std::allocator<void_const*>>::sz();
        if ((*piVar12 != 0) &&
           (piVar12 = (int *)std::__list_deleter<void_const*,std::allocator<void_const*>>::
                             generic_iterator<(__bool8)0>::operator*
                                       ((generic_iterator<(__bool8)0> *)&local_994),
           *(int *)(this_03 + 0x108) != *(int *)(*piVar12 + 0x48))) {
          puVar21 = (undefined4 *)
                    std::__list_deleter<void_const*,std::allocator<void_const*>>::
                    generic_iterator<(__bool8)0>::operator*
                              ((generic_iterator<(__bool8)0> *)&local_994);
          pPVar40 = (Projectile *)*puVar21;
          lVar9 = (**(code **)(*ref2::world::playerManager + 0x18))
                            (ref2::world::playerManager,*(undefined4 *)(pPVar40 + 0x110));
          if ((lVar9 != 0) &&
             ((pIVar10 != (IPlayer *)0x0 &&
              (*(int *)((int)lVar9 + 0x8c) == *(int *)(pIVar10 + 0x8c))))) {
            dVar45 = (double)ref2::world::Projectile::getTime(pPVar40);
            local_120 = (longlong)(int)dVar45;
            ref2::formatString((char *)asStack_82c,"%d",(ulonglong)(uint)(int)dVar45);
            (**(code **)(*(int *)lVar9 + 0x1c))(lVar9);
            iVar11 = (int)lVar9;
            BfMenu::stringToWideString(asStack_5d8);
            std::operator+(awStack_5cc,(wchar_t *)asStack_5d8);
            std::string::string(asStack_5c0,"CALLED_FOR_ARTILLERY");
            ref2::Locale::getWideLocale(asStack_5b4);
            std::operator+(uVar7 - 0x5a8,uVar7 - 0x5cc,uVar7 - 0x5b4);
            std::operator+(awStack_59c,(wchar_t *)awStack_5a8);
            BfMenu::stringToWideString(asStack_590);
            std::operator+(uVar7 - 0x584,uVar7 - 0x59c,uVar7 - 0x590);
            std::operator+(awStack_820,(wchar_t *)awStack_584);
            std::wstring::~wstring(awStack_584);
            std::wstring::~wstring((wstring *)asStack_590);
            std::wstring::~wstring(awStack_59c);
            std::wstring::~wstring(awStack_5a8);
            std::wstring::~wstring((wstring *)asStack_5b4);
            std::string::~string(asStack_5c0);
            std::wstring::~wstring(awStack_5cc);
            std::wstring::~wstring((wstring *)asStack_5d8);
            std::wstring::wstring(awStack_578,awStack_820);
            BfMenu::outputGameInfoMessage
                      (*(BfMenu **)(this_03 + 0x24),uVar7 - 0x578,*(undefined4 *)(iVar11 + 0x8c));
            std::wstring::~wstring(awStack_578);
            *(undefined4 *)(this_03 + 0x108) = *(undefined4 *)(pPVar40 + 0x48);
            std::wstring::~wstring(awStack_820);
            std::string::~string(asStack_82c);
          }
        }
        std::list<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::begin();
        local_994 = local_920;
        while( true ) {
          std::list<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::end();
          cVar31 = std::operator!=(uVar7 - 0x994,uVar7 - 0x91c);
          pPVar40 = (Projectile *)0x0;
          if (cVar31 == '\0') break;
          piVar12 = (int *)std::__list_deleter<void_const*,std::allocator<void_const*>>::
                           generic_iterator<(__bool8)0>::operator*
                                     ((generic_iterator<(__bool8)0> *)&local_994);
          pPVar40 = (Projectile *)*piVar12;
          if (*(int *)(this_03 + 0x104) == *(int *)(pPVar40 + 0x48)) break;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)0>
          ::operator++((generic_iterator<(__bool8)0> *)&local_994);
        }
        std::list<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::begin();
        local_994 = local_918;
        dVar48 = 128.0;
        dVar46 = 0.0;
        dVar45 = 1.5707963705062866;
        while( true ) {
          std::list<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::end();
          cVar31 = std::operator!=(uVar7 - 0x994,uVar7 - 0x914);
          if (cVar31 == '\0') break;
          puVar21 = (undefined4 *)
                    std::__list_deleter<void_const*,std::allocator<void_const*>>::
                    generic_iterator<(__bool8)0>::operator*
                              ((generic_iterator<(__bool8)0> *)&local_994);
          this_02 = (Projectile *)*puVar21;
          if (this_02 != (Projectile *)0x0) {
            if ((pPVar40 == (Projectile *)0x0) ||
               (dVar50 = (double)ref2::world::Projectile::getTime(pPVar40), dVar46 < dVar50)) {
              if ((this_03[0x10c] == (MenuMapNode)0x0) || (pPVar40 == (Projectile *)0x0)) {
                BfMenu::updateCameraTimer(*(BfMenu **)(this_03 + 0x24),0);
              }
              else {
                dVar50 = (double)ref2::world::Projectile::getTime(pPVar40);
                local_120 = (longlong)(int)dVar50;
                BfMenu::updateCameraTimer(*(BfMenu **)(this_03 + 0x24),(int)dVar50);
              }
            }
            else {
              BfMenu::updateCameraTimer(*(BfMenu **)(this_03 + 0x24),0);
              *(undefined4 *)(this_03 + 0x104) = 0;
            }
            if ((*(int *)(this_02 + 0x134) == *(int *)(pIVar10 + 0x8c)) &&
               (dVar50 = (double)ref2::world::Projectile::getTime(this_02), dVar46 < dVar50)) {
              lVar35 = 1;
              ref2::Vec2::Vec2(aVStack_348);
              meme::Color::Color((Color *)&local_340,1.0,1.0,1.0,1.0);
              local_324 = 0;
              if ((pPVar40 == (Projectile *)0x0) ||
                 (*(int *)(this_02 + 0x48) != *(int *)(pPVar40 + 0x48))) {
                local_328 = *(undefined4 *)(this_03 + 0xe4);
              }
              else {
                local_328 = *(undefined4 *)(this_03 + 0xe8);
              }
              local_330 = (float)dVar48;
              if ((pPVar40 != (Projectile *)0x0) &&
                 (*(int *)(this_02 + 0x48) == *(int *)(pPVar40 + 0x48))) {
                if (*(float *)(this_03 + 0xfc) <= *(float *)(this_03 + 0xec)) {
                  meme::Color::Color((Color *)&local_558,1.0,1.0,1.0,0.0);
                  meme::Memory::operator=((Memory *)&local_340,(Memory *)&local_558);
                  local_340 = local_558;
                  local_33c = local_554;
                  local_338 = local_550;
                  local_334 = local_54c;
                }
                else {
                  meme::Color::Color((Color *)&local_568,1.0,1.0,1.0,0.6);
                  meme::Memory::operator=((Memory *)&local_340,(Memory *)&local_568);
                  local_340 = local_568;
                  local_33c = local_564;
                  local_338 = local_560;
                  local_334 = local_55c;
                  if (*(float *)(this_03 + 0xf0) < *(float *)(this_03 + 0xfc)) {
                    *(float *)(this_03 + 0xfc) = (float)dVar46;
                  }
                }
              }
              if (this_03[0x3d] == (MenuMapNode)0x0) {
                iVar11 = (**(code **)(*(int *)this_02 + 0x38))(this_02);
                ref2::VectorTraits3<float>::initWrapper
                          ((float *)(this_02 + 0x13c),(float *)(this_02 + 0x13c));
                ref2::VectorTraits3<float>::initWrapper
                          ((float *)(this_02 + 0x13c),(float *)(this_02 + 0x144));
                dVar55 = (double)*(float *)(iVar11 + 0x30);
                dVar50 = (double)*(float *)(iVar11 + 0x38);
                (**(code **)(*game + 0xbc))();
                ref2::Vec2::Vec2(aVStack_888,(float)(dVar55 * dVar43 - dVar44),
                                 (float)(-dVar50 * dVar52 - dVar57));
                ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator=
                          ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)aVStack_348,
                           (BaseVector2 *)aVStack_888);
                dVar50 = (double)_atan2((double)*(float *)(iVar11 + 0x20),
                                        (double)*(float *)(iVar11 + 0x28));
                local_32c = (float)((double)(*(float *)(this_03 + 100) - (float)dVar50) - dVar45);
                std::__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>>::push_back
                          ((__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>> *)
                           &DAT_00a7cc14,(IconData *)aVStack_348);
              }
            }
          }
          std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)0>
          ::operator++((generic_iterator<(__bool8)0> *)&local_994);
        }
        menu::Score::enableCameraIcon(*(Score **)(menu::hudManager + 0x44),lVar35);
        if (lVar35 == 0) {
          BfMenu::updateCameraTimer(*(BfMenu **)(this_03 + 0x24),0);
        }
      }
      cVar31 = (**(code **)(*local_110 + 100))();
      if (cVar31 != '\0') {
        dVar45 = (double)_fabsf((double)*(float *)(this_03 + 0x118));
        if (dVar45 < 6.2831854820251465) {
          *(float *)(this_03 + 0x118) = *(float *)(this_03 + 0x118) - *(float *)(this_03 + 0x110);
        }
        else {
          *(float *)(this_03 + 0x118) = 0.0;
        }
        piVar12 = (int *)(**(code **)(*(int *)pIVar10 + 0x3c))(pIVar10);
        iVar11 = (**(code **)(*piVar12 + 0x38))();
        dVar46 = (double)*(float *)(iVar11 + 0x30);
        dVar45 = (double)*(float *)(iVar11 + 0x38);
        cVar31 = (**(code **)(*game + 0xbc))();
        if (cVar31 != '\0') {
          dVar46 = (double)(float)(in_f30 * (double)(float)(dVar46 + in_f28));
          dVar45 = (double)(float)(in_f31 * (double)(float)(dVar45 + in_f29));
        }
        ref2::Vec2::Vec2((Vec2 *)&local_320);
        pCVar37 = (Color *)&local_318;
        meme::Color::Color(pCVar37,1.0,1.0,1.0,1.0);
        local_300 = 0;
        local_2fc = 0;
        ref2::Vec2::Vec2(aVStack_880,(float)(dVar46 * dVar43 - dVar44),
                         (float)(-dVar45 * dVar52 - dVar57));
        ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator=
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_320,
                   (BaseVector2 *)aVStack_880);
        pfVar22 = (float *)ref2::VectorTraits2<float>::initWrapper(&local_320,&local_320);
        local_990 = *pfVar22;
        pfVar22 = (float *)ref2::VectorTraits2<float>::initWrapper(&local_320,&local_31c);
        local_98c = *pfVar22;
        getIconPos(this_03,&local_990,&local_98c,(float)dVar44,(float)dVar57);
        pfVar22 = (float *)ref2::VectorTraits2<float>::initWrapper(&local_320,&local_320);
        *pfVar22 = local_990;
        pfVar22 = (float *)ref2::VectorTraits2<float>::initWrapper(&local_320,&local_31c);
        *pfVar22 = local_98c;
        meme::Color::Color((Color *)&local_548,0.75,0.75,0.75,1.0);
        meme::Memory::operator=((Memory *)pCVar37,(Memory *)&local_548);
        local_318 = local_548;
        local_314 = local_544;
        dVar46 = 128.0;
        local_310 = local_540;
        dVar45 = dVar46;
        if ((*(float *)(this_03 + 0x44) != 1.5) && (this_03[0x3c] == (MenuMapNode)0x0)) {
          dVar46 = (double)(*(float *)(this_03 + 0x48) * 128.0);
          dVar45 = (double)(*(float *)(this_03 + 0x48) * 128.0);
        }
        local_304 = *(float *)(this_03 + 0x118);
        local_300 = *(undefined4 *)(this_03 + 0xcc);
        local_30c = 1.0;
        paintObjectSonar((double)local_304,dVar46,dVar45,this_03,uVar7 - 0x478,local_320,local_31c);
        piVar12 = (int *)(**(code **)(*(int *)pIVar10 + 0x3c))(pIVar10);
        if (piVar12 == (int *)0x0) {
          this_06 = (SonarObject *)0x0;
        }
        else {
          pIVar23 = (ICompositeObject *)(**(code **)(*piVar12 + 0x74))();
          this_06 = (SonarObject *)
                    ref2::world::internalFindFirstChildOfCID
                              (pIVar23,(uint)7.05932e-41,(uint)7.05834e-41);
        }
        if (this_06 != (SonarObject *)0x0) {
          std::
          __vec_constructor<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>,(__bool8)0>
          ::__vec_constructor(a_Stack_814);
          ref2::world::SonarObject::getSensedObjects(this_06,(vector *)a_Stack_814);
          std::
          vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>
          ::begin();
          std::
          __wrap_iterator<std::vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>,std::pair<dice::ref2::world::IObject*,float>const*>
          ::__wrap_iterator<std::pair<dice::ref2::world::IObject*,float>*>
                    ((__wrap_iterator<std::vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>,std::pair<dice::ref2::world::IObject*,float>const*>
                      *)&local_910,a_Stack_90c);
          dVar45 = 0.0;
          local_988 = local_910;
          dVar46 = 1.5707963705062866;
          dVar48 = 3.1415927410125732;
          dVar50 = 4.71238899230957;
          uVar41 = ZEXT48(&PTR_LAB_0093626c);
          while( true ) {
            std::
            vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>
            ::end();
            cVar31 = __ZSteqISt6vectorISt4pairIPN4dice4ref25world7IObjectEfESaIS7_EEPKS7_PS7_Eu7__bool8RKSt15__wrap_iteratorIT_T0_ERKSN_ISO_T1_E
                               (uVar7 - 0x988,uVar7 - 0x8fc);
            if (cVar31 != '\0') break;
            if ((IBase *)*local_988 == (IBase *)0x0) {
              piVar12 = (int *)0x0;
            }
            else {
              piVar12 = (int *)ref2::world::getPlayerObjectNoCheck((IBase *)*local_988);
            }
            if (((piVar12 != (int *)0x0) && (piVar12[0x14] == 0)) &&
               (piVar24 = (int *)(**(code **)(*(int *)pIVar10 + 0x3c))(pIVar10), piVar12 != piVar24)
               ) {
              piVar24 = (int *)(**(code **)(*(int *)pIVar10 + 0x3c))(pIVar10);
              pBVar29 = (BaseVector3 *)(**(code **)(*piVar24 + 0x30))();
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                        (aBStack_808,pBVar29);
              pfVar22 = (float *)ref2::VectorTraits3<float>::initWrapper
                                           ((float *)aBStack_808,(float *)aBStack_808);
              dVar47 = (double)*pfVar22;
              pfVar22 = (float *)ref2::VectorTraits3<float>::initWrapper
                                           ((float *)aBStack_808,&fStack_800);
              dVar49 = (double)*pfVar22;
              pBVar29 = (BaseVector3 *)(**(code **)(*piVar12 + 0x30))(piVar12);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                        (aBStack_7fc,pBVar29);
              pfVar22 = (float *)ref2::VectorTraits3<float>::initWrapper
                                           ((float *)aBStack_7fc,(float *)aBStack_7fc);
              dVar51 = (double)*pfVar22;
              pfVar22 = (float *)ref2::VectorTraits3<float>::initWrapper
                                           ((float *)aBStack_7fc,&fStack_7f4);
              dVar53 = (double)*pfVar22;
              dVar55 = 0.0;
              dVar54 = (double)_fabsf((double)(float)(dVar49 - dVar53));
              dVar56 = (double)_fabsf((double)(float)(dVar47 - dVar51));
              if (dVar45 != dVar54) {
                if (((dVar51 < dVar47) && (dVar49 < dVar53)) ||
                   ((dVar47 < dVar51 && (dVar53 < dVar49)))) {
                  dVar55 = (double)_atan((double)(float)(dVar54 / dVar56));
                  dVar55 = (double)(float)dVar55;
                }
                else {
                  dVar55 = (double)_atan((double)(float)(dVar56 / dVar54));
                  dVar55 = (double)(float)dVar55;
                }
              }
              if ((dVar47 <= dVar51) || (dVar53 <= dVar49)) {
                if ((dVar51 <= dVar47) || (dVar53 <= dVar49)) {
                  if ((dVar51 <= dVar47) || (dVar49 <= dVar53)) {
                    dVar55 = (double)(float)(dVar55 + dVar50);
                  }
                  else {
                    dVar55 = (double)(float)(dVar55 + dVar48);
                  }
                }
                else {
                  dVar55 = (double)(float)(dVar55 + dVar46);
                }
              }
              if ((dVar47 != dVar51) && (dVar49 != dVar53)) {
                dVar54 = (double)_fabsf((double)*(float *)(this_03 + 0x118));
                if ((dVar54 < (double)(float)(dVar55 + (double)*(float *)(this_03 + 0x110))) &&
                   ((double)(float)(dVar55 - (double)*(float *)(this_03 + 0x110)) < dVar54)) {
                  bVar6 = false;
                  std::
                  __list_deleter<std::pair<unsigned_int,float>,std::allocator<std::pair<unsigned_int,float>>>
                  ::begin();
                  iVar11 = local_908;
                  while( true ) {
                    pnVar28 = (node_base *)
                              std::
                              __list_deleter<std::pair<unsigned_int,float>,std::allocator<std::pair<unsigned_int,float>>>
                              ::tail((__list_deleter<std::pair<unsigned_int,float>,std::allocator<std::pair<unsigned_int,float>>>
                                      *)(this_03 + 0x11c));
                    std::
                    __list_deleter<std::pair<unsigned_int,float>,std::allocator<std::pair<unsigned_int,float>>>
                    ::generic_iterator<(__bool8)0>::generic_iterator
                              ((generic_iterator<(__bool8)0> *)&local_904,pnVar28);
                    if (iVar11 == local_904) break;
                    pIVar26 = (IBase *)(**(code **)(*ref2::world::objectManager + 0x20))
                                                 (ref2::world::objectManager,
                                                  *(undefined4 *)(iVar11 + 8));
                    pIVar27 = (IBase *)(**(code **)(*ref2::world::objectManager + 0x24))
                                                 (ref2::world::objectManager,
                                                  *(undefined4 *)(iVar11 + 8));
                    iVar25 = 0;
                    if (pIVar26 == (IBase *)0x0) {
                      if (pIVar27 != (IBase *)0x0) {
                        iVar25 = ref2::world::getPlayerObjectNoCheck(pIVar27);
                      }
                    }
                    else {
                      iVar25 = ref2::world::getPlayerObjectNoCheck(pIVar26);
                    }
                    if ((iVar25 != 0) && (*(int *)(iVar25 + 0x48) == piVar12[0x12])) {
                      bVar6 = true;
                      break;
                    }
                    iVar11 = *(int *)(iVar11 + 4);
                  }
                  if (!bVar6) {
                    local_900[0] = piVar12[0x12];
                    std::pair<unsigned_int,float>::pair
                              (apStack_878,local_900,(float *)((int)uVar41 + -0x1d6c));
                    std::
                    __list_deleter<std::pair<unsigned_int,float>,std::allocator<std::pair<unsigned_int,float>>>
                    ::begin();
                    std::
                    __list_deleter<std::pair<unsigned_int,float>,std::allocator<std::pair<unsigned_int,float>>>
                    ::insert(uVar7 - 0x8c8,this_03 + 0x11c,uVar7 - 0x8c4,uVar7 - 0x878);
                  }
                }
              }
            }
            local_988 = local_988 + 2;
          }
          std::
          __vec_constructor<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>,(__bool8)0>
          ::~__vec_constructor(a_Stack_814);
        }
        std::
        __list_deleter<std::pair<unsigned_int,float>,std::allocator<std::pair<unsigned_int,float>>>
        ::begin();
        dVar46 = 16.0;
        local_984 = local_8f8;
        dVar45 = 0.0;
        uVar34 = 0xa7626c;
        while( true ) {
          pnVar28 = (node_base *)
                    std::
                    __list_deleter<std::pair<unsigned_int,float>,std::allocator<std::pair<unsigned_int,float>>>
                    ::tail((__list_deleter<std::pair<unsigned_int,float>,std::allocator<std::pair<unsigned_int,float>>>
                            *)(this_03 + 0x11c));
          std::
          __list_deleter<std::pair<unsigned_int,float>,std::allocator<std::pair<unsigned_int,float>>>
          ::generic_iterator<(__bool8)0>::generic_iterator
                    ((generic_iterator<(__bool8)0> *)&local_8ec,pnVar28);
          if (local_984 == local_8ec) break;
          pIVar26 = (IBase *)(**(code **)(*ref2::world::objectManager + 0x20))
                                       (ref2::world::objectManager,*(undefined4 *)(local_984 + 8));
          pIVar27 = (IBase *)(**(code **)(*ref2::world::objectManager + 0x24))
                                       (ref2::world::objectManager,*(undefined4 *)(local_984 + 8));
          piVar12 = (int *)0x0;
          if (pIVar26 == (IBase *)0x0) {
            if (pIVar27 != (IBase *)0x0) {
              piVar12 = (int *)ref2::world::getPlayerObjectNoCheck(pIVar27);
            }
          }
          else {
            piVar12 = (int *)ref2::world::getPlayerObjectNoCheck(pIVar26);
          }
          fVar19 = *(float *)(local_984 + 0xc) - *(float *)(this_03 + 0x114);
          dVar48 = (double)fVar19;
          *(float *)(local_984 + 0xc) = fVar19;
          if ((dVar48 <= dVar45) || (piVar12 == (int *)0x0)) {
            std::
            __list_deleter<std::pair<unsigned_int,float>,std::allocator<std::pair<unsigned_int,float>>>
            ::generic_iterator<(__bool8)0>::generic_iterator(agStack_8f0,(__bool8 *)&local_984);
            std::
            __list_deleter<std::pair<unsigned_int,float>,std::allocator<std::pair<unsigned_int,float>>>
            ::erase(uVar7 - 0x8f4,this_03 + 0x11c,uVar7 - 0x8f0);
            local_984 = local_8f4;
          }
          else {
            ref2::Vec2::Vec2(aVStack_2f8);
            meme::Color::Color((Color *)&local_2f0,1.0,1.0,1.0,1.0);
            local_2d8 = 0;
            local_2d4 = 0;
            meme::Color::Color((Color *)&local_538,0.75,0.75,0.75,1.0);
            meme::Memory::operator=((Memory *)&local_2f0,(Memory *)&local_538);
            local_2f0 = local_538;
            local_2ec = local_534;
            local_2e8 = local_530;
            local_2e0 = (float)dVar46;
            local_2dc = (float)dVar45;
            local_2d8 = *(undefined4 *)(this_03 + 0xd0);
            local_2e4 = (float)dVar48;
            iVar11 = (**(code **)(*piVar12 + 0x38))(piVar12);
            dVar50 = (double)*(float *)(iVar11 + 0x30);
            dVar48 = (double)*(float *)(iVar11 + 0x38);
            cVar31 = (**(code **)(*game + 0xbc))();
            if (cVar31 != '\0') {
              dVar50 = (double)(float)(in_f30 * (double)(float)(dVar50 + in_f28));
              dVar48 = (double)(float)(in_f31 * (double)(float)(dVar48 + in_f29));
            }
            ref2::Vec2::Vec2(aVStack_870,(float)(dVar50 * dVar43 - dVar44),
                             (float)(-dVar48 * dVar52 - dVar57));
            ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator=
                      ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)aVStack_2f8,
                       (BaseVector2 *)aVStack_870);
            std::__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>>::push_back
                      ((__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>> *)
                       ((int)uVar34 + 0x69b4),(IconData *)aVStack_2f8);
            local_984 = *(int *)(local_984 + 4);
          }
        }
      }
    }
    if (this_03[0x3d] != (MenuMapNode)0x0) {
      local_118 = (double)(float)(local_118 * 0.5);
    }
    local_35c = (float)(local_118 * (double)*(float *)(this_03 + 0x4c));
    piVar12 = (int *)(**(code **)(*(int *)pIVar10 + 0x3c))(pIVar10);
    iVar11 = (**(code **)(*piVar12 + 0x38))();
    dVar46 = (double)*(float *)(iVar11 + 0x30);
    dVar45 = (double)*(float *)(iVar11 + 0x38);
    cVar31 = (**(code **)(*game + 0xbc))();
    if (cVar31 != '\0') {
      dVar46 = (double)(float)(in_f30 * (double)(float)(dVar46 + in_f28));
      dVar45 = (double)(float)(in_f31 * (double)(float)(dVar45 + in_f29));
    }
    ref2::Vec2::Vec2(aVStack_868,(float)(dVar46 * dVar43 - dVar44),
                     (float)(-dVar45 * dVar52 - dVar57));
    ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator=
              ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)aVStack_370,
               (BaseVector2 *)aVStack_868);
    uVar13 = (uint)*(float *)(pIVar10 + 400);
    local_120 = (longlong)(int)uVar13;
    if ((int)uVar13 < 1) {
      BfMenu::updateOutsideTime(*(BfMenu **)(this_03 + 0x24),0);
      *(undefined1 *)(*(int *)(this_03 + 0x24) + 0x4b8) = 1;
    }
    else {
      if ((*(BfMenu **)(this_03 + 0x24))[0x4b8] != (BfMenu)0x0) {
        BfMenu::playSoundOutsideWorld(*(BfMenu **)(this_03 + 0x24));
        *(undefined1 *)(*(int *)(this_03 + 0x24) + 0x4b8) = 0;
      }
      if (this_03[0x128] != (MenuMapNode)0x0) {
        local_358 = 24.0;
        local_35c = 0.0;
      }
      uVar41 = (**(code **)(*game + 0xa8))();
      std::string::string(asStack_528,"DESSERTION_MESSAGE");
      ref2::Locale::getWideLocale(asStack_7f0);
      std::string::~string(asStack_528);
      std::wstring::wstring(awStack_51c,(wstring *)asStack_7f0);
      BfMenu::setOutsideText
                (*(BfMenu **)(this_03 + 0x24),uVar7 - 0x51c,(uVar41 & 0xff) - (ulonglong)uVar13);
      std::wstring::~wstring(awStack_51c);
      std::wstring::~wstring((wstring *)asStack_7f0);
    }
    pfVar22 = (float *)ref2::VectorTraits2<float>::initWrapper
                                 ((float *)aVStack_370,(float *)aVStack_370);
    local_980 = *pfVar22;
    pfVar22 = (float *)ref2::VectorTraits2<float>::initWrapper((float *)aVStack_370,&fStack_36c);
    local_97c = *pfVar22;
    getIconPos(this_03,&local_980,&local_97c,(float)dVar44,(float)dVar57);
    pfVar22 = (float *)ref2::VectorTraits2<float>::initWrapper
                                 ((float *)aVStack_370,(float *)aVStack_370);
    *pfVar22 = local_980;
    pfVar22 = (float *)ref2::VectorTraits2<float>::initWrapper((float *)aVStack_370,&fStack_36c);
    *pfVar22 = local_97c;
    if ((*(float *)(iVar11 + 0x24) == -1.0) || (*(float *)(iVar11 + 0x24) == 1.0)) {
      dVar45 = (double)_atan2((double)*(float *)(iVar11 + 0x10),(double)*(float *)(iVar11 + 0x18));
      local_354 = *(float *)(this_03 + 100) - (float)dVar45;
    }
    else {
      dVar45 = (double)_atan2((double)*(float *)(iVar11 + 0x20),(double)*(float *)(iVar11 + 0x28));
      local_354 = *(float *)(this_03 + 100) - (float)dVar45;
    }
    std::__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>>::push_back
              ((__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>> *)&DAT_00a7cbb4
               ,(IconData *)aVStack_370);
  }
  uVar13 = 0;
  do {
    std::vector<dice::bf::IconData,std::allocator<dice::bf::IconData>>::begin();
    local_978 = local_8e8;
    while( true ) {
      std::vector<dice::bf::IconData,std::allocator<dice::bf::IconData>>::end();
      cVar31 = __ZSteqISt6vectorIN4dice2bf8IconDataESaIS3_EEPS3_Eu7__bool8RKSt15__wrap_iteratorIT_T0_ESL_
                         (uVar7 - 0x978,uVar7 - 0x8e0);
      if (cVar31 != '\0') break;
      pVVar33 = local_978;
      ref2::Vec2::Vec2((Vec2 *)&local_2d0,local_978);
      meme::Color::Color(aCStack_2c8,(Color *)(pVVar33 + 8));
      local_2b8 = *(float *)(pVVar33 + 0x18);
      local_2b4 = *(float *)(pVVar33 + 0x1c);
      local_2b0 = *(undefined4 *)(pVVar33 + 0x20);
      local_2ac = pVVar33[0x24];
      paintObject((MenuMapNode *)(double)local_2b4,(double)local_2b8,this_03,uVar7 - 0x478,local_2d0
                  ,local_2cc);
      std::
      __wrap_iterator<std::vector<dice::bf::IconData,std::allocator<dice::bf::IconData>>,dice::bf::IconData*>
      ::__wrap_iterator(a_Stack_8e4,(__wrap_iterator *)&local_978);
      std::
      __wrap_iterator<std::vector<dice::bf::IconData,std::allocator<dice::bf::IconData>>,dice::bf::IconData*>
      ::operator++((__wrap_iterator<std::vector<dice::bf::IconData,std::allocator<dice::bf::IconData>>,dice::bf::IconData*>
                    *)&local_978);
    }
    uVar13 = uVar13 + 1;
  } while (uVar13 < 0xe);
  if ((this_03[0x3d] != (MenuMapNode)0x0) && (lVar35 = getBFSpawnPointManager(), lVar35 != 0)) {
    this_07 = (BFSpawnPointManager *)lVar35;
    BFSpawnPointManager::getGroupsForTeam(this_07,1);
    piVar12 = (int *)std::__list_deleter<int,std::allocator<int>>::sz();
    iVar11 = *piVar12;
    BFSpawnPointManager::getGroupsForTeam(this_07,2);
    piVar12 = (int *)std::__list_deleter<int,std::allocator<int>>::sz();
    if (((local_104 & 0xff) == 0) && (iVar11 == 0)) {
      local_ec = 1;
    }
    if (((local_100 & 0xff) == 0) && (*piVar12 == 0)) {
      iVar20 = 1;
    }
    iVar11 = (**(code **)(*ref2::world::playerManager + 0x18))
                       (ref2::world::playerManager,*(undefined4 *)(this_03 + 0x38));
    if (iVar11 != 0) {
      iVar11 = *(int *)(iVar11 + 0x8c);
      uVar13 = BFSpawnPointManager::getGroup(this_07);
      iVar25 = *(int *)(*(int *)(menu::hudManager + 0x30) + 0x14);
      this_08 = (__list_deleter<int,std::allocator<int>> *)
                BFSpawnPointManager::getGroupsForTeam(this_07,iVar11);
      iVar11 = std::__list_deleter<int,std::allocator<int>>::tail(this_08);
      std::__list_deleter<int,std::allocator<int>>::generic_iterator<(__bool8)0>::generic_iterator
                ((generic_iterator<(__bool8)0> *)&local_974,*(node **)(iVar11 + 4));
      dVar45 = 1.0;
      while( true ) {
        pnVar30 = (node_base *)std::__list_deleter<int,std::allocator<int>>::tail(this_08);
        std::__list_deleter<int,std::allocator<int>>::generic_iterator<(__bool8)0>::generic_iterator
                  ((generic_iterator<(__bool8)0> *)local_8d8,pnVar30);
        if (local_974 == local_8d8[0]) break;
        BFSpawnPointManager::setGroup(this_07,*(uint *)(local_974 + 8));
        _pBVar58 = (BFSpawnGroup *)BFSpawnPointManager::getGroupPtr(this_07);
        if ((_pBVar58 != (BFSpawnGroup *)0x0) &&
           (cVar31 = BFSpawnGroup::getActive(_pBVar58,0), cVar31 != '\0')) {
          pBVar29 = (BaseVector3 *)BFSpawnGroup::getPos(SUB84(_pBVar58,0));
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                    (aBStack_7e4,pBVar29);
          pfVar22 = (float *)ref2::VectorTraits3<float>::initWrapper
                                       ((float *)aBStack_7e4,(float *)aBStack_7e4);
          dVar48 = (double)*pfVar22;
          pfVar22 = (float *)ref2::VectorTraits3<float>::initWrapper
                                       ((float *)aBStack_7e4,&fStack_7dc);
          dVar46 = (double)*pfVar22;
          cVar31 = (**(code **)(*game + 0xbc))();
          if (cVar31 != '\0') {
            dVar48 = (double)(float)(in_f30 * (double)(float)(dVar48 + in_f28));
            dVar46 = (double)(float)(in_f31 * (double)(float)(dVar46 + in_f29));
          }
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_8c0);
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                    (aBStack_8c0,(float)(dVar48 * dVar43 - dVar44),
                     (float)(-dVar46 * dVar52 - dVar57));
          pfVar22 = (float *)ref2::VectorTraits2<float>::initWrapper
                                       ((float *)aBStack_8c0,(float *)aBStack_8c0);
          local_970 = *pfVar22;
          pfVar22 = (float *)ref2::VectorTraits2<float>::initWrapper
                                       ((float *)aBStack_8c0,&fStack_8bc);
          local_96c = *pfVar22;
          getIconPos(this_03,&local_970,&local_96c,(float)dVar44,(float)dVar57);
          pfVar22 = (float *)ref2::VectorTraits2<float>::initWrapper
                                       ((float *)aBStack_8c0,(float *)aBStack_8c0);
          *pfVar22 = local_970;
          pfVar22 = (float *)ref2::VectorTraits2<float>::initWrapper
                                       ((float *)aBStack_8c0,&fStack_8bc);
          *pfVar22 = local_96c;
          local_7cc = *(undefined4 *)(this_03 + 0x4c);
          local_7d8 = (float)dVar45;
          local_7d4 = (float)dVar45;
          local_7d0 = (float)dVar45;
          pfVar22 = (float *)ref2::VectorTraits2<float>::initWrapper
                                       ((float *)aBStack_8c0,&fStack_8bc);
          dVar46 = (double)*pfVar22;
          pfVar22 = (float *)ref2::VectorTraits2<float>::initWrapper
                                       ((float *)aBStack_8c0,(float *)aBStack_8c0);
          dVar48 = (double)*pfVar22;
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                    ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_860);
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                    ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_860,(float)dVar48
                     ,(float)dVar46);
          paintObject((MenuMapNode *)0x0,0x4030000000000000,this_03,uVar7 - 0x478,local_860,
                      local_85c);
          if (iVar25 == *(int *)(local_974 + 8)) {
            local_7bc = *(undefined4 *)(this_03 + 0x4c);
            local_7c8 = (float)dVar45;
            local_7c4 = (float)dVar45;
            local_7c0 = (float)dVar45;
            pfVar22 = (float *)ref2::VectorTraits2<float>::initWrapper
                                         ((float *)aBStack_8c0,&fStack_8bc);
            dVar46 = (double)*pfVar22;
            pfVar22 = (float *)ref2::VectorTraits2<float>::initWrapper
                                         ((float *)aBStack_8c0,(float *)aBStack_8c0);
            dVar48 = (double)*pfVar22;
            ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                      ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_858);
            ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                      ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_858,
                       (float)dVar48,(float)dVar46);
            paintObject((MenuMapNode *)0x0,0x4030000000000000,this_03,uVar7 - 0x478,local_858,
                        local_854);
          }
        }
        std::__list_deleter<int,std::allocator<int>>::generic_iterator<(__bool8)0>::generic_iterator
                  (agStack_8dc,(__bool8 *)&local_974);
        local_974 = *(int *)(local_974 + 4);
      }
      BFSpawnPointManager::setGroup(this_07,uVar13);
    }
  }
  menu::Score::setAxisTicketBlink(*(Score **)(menu::hudManager + 0x44),local_ec & 0xff);
  menu::Score::setAlliedTicketBlink(*(Score **)(menu::hudManager + 0x44),iVar20);
  if (*(float *)(this_03 + 0x40) < 0.1) {
    local_1ec = iStack00000024;
    local_1dc = 0xffffffff;
    uVar36 = uVar7 - 0x1d0;
    local_7b8 = 1.0;
    local_7b4 = 1.0;
    local_7b0 = 1.0;
    local_7ac = 1.0;
    local_1e8 = 1;
    local_1e4 = 7;
    local_1e0 = 8;
    local_1d8 = 0xffffffff;
    local_1d4 = 0;
    uVar41 = uVar36;
    do {
      meme::Vertex::Vertex((Vertex *)uVar41);
      uVar41 = uVar41 + 0x28;
    } while ((uVar41 & 0xffffffff) != (uVar7 - 0x130 & 0xffffffff));
    dVar46 = (double)*(float *)(iStack00000024 + 8);
    dVar57 = (double)*(float *)(iStack00000024 + 0xc);
    dVar45 = (double)(float)(dVar46 + (double)*(float *)(iStack00000024 + 0x10));
    dVar43 = (double)*(float *)(iStack00000024 + 0x18);
    dVar44 = (double)(float)(dVar57 + (double)*(float *)(iStack00000024 + 0x14));
    meme::Vertex::set(*(float *)(iStack00000024 + 8),*(float *)(iStack00000024 + 0xc),
                      *(float *)(iStack00000024 + 0x18),(Color *)uVar36);
    meme::Vertex::set((float)dVar45,(float)dVar57,(float)dVar43,aCStack_1a8);
    meme::Vertex::set((float)dVar45,(float)dVar44,(float)dVar43,aCStack_180);
    meme::Vertex::set((float)dVar46,(float)dVar44,(float)dVar43,aCStack_158);
    meme::EffectPipe::picturePaint
              (param_5,(System *)lVar32,*(int *)(this_03 + 0x70),(PaintData *)&local_1ec);
  }
LAB_0055aaf4:
  FUN_007a44e0();
  return;
}


