/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::renderBotInfo
 * Entry: 007333f4
 * Naming: semantic
 */


/* WARNING: Type propagation algorithm not settling */
/* dice::bf::ai::AIMain::renderBotInfo(dice::ref2::fx::IFont*, dice::bf::ai::Bot*, __bool8) */

void __thiscall
dice::bf::ai::AIMain::renderBotInfo
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  float fVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  uint *puVar7;
  bool bVar8;
  int *piVar13;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined4 *puVar14;
  int *piVar15;
  float *pfVar16;
  char cVar27;
  ostream *poVar17;
  int iVar18;
  longlong lVar12;
  ulong *puVar19;
  uint uVar20;
  AIObjectPhysical *this;
  AIObjectControlInfo *this_00;
  int iVar21;
  int *piVar22;
  string *psVar23;
  ostream *poVar24;
  SAI *this_01;
  uint uVar25;
  BAPStatement *pBVar26;
  BotMain *this_02;
  int iVar28;
  char *pcVar29;
  int iVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  undefined2 local_940 [2];
  uint local_93c [2];
  undefined1 auStack_934 [4];
  undefined1 *local_930;
  undefined1 auStack_92c [4];
  undefined1 *local_928;
  undefined1 auStack_924 [4];
  undefined4 local_920;
  undefined1 *local_91c;
  undefined1 auStack_918 [4];
  int local_914;
  undefined1 *local_910;
  undefined1 auStack_90c [4];
  int local_908;
  undefined1 *local_904;
  undefined1 auStack_900 [4];
  undefined1 *local_8fc;
  undefined1 *local_8f8 [2];
  undefined8 local_8f0;
  float local_8e8;
  float fStack_8e4;
  __list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> a_Stack_8e0 [4];
  undefined1 auStack_8dc [4];
  undefined4 local_8d8;
  float local_8d4;
  float local_8d0;
  float local_8cc;
  float local_8c8;
  float local_8c4;
  float local_8c0;
  float local_8bc;
  float local_8b8;
  float local_8b4;
  float local_8b0;
  float local_8ac;
  float local_8a8;
  undefined4 local_8a4;
  undefined4 local_8a0;
  undefined4 local_89c;
  PrettyPrinter aPStack_898 [12];
  int local_88c;
  undefined1 auStack_888 [4];
  undefined1 *local_884;
  __list_deleter<int,std::allocator<int>> a_Stack_880 [4];
  undefined1 auStack_87c [4];
  int local_878;
  __list_deleter<dice::bf::ai::PrettySpecialInfo,std::allocator<dice::bf::ai::PrettySpecialInfo>>
  a_Stack_874 [4];
  undefined1 auStack_870 [4];
  int local_86c;
  undefined4 local_868;
  undefined4 local_864;
  undefined4 local_860;
  string asStack_85c [12];
  string asStack_850 [12];
  string asStack_844 [12];
  string asStack_838 [12];
  string asStack_82c [12];
  string asStack_820 [12];
  string asStack_814 [12];
  string asStack_808 [12];
  string asStack_7fc [12];
  string asStack_7f0 [12];
  string asStack_7e4 [12];
  string asStack_7d8 [12];
  string asStack_7cc [12];
  string asStack_7c0 [12];
  string asStack_7b4 [12];
  string asStack_7a8 [12];
  string asStack_79c [12];
  string asStack_790 [16];
  undefined **local_780 [2];
  undefined **local_778;
  stringbuf asStack_774 [56];
  undefined **local_73c [15];
  undefined **local_700 [2];
  undefined **local_6f8;
  stringbuf asStack_6f4 [56];
  undefined **local_6bc [15];
  undefined **local_680 [2];
  undefined **local_678;
  stringbuf asStack_674 [56];
  undefined **local_63c [15];
  undefined **local_600 [2];
  undefined **local_5f8;
  stringbuf asStack_5f4 [56];
  undefined **local_5bc [15];
  undefined **local_580 [2];
  undefined **local_578;
  stringbuf asStack_574 [56];
  undefined **local_53c [15];
  undefined **local_500 [2];
  undefined **local_4f8;
  stringbuf asStack_4f4 [56];
  undefined **local_4bc [15];
  undefined **local_480 [2];
  undefined **local_478;
  stringbuf asStack_474 [56];
  undefined **local_43c [15];
  undefined **local_400 [2];
  undefined **local_3f8;
  stringbuf asStack_3f4 [56];
  undefined **local_3bc [15];
  undefined **local_380 [2];
  undefined **local_378;
  stringbuf asStack_374 [56];
  undefined **local_33c [15];
  undefined **local_300 [2];
  undefined **local_2f8;
  stringbuf asStack_2f4 [56];
  undefined **local_2bc [15];
  undefined **local_280 [2];
  undefined **local_278;
  stringbuf asStack_274 [56];
  undefined **local_23c [15];
  undefined **local_200 [2];
  undefined **local_1f8;
  stringbuf asStack_1f4 [56];
  undefined **local_1bc [15];
  undefined **local_180 [2];
  undefined **local_178;
  stringbuf asStack_174 [56];
  undefined **local_13c [15];
  undefined **local_100 [2];
  undefined **local_f8;
  stringbuf asStack_f4 [56];
  undefined **local_bc [15];
  undefined4 local_80;
  uint uStack_7c;
  undefined4 local_78;
  uint uStack_74;
  
  piVar13 = (int *)FUN_007a44cc();
  this_02 = (BotMain *)param_3;
  local_80 = 0x43300000;
  local_78 = 0x43300000;
  uVar9 = (**(code **)(*(int *)this_02 + 0xe0))(param_3);
  uVar10 = (**(code **)(*(int *)this_02 + 0xd0))(param_3);
  if (((uVar10 & 0xffff) == 0) ||
     (puVar7 = (uint *)(*informationManager + (int)(((uVar10 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar10 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar7 + 1))) {
    uVar10 = 0;
  }
  else {
    uVar10 = (ulonglong)*puVar7;
  }
  if (uVar10 != 0) {
    if (uVar10 == 0xffffffffffffffdc) {
      iVar21 = 0;
      piVar22 = (int *)0x0;
    }
    else {
      iVar21 = *(int *)((int)uVar10 + 0x38);
      piVar22 = *(int **)((int)uVar10 + 0x2c);
    }
    if (*(char *)((int)piVar13 + 0x95) != '\0') {
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter
                (a_Stack_8e0);
      uVar11 = (**(code **)(*(int *)uVar10 + 0x1c))(uVar10);
      local_930 = auStack_8dc;
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                (auStack_934,a_Stack_8e0,&local_930,uVar11);
      puVar14 = (undefined4 *)BotMain::getSpawnCoord(this_02);
      local_868 = *puVar14;
      local_864 = puVar14[1];
      local_860 = puVar14[2];
      local_928 = auStack_8dc;
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                (auStack_92c,a_Stack_8e0,&local_928,&local_868);
      AIRenderUtil::renderAreaLine((list *)a_Stack_8e0,0x777700ff,0.25);
      local_920 = local_8d8;
      local_91c = auStack_8dc;
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
                (auStack_924,a_Stack_8e0,&local_920,&local_91c);
    }
    local_8f0 = 0;
    if ((param_4 & 0xff) == 0) {
      local_8f0 = 0x43c80000;
    }
    else {
      piVar15 = (int *)(**(code **)(**(int **)((int)uVar10 + 0x20) + 0x10))();
      pfVar16 = (float *)(**(code **)(*piVar15 + 0x30))();
      local_8cc = pfVar16[2];
      local_8d0 = pfVar16[1];
      local_8d4 = *pfVar16;
      dVar31 = (double)(**(code **)(*piVar15 + 0x40))(piVar15);
      if (10.0 < dVar31) {
        dVar31 = 10.0;
      }
      local_8d4 = local_8d4 + 0.0;
      local_8cc = local_8cc + 0.0;
      local_8d0 = local_8d0 + (float)(dVar31 + 0.5);
      local_8c8 = 0.0;
      local_8c4 = 0.0;
      local_8c0 = 0.0;
      cVar27 = ref2::rend::TransformUtil::convertWorldPosToScreenPos
                         ((Vec3 *)&local_8d4,(Vec3 *)&local_8c8,ref2::rend::renderView);
      if (cVar27 == '\0') goto LAB_00734e84;
      dVar31 = (double)_floor((double)local_8c4);
      dVar34 = (double)(float)dVar31;
      dVar31 = (double)_floor((double)local_8c8);
      local_8e8 = (float)dVar31;
      fStack_8e4 = (float)dVar34;
      local_8f0 = CONCAT44(local_8e8,fStack_8e4);
    }
    uVar25 = 0;
    piVar15 = (int *)param_2;
    if (((param_4 & 0xff) == 0) && (piVar22 != (int *)0x0)) {
      std::ios::ios((ios *)local_73c);
      std::iostream::iostream((iostream *)local_780,(streambuf *)&PTR_PTR_0096832c);
      local_780[0] = &PTR__stringstream_00968290;
      local_73c[0] = &PTR__stringstream_009682b8;
      local_778 = &PTR__stringstream_009682a4;
      std::stringbuf::stringbuf(asStack_774,0x18);
      dVar31 = (double)(**(code **)(*piVar22 + 0x1c))(piVar22);
      if ((*(uint *)(*(int *)(this_02 + 4) + 0xe0) & 8) == 0) {
        fVar1 = 0.0;
      }
      else {
        fVar1 = *(float *)(*(int *)(this_02 + 4) + 0xc);
      }
      dVar34 = (double)fVar1;
      poVar17 = std::operator<<((ostream *)&local_778,"Sp: ");
      poVar17 = (ostream *)std::ostream::operator<<(poVar17,(float)dVar31);
      poVar17 = std::operator<<(poVar17," ");
      std::ostream::operator<<(poVar17,(float)dVar34);
      std::stringstream::str();
      dVar31 = (double)_floor((double)(local_8f0._4_4_ + 0.0));
      dVar34 = (double)(float)dVar31;
      dVar31 = (double)_floor((double)local_8f0._0_4_);
      (**(code **)(*piVar15 + 0x10))((double)(float)dVar31,dVar34,param_2);
      std::string::~string(asStack_85c);
      local_780[0] = &PTR__stringstream_00968290;
      uVar25 = 0xfffffff6;
      local_73c[0] = &PTR__stringstream_009682b8;
      local_778 = &PTR__stringstream_009682a4;
      std::stringbuf::~stringbuf(asStack_774);
      std::iostream::~iostream((iostream *)local_780);
      std::ios::~ios((ios *)local_73c);
    }
    std::ios::ios((ios *)local_6bc);
    std::iostream::iostream((iostream *)local_700,(streambuf *)&PTR_PTR_0096832c);
    local_700[0] = &PTR__stringstream_00968290;
    local_6bc[0] = &PTR__stringstream_009682b8;
    local_6f8 = &PTR__stringstream_009682a4;
    std::stringbuf::stringbuf(asStack_6f4,0x18);
    piVar22 = IAITimer::instance;
    dVar31 = (double)BotMain::getHadPrecisionTimeStamp(this_02);
    dVar34 = (double)(**(code **)(*piVar22 + 8))(piVar22);
    dVar31 = (double)(float)(dVar34 - dVar31);
    poVar17 = std::operator<<((ostream *)&local_6f8,"FTS: ");
    std::ostream::operator<<(poVar17,(float)dVar31);
    std::stringstream::str();
    uStack_7c = uVar25 ^ 0x80000000;
    dVar31 = (double)_floor((double)((float)((double)(CONCAT44(local_80,uVar25) ^ 0x80000000) -
                                            4503601774854144.0) + local_8f0._4_4_));
    dVar34 = (double)(float)dVar31;
    dVar31 = (double)_floor((double)local_8f0._0_4_);
    (**(code **)(*piVar15 + 0x10))((double)(float)dVar31,dVar34,param_2);
    std::string::~string(asStack_850);
    std::ios::ios((ios *)local_63c);
    std::iostream::iostream((iostream *)local_680,(streambuf *)&PTR_PTR_0096832c);
    local_680[0] = &PTR__stringstream_00968290;
    local_63c[0] = &PTR__stringstream_009682b8;
    local_678 = &PTR__stringstream_009682a4;
    std::stringbuf::stringbuf(asStack_674,0x18);
    cVar27 = (**(code **)(*(int *)piVar13[0x34] + 0xdc))((int *)piVar13[0x34],uVar9);
    pcVar29 = "No  ";
    if (cVar27 != '\0') {
      pcVar29 = "Yes ";
    }
    poVar17 = std::operator<<((ostream *)&local_678,"Pathf: ");
    std::operator<<(poVar17,pcVar29);
    cVar27 = (**(code **)(*(int *)piVar13[0x34] + 0xe4))((int *)piVar13[0x34],uVar9);
    pcVar29 = "";
    if (cVar27 != '\0') {
      pcVar29 = "Stall ";
    }
    std::operator<<((ostream *)&local_678,pcVar29);
    cVar27 = (**(code **)(*(int *)piVar13[0x34] + 0xe0))((int *)piVar13[0x34],uVar9);
    pcVar29 = "F ";
    if (cVar27 != '\0') {
      pcVar29 = "S ";
    }
    std::operator<<((ostream *)&local_678,pcVar29);
    local_940[0] = 4;
    local_93c[1] = 4;
    dVar31 = (double)(**(code **)(*(int *)piVar13[0x34] + 0xe8))((int *)piVar13[0x34],uVar9);
    dVar31 = (double)(float)(dVar31 * 1000000.0);
    poVar17 = std::operator<<((ostream *)&local_678,local_93c + 1);
    poVar17 = std::operator<<(poVar17,local_940);
    poVar17 = (ostream *)std::ostream::operator<<(poVar17,(float)dVar31);
    std::operator<<(poVar17,"us ");
    iVar18 = (**(code **)(*(int *)this_02 + 0x11c))(param_3);
    if (iVar18 == 2) {
      std::operator<<((ostream *)&local_678,"LTO");
    }
    else if (iVar18 < 2) {
      if (iVar18 == 0) {
        std::operator<<((ostream *)&local_678,"LTP");
      }
      else if (-1 < iVar18) {
        std::operator<<((ostream *)&local_678,"STP");
      }
    }
    else if (iVar18 == 4) {
      std::operator<<((ostream *)&local_678,"Avoid");
    }
    else if (iVar18 < 4) {
      std::operator<<((ostream *)&local_678,"STO");
    }
    cVar27 = (**(code **)(*(int *)this_02 + 0x170))(param_3,local_93c);
    pcVar29 = " ----- ";
    if (cVar27 != '\0') {
      pcVar29 = " Stuck ";
    }
    poVar17 = std::operator<<((ostream *)&local_678,pcVar29);
    std::ostream::operator<<(poVar17,local_93c[0]);
    std::stringstream::str();
    uStack_74 = uVar25 - 10 ^ 0x80000000;
    dVar31 = (double)_floor((double)((float)((double)(CONCAT44(local_78,uVar25 - 10) ^ 0x80000000) -
                                            4503601774854144.0) + local_8f0._4_4_));
    dVar34 = (double)(float)dVar31;
    dVar31 = (double)_floor((double)local_8f0._0_4_);
    (**(code **)(*piVar15 + 0x10))((double)(float)dVar31,dVar34,param_2);
    std::string::~string(asStack_844);
    std::ios::ios((ios *)local_5bc);
    std::iostream::iostream((iostream *)local_600,(streambuf *)&PTR_PTR_0096832c);
    local_600[0] = &PTR__stringstream_00968290;
    local_5bc[0] = &PTR__stringstream_009682b8;
    local_5f8 = &PTR__stringstream_009682a4;
    std::stringbuf::stringbuf(asStack_5f4,0x18);
    poVar17 = std::operator<<((ostream *)&local_5f8,"Sensing: ");
    iVar18 = (int)((uVar9 & 0x1fffffff) << 3);
    poVar17 = (ostream *)std::ostream::operator<<(poVar17,*(float *)(piVar13[0x15] + iVar18));
    std::operator<<(poVar17," c/s ");
    poVar17 = (ostream *)
              std::ostream::operator<<((ostream *)&local_5f8,*(float *)(piVar13[0x15] + iVar18));
    std::operator<<(poVar17," us/f");
    std::stringstream::str();
    uStack_7c = uVar25 - 0x14 ^ 0x80000000;
    dVar31 = (double)_floor((double)((float)((double)(CONCAT44(local_80,uVar25 - 0x14) ^ 0x80000000)
                                            - 4503601774854144.0) + local_8f0._4_4_));
    dVar34 = (double)(float)dVar31;
    dVar31 = (double)_floor((double)local_8f0._0_4_);
    (**(code **)(*piVar15 + 0x10))((double)(float)dVar31,dVar34,param_2);
    std::string::~string(asStack_838);
    std::ios::ios((ios *)local_53c);
    std::iostream::iostream((iostream *)local_580,(streambuf *)&PTR_PTR_0096832c);
    local_580[0] = &PTR__stringstream_00968290;
    local_53c[0] = &PTR__stringstream_009682b8;
    local_578 = &PTR__stringstream_009682a4;
    std::stringbuf::stringbuf(asStack_574,0x18);
    poVar17 = std::operator<<((ostream *)&local_578,"DecisionM: ");
    poVar17 = (ostream *)std::ostream::operator<<(poVar17,*(float *)(piVar13[0x12] + iVar18));
    std::operator<<(poVar17," c/s ");
    poVar17 = (ostream *)
              std::ostream::operator<<
                        ((ostream *)&local_578,
                         *(float *)(piVar13[0x18] + (int)((uVar9 & 0xffffffff) << 2)));
    std::operator<<(poVar17," b/c ");
    poVar17 = (ostream *)
              std::ostream::operator<<((ostream *)&local_578,*(float *)(piVar13[0x12] + iVar18 + 4))
    ;
    std::operator<<(poVar17," us/f");
    std::stringstream::str();
    uStack_74 = uVar25 - 0x1e ^ 0x80000000;
    dVar31 = (double)_floor((double)((float)((double)(CONCAT44(local_78,uVar25 - 0x1e) ^ 0x80000000)
                                            - 4503601774854144.0) + local_8f0._4_4_));
    dVar34 = (double)(float)dVar31;
    dVar31 = (double)_floor((double)local_8f0._0_4_);
    (**(code **)(*piVar15 + 0x10))((double)(float)dVar31,dVar34,param_2);
    std::string::~string(asStack_82c);
    std::ios::ios((ios *)local_4bc);
    std::iostream::iostream((iostream *)local_500,(streambuf *)&PTR_PTR_0096832c);
    local_500[0] = &PTR__stringstream_00968290;
    local_4bc[0] = &PTR__stringstream_009682b8;
    local_4f8 = &PTR__stringstream_009682a4;
    std::stringbuf::stringbuf(asStack_4f4,0x18);
    poVar17 = std::operator<<((ostream *)&local_4f8,"PlanExec: ");
    poVar17 = (ostream *)std::ostream::operator<<(poVar17,*(float *)(piVar13[0xf] + iVar18));
    std::operator<<(poVar17," c/s ");
    poVar17 = (ostream *)
              std::ostream::operator<<((ostream *)&local_4f8,*(float *)(piVar13[0xf] + iVar18 + 4));
    std::operator<<(poVar17," us/f");
    std::stringstream::str();
    uStack_7c = uVar25 - 0x28 ^ 0x80000000;
    dVar31 = (double)_floor((double)((float)((double)(CONCAT44(local_80,uVar25 - 0x28) ^ 0x80000000)
                                            - 4503601774854144.0) + local_8f0._4_4_));
    dVar34 = (double)(float)dVar31;
    dVar31 = (double)_floor((double)local_8f0._0_4_);
    (**(code **)(*piVar15 + 0x10))((double)(float)dVar31,dVar34,param_2);
    std::string::~string(asStack_820);
    std::ios::ios((ios *)local_43c);
    std::iostream::iostream((iostream *)local_480,(streambuf *)&PTR_PTR_0096832c);
    local_480[0] = &PTR__stringstream_00968290;
    local_43c[0] = &PTR__stringstream_009682b8;
    local_478 = &PTR__stringstream_009682a4;
    std::stringbuf::stringbuf(asStack_474,0x18);
    lVar12 = BotMain::getActiveBehaviour(this_02);
    if (lVar12 == 0) {
      std::operator<<((ostream *)&local_478,"Behaviour: None");
    }
    else {
      BotBehaviourManager::getBehaviourName((int)asStack_814);
      poVar17 = std::operator<<((ostream *)&local_478,"Behaviour: ");
      std::operator<<(poVar17,asStack_814);
      std::string::~string(asStack_814);
    }
    std::stringstream::str();
    uStack_74 = uVar25 - 0x32 ^ 0x80000000;
    dVar31 = (double)_floor((double)((float)((double)(CONCAT44(local_78,uVar25 - 0x32) ^ 0x80000000)
                                            - 4503601774854144.0) + local_8f0._4_4_));
    dVar34 = (double)(float)dVar31;
    dVar31 = (double)_floor((double)local_8f0._0_4_);
    (**(code **)(*piVar15 + 0x10))((double)(float)dVar31,dVar34,param_2);
    std::string::~string(asStack_808);
    std::ios::ios((ios *)local_3bc);
    std::iostream::iostream((iostream *)local_400,(streambuf *)&PTR_PTR_0096832c);
    local_400[0] = &PTR__stringstream_00968290;
    local_3bc[0] = &PTR__stringstream_009682b8;
    local_3f8 = &PTR__stringstream_009682a4;
    std::stringbuf::stringbuf(asStack_3f4,0x18);
    puVar19 = (ulong *)(**(code **)(*(int *)this_02 + 0xa4))(param_3);
    uVar2 = *puVar19;
    puVar19 = (ulong *)(**(code **)(*(int *)this_02 + 0x90))(param_3);
    uVar3 = *puVar19;
    puVar19 = (ulong *)(**(code **)(*(int *)this_02 + 0x88))(param_3);
    uVar4 = *puVar19;
    puVar19 = (ulong *)(**(code **)(*(int *)this_02 + 0x94))(param_3);
    uVar5 = *puVar19;
    dVar31 = (double)(**(code **)(*(int *)this_02 + 0x9c))(param_3);
    poVar17 = std::operator<<((ostream *)&local_3f8,"[F: ");
    poVar17 = (ostream *)std::ostream::operator<<(poVar17,uVar5);
    poVar17 = std::operator<<(poVar17,"/");
    poVar17 = (ostream *)std::ostream::operator<<(poVar17,(float)dVar31);
    poVar17 = std::operator<<(poVar17,", S: ");
    poVar17 = (ostream *)std::ostream::operator<<(poVar17,uVar4);
    poVar17 = std::operator<<(poVar17,"(");
    poVar17 = (ostream *)std::ostream::operator<<(poVar17,uVar3);
    poVar17 = std::operator<<(poVar17,")");
    poVar17 = std::operator<<(poVar17,", H: ");
    poVar17 = (ostream *)std::ostream::operator<<(poVar17,uVar2);
    std::operator<<(poVar17,"]");
    std::stringstream::str();
    uStack_7c = uVar25 - 0x3c ^ 0x80000000;
    dVar31 = (double)_floor((double)((float)((double)(CONCAT44(local_80,uVar25 - 0x3c) ^ 0x80000000)
                                            - 4503601774854144.0) + local_8f0._4_4_));
    dVar34 = (double)(float)dVar31;
    dVar31 = (double)_floor((double)local_8f0._0_4_);
    (**(code **)(*piVar15 + 0x10))((double)(float)dVar31,dVar34,param_2);
    std::string::~string(asStack_7fc);
    std::ios::ios((ios *)local_33c);
    std::iostream::iostream((iostream *)local_380,(streambuf *)&PTR_PTR_0096832c);
    local_380[0] = &PTR__stringstream_00968290;
    local_33c[0] = &PTR__stringstream_009682b8;
    local_378 = &PTR__stringstream_009682a4;
    std::stringbuf::stringbuf(asStack_374,0x18);
    std::operator<<((ostream *)&local_378,"LodLevel: ");
    piVar22 = *(int **)((int)uVar10 + 0x20);
    iVar18 = (**(code **)(*(int *)this_02 + 0xc))(param_3);
    if (iVar18 == 1) {
      std::operator<<((ostream *)&local_378,"Medium / Physics ");
    }
    else if (iVar18 < 1) {
      if (-1 < iVar18) {
        std::operator<<((ostream *)&local_378,"Full   / Physics ");
      }
    }
    else if (iVar18 < 3) {
      std::operator<<((ostream *)&local_378,"Light  / Physics ");
    }
    if ((piVar22 == (int *)0x0) ||
       (uVar20 = (**(code **)(*piVar22 + 0xc0))(piVar22), (uVar20 & 2) != 2)) {
      std::operator<<((ostream *)&local_378,"N/A");
    }
    else {
      this = (AIObjectPhysical *)(**(code **)(*piVar22 + 0x98))(piVar22,1);
      cVar27 = AIObjectPhysical::hasPhysicsEnabled(this);
      pcVar29 = "disabled";
      if (cVar27 != '\0') {
        pcVar29 = "enabled";
      }
      std::operator<<((ostream *)&local_378,pcVar29);
    }
    std::stringstream::str();
    uStack_74 = uVar25 - 0x46 ^ 0x80000000;
    dVar31 = (double)_floor((double)((float)((double)(CONCAT44(local_78,uVar25 - 0x46) ^ 0x80000000)
                                            - 4503601774854144.0) + local_8f0._4_4_));
    dVar34 = (double)(float)dVar31;
    dVar31 = (double)_floor((double)local_8f0._0_4_);
    (**(code **)(*piVar15 + 0x10))((double)(float)dVar31,dVar34,param_2);
    std::string::~string(asStack_7f0);
    uVar20 = uVar25 - 0x50;
    if (iVar21 != 0) {
      std::ios::ios((ios *)local_2bc);
      std::iostream::iostream((iostream *)local_300,(streambuf *)&PTR_PTR_0096832c);
      local_300[0] = &PTR__stringstream_00968290;
      local_2bc[0] = &PTR__stringstream_009682b8;
      local_2f8 = &PTR__stringstream_009682a4;
      std::stringbuf::stringbuf(asStack_2f4,0x18);
      std::operator<<((ostream *)&local_2f8,"Ctrl: ");
      local_8bc = 0.0;
      local_8b8 = 0.0;
      local_8b4 = 0.0;
      piVar22 = *(int **)(*(int *)(iVar21 + 4) + 0x20);
      this_00 = (AIObjectControlInfo *)(**(code **)(*piVar22 + 0x98))(piVar22,5);
      AIObjectControlInfo::getCameraRelativeRotation(this_00,(Vec3 *)&local_8bc);
      piVar22 = *(int **)(*(int *)(iVar21 + 4) + 0x20);
      iVar18 = (**(code **)(*piVar22 + 0x98))(piVar22,5);
      iVar18 = *(int *)(iVar18 + 8);
      piVar22 = *(int **)(*(int *)(iVar21 + 4) + 0x20);
      iVar21 = (**(code **)(*piVar22 + 0x98))(piVar22,5);
      iVar21 = *(int *)(iVar21 + 8);
      poVar17 = (ostream *)std::ostream::operator<<((ostream *)&local_2f8,*(float *)(iVar21 + 0x68))
      ;
      poVar17 = std::operator<<(poVar17,"/");
      poVar17 = (ostream *)std::ostream::operator<<(poVar17,local_8bc);
      poVar17 = std::operator<<(poVar17,"/");
      poVar17 = (ostream *)std::ostream::operator<<(poVar17,*(float *)(iVar18 + 0x74));
      std::operator<<(poVar17," ");
      poVar17 = (ostream *)std::ostream::operator<<((ostream *)&local_2f8,*(float *)(iVar21 + 0x6c))
      ;
      poVar17 = std::operator<<(poVar17,"/");
      poVar17 = (ostream *)std::ostream::operator<<(poVar17,local_8b8);
      poVar17 = std::operator<<(poVar17,"/");
      std::ostream::operator<<(poVar17,*(float *)(iVar18 + 0x78));
      std::stringstream::str();
      uStack_7c = uVar20 ^ 0x80000000;
      dVar31 = (double)_floor((double)((float)((double)(CONCAT44(local_80,uVar20) ^ 0x80000000) -
                                              4503601774854144.0) + local_8f0._4_4_));
      dVar34 = (double)(float)dVar31;
      dVar31 = (double)_floor((double)local_8f0._0_4_);
      (**(code **)(*piVar15 + 0x10))((double)(float)dVar31,dVar34,param_2);
      std::string::~string(asStack_7e4);
      local_300[0] = &PTR__stringstream_00968290;
      uVar20 = uVar25 - 0x5a;
      local_2bc[0] = &PTR__stringstream_009682b8;
      local_2f8 = &PTR__stringstream_009682a4;
      std::stringbuf::~stringbuf(asStack_2f4);
      std::iostream::~iostream((iostream *)local_300);
      std::ios::~ios((ios *)local_2bc);
    }
    piVar22 = (int *)(**(code **)(**(int **)((int)uVar10 + 0x20) + 0x10))();
    iVar21 = (**(code **)(*piVar22 + 0x38))();
    local_8b0 = *(float *)(iVar21 + 0x30);
    local_8ac = *(float *)(iVar21 + 0x34);
    bVar8 = false;
    local_8a8 = *(float *)(iVar21 + 0x38);
    local_8a4 = 0;
    local_8a0 = 0;
    local_89c = 0;
    if (uVar10 == 0xffffffffffffffdc) {
      piVar22 = (int *)0x0;
    }
    else {
      piVar22 = *(int **)((int)uVar10 + 0x2c);
    }
    if (piVar22 != (int *)0x0) {
      uVar9 = (**(code **)(*piVar22 + 0x30))();
      if (((uVar9 & 0xffff) == 0) ||
         (piVar22 = (int *)(*informationManager + (int)(((uVar9 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar9 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar22 + 1))) {
        iVar21 = 0;
      }
      else {
        iVar21 = *piVar22;
      }
      if (iVar21 != 0) {
        psVar23 = (string *)(**(code **)(**(int **)(iVar21 + 0x20) + 0x40))();
        std::string::assign((string *)&local_8a4,psVar23);
        bVar8 = true;
      }
    }
    std::ios::ios((ios *)local_23c);
    std::iostream::iostream((iostream *)local_280,(streambuf *)&PTR_PTR_0096832c);
    local_280[0] = &PTR__stringstream_00968290;
    local_23c[0] = &PTR__stringstream_009682b8;
    local_278 = &PTR__stringstream_009682a4;
    std::stringbuf::stringbuf(asStack_274,0x18);
    pfVar16 = (float *)(**(code **)(*(int *)uVar10 + 0x1c))(uVar10);
    poVar17 = std::operator<<((ostream *)&local_278,"Pos: ");
    poVar24 = (ostream *)std::ostream::operator<<(poVar17,*pfVar16);
    std::operator<<(poVar24,'/');
    poVar24 = (ostream *)std::ostream::operator<<(poVar17,pfVar16[1]);
    std::operator<<(poVar24,'/');
    poVar17 = (ostream *)std::ostream::operator<<(poVar17,pfVar16[2]);
    poVar17 = std::operator<<(poVar17," ");
    poVar24 = (ostream *)std::ostream::operator<<(poVar17,local_8b0);
    std::operator<<(poVar24,'/');
    poVar24 = (ostream *)std::ostream::operator<<(poVar17,local_8ac);
    std::operator<<(poVar24,'/');
    std::ostream::operator<<(poVar17,local_8a8);
    if (bVar8) {
      poVar17 = std::operator<<((ostream *)&local_278," Sector: ");
      std::operator<<(poVar17,&local_8a4);
    }
    std::stringstream::str();
    uStack_74 = uVar20 ^ 0x80000000;
    dVar31 = (double)_floor((double)((float)((double)(CONCAT44(local_78,uVar20) ^ 0x80000000) -
                                            4503601774854144.0) + local_8f0._4_4_));
    dVar34 = (double)(float)dVar31;
    dVar31 = (double)_floor((double)local_8f0._0_4_);
    (**(code **)(*piVar15 + 0x10))((double)(float)dVar31,dVar34,param_2);
    std::string::~string(asStack_7d8);
    uVar11 = (**(code **)(*(int *)this_02 + 0xd8))(param_3);
    this_01 = (SAI *)(**(code **)(*piVar13 + 0x44))(piVar13,uVar11);
    uVar11 = (**(code **)(*(int *)this_02 + 0xe0))(param_3);
    std::ios::ios((ios *)local_1bc);
    std::iostream::iostream((iostream *)local_200,(streambuf *)&PTR_PTR_0096832c);
    local_200[0] = &PTR__stringstream_00968290;
    local_1bc[0] = &PTR__stringstream_009682b8;
    local_1f8 = &PTR__stringstream_009682a4;
    std::stringbuf::stringbuf(asStack_1f4,0x18);
    poVar24 = (ostream *)&local_1f8;
    iVar21 = (**(code **)(*(int *)this_01 + 0x78))(this_01,uVar11);
    poVar17 = std::operator<<(poVar24,"C: ");
    std::ostream::operator<<(poVar17,iVar21);
    iVar21 = (**(code **)(*(int *)this_01 + 0x7c))(this_01,uVar11);
    poVar17 = std::operator<<(poVar24," O: ");
    std::ostream::operator<<(poVar17,iVar21);
    cVar27 = SAI::isBotFree(this_01,(int)uVar11);
    if (cVar27 == '\0') {
      std::operator<<(poVar24," -");
    }
    else {
      std::operator<<(poVar24," F");
    }
    cVar27 = SAI::isBotAssigned(this_01,(int)uVar11);
    if (cVar27 == '\0') {
      std::operator<<(poVar24," -");
    }
    else {
      std::operator<<(poVar24," A");
    }
    std::stringstream::str();
    uStack_7c = uVar20 - 10 ^ 0x80000000;
    dVar31 = (double)_floor((double)((float)((double)(CONCAT44(local_80,uVar20 - 10) ^ 0x80000000) -
                                            4503601774854144.0) + local_8f0._4_4_));
    dVar34 = (double)(float)dVar31;
    dVar31 = (double)_floor((double)local_8f0._0_4_);
    (**(code **)(*piVar15 + 0x10))((double)(float)dVar31,dVar34,param_2);
    std::string::~string(asStack_7cc);
    uVar20 = uVar20 - 0x14;
    if (*(char *)(piVar13 + 0x24) != '\0') {
      uVar25 = BotMain::getNBehaviours();
      lVar12 = BotMain::getCurrentBehaviourMods(this_02);
      piVar13 = (int *)BotMain::getBehaviourUrgencyGenerators(this_02);
      dVar31 = (double)local_8f0._4_4_;
      dVar34 = 4503601774854144.0;
      uVar9 = ZEXT48("ute State Of Charge");
      for (iVar21 = 0; iVar21 < (int)(uVar25 & 0xff); iVar21 = iVar21 + 1) {
        std::ios::ios((ios *)local_13c);
        std::iostream::iostream((iostream *)local_180,(streambuf *)&PTR_PTR_0096832c);
        local_180[0] = &PTR__stringstream_00968290;
        local_13c[0] = &PTR__stringstream_009682b8;
        local_178 = &PTR__stringstream_009682a4;
        std::stringbuf::stringbuf(asStack_174,0x18);
        BotBehaviourManager::getBehaviourName((int)asStack_7c0);
        poVar17 = std::operator<<((ostream *)&local_178,asStack_7c0);
        std::operator<<(poVar17,": ");
        std::string::~string(asStack_7c0);
        piVar22 = (int *)*piVar13;
        if (piVar22 == (int *)0x0) {
          poVar17 = std::operator<<((ostream *)&local_178,(char *)((int)uVar9 + -0x50e4));
          poVar17 = (ostream *)std::ostream::operator<<(poVar17,*(float *)lVar12);
          std::operator<<(poVar17,")");
        }
        else {
          dVar35 = (double)(**(code **)(*piVar22 + 8))(piVar22,param_3);
          poVar17 = (ostream *)std::ostream::operator<<((ostream *)&local_178,(float)dVar35);
          poVar17 = std::operator<<(poVar17," (");
          poVar17 = (ostream *)std::ostream::operator<<(poVar17,*(float *)lVar12);
          std::operator<<(poVar17,")");
        }
        std::stringstream::str();
        uStack_74 = uVar20 ^ 0x80000000;
        dVar35 = (double)_floor((double)(float)((double)(float)((double)(CONCAT44(local_78,uVar20) ^
                                                                        0x80000000) - dVar34) +
                                               dVar31));
        dVar32 = (double)(float)dVar35;
        dVar35 = (double)_floor((double)local_8f0._0_4_);
        (**(code **)(*piVar15 + 0x10))((double)(float)dVar35,dVar32,param_2);
        std::string::~string(asStack_7b4);
        local_180[0] = &PTR__stringstream_00968290;
        uVar20 = uVar20 - 10;
        local_13c[0] = &PTR__stringstream_009682b8;
        local_178 = &PTR__stringstream_009682a4;
        std::stringbuf::~stringbuf(asStack_174);
        std::iostream::~iostream((iostream *)local_180);
        std::ios::~ios((ios *)local_13c);
        piVar13 = piVar13 + 1;
        lVar12 = lVar12 + 4;
      }
    }
    cVar27 = (**(code **)(*(int *)this_02 + 0x54))(param_3);
    if (cVar27 == '\0') {
      std::string::string(asStack_790,"***NO PLAN***");
      uStack_7c = uVar20 ^ 0x80000000;
      dVar31 = (double)_floor((double)((float)((double)(CONCAT44(local_80,uVar20) ^ 0x80000000) -
                                              4503601774854144.0) + local_8f0._4_4_));
      dVar34 = (double)(float)dVar31;
      dVar31 = (double)_floor((double)(local_8f0._0_4_ + 8.0));
      (**(code **)(*piVar15 + 0x10))((double)(float)dVar31,dVar34,param_2);
      std::string::~string(asStack_790);
    }
    else {
      pBVar26 = (BAPStatement *)(**(code **)(*(int *)this_02 + 0x60))(param_3);
      PrettyPrinter::PrettyPrinter(aPStack_898,pBVar26,(Bot *)this_02);
      std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter
                ((__list_deleter<std::string,std::allocator<std::string>> *)&local_88c);
      std::__list_deleter<int,std::allocator<int>>::__list_deleter(a_Stack_880);
      std::
      __list_deleter<dice::bf::ai::PrettySpecialInfo,std::allocator<dice::bf::ai::PrettySpecialInfo>>
      ::__list_deleter(a_Stack_874);
      PrettyPrinter::getLineStrings(aPStack_898,(list *)&local_88c);
      PrettyPrinter::getLineDepths(aPStack_898,(list *)a_Stack_880);
      PrettyPrinter::getLineSpecialInfos(aPStack_898,(list *)a_Stack_874);
      uStack_7c = uVar20 ^ 0x80000000;
      dVar35 = 4503601774854144.0;
      dVar34 = (double)(local_8f0._0_4_ + 8.0);
      dVar31 = (double)((float)((double)(CONCAT44(local_80,uVar20) ^ 0x80000000) -
                               4503601774854144.0) + local_8f0._4_4_);
      uVar9 = ZEXT48("ute State Of Charge");
      iVar28 = 0;
      iVar18 = local_86c;
      iVar21 = local_878;
      for (puVar6 = local_884; puVar6 != auStack_888; puVar6 = *(undefined1 **)(puVar6 + 4)) {
        std::ios::ios((ios *)local_bc);
        std::iostream::iostream((iostream *)local_100,(streambuf *)&PTR_PTR_0096832c);
        local_100[0] = &PTR__stringstream_00968290;
        local_bc[0] = &PTR__stringstream_009682b8;
        local_f8 = &PTR__stringstream_009682a4;
        std::stringbuf::stringbuf(asStack_f4,0x18);
        for (iVar30 = 0; iVar30 < *(int *)(iVar21 + 8); iVar30 = iVar30 + 1) {
          std::operator<<((ostream *)&local_f8,(char *)((int)uVar9 + -0x7898));
        }
        std::operator<<((ostream *)&local_f8,puVar6 + 8);
        std::stringstream::str();
        uVar25 = ((local_88c - iVar28) + -1) * 10;
        uStack_74 = uVar25 ^ 0x80000000;
        dVar32 = (double)_floor((double)(float)(dVar31 - (double)(float)((double)(CONCAT44(local_78,
                                                  uVar25) ^ 0x80000000) - dVar35)));
        dVar33 = (double)_floor(dVar34);
        (**(code **)(*piVar15 + 0x10))((double)(float)dVar33,(double)(float)dVar32,param_2);
        std::string::~string(asStack_7a8);
        if (*(int *)(iVar18 + 8) == 1) {
          std::string::string(asStack_79c,">");
          dVar33 = (double)_floor((double)local_8f0._0_4_);
          (**(code **)(*piVar15 + 0x10))((double)(float)dVar33,(double)(float)dVar32,param_2);
          std::string::~string(asStack_79c);
        }
        iVar21 = *(int *)(iVar21 + 4);
        iVar18 = *(int *)(iVar18 + 4);
        iVar28 = iVar28 + 1;
        local_100[0] = &PTR__stringstream_00968290;
        local_bc[0] = &PTR__stringstream_009682b8;
        local_f8 = &PTR__stringstream_009682a4;
        std::stringbuf::~stringbuf(asStack_f4);
        std::iostream::~iostream((iostream *)local_100);
        std::ios::~ios((ios *)local_bc);
      }
      local_910 = auStack_870;
      local_914 = local_86c;
      std::
      __list_deleter<dice::bf::ai::PrettySpecialInfo,std::allocator<dice::bf::ai::PrettySpecialInfo>>
      ::erase(auStack_918,a_Stack_874,&local_914,&local_910);
      local_904 = auStack_87c;
      local_908 = local_878;
      std::__list_deleter<int,std::allocator<int>>::erase
                (auStack_90c,a_Stack_880,&local_908,&local_904);
      local_8fc = local_884;
      local_8f8[0] = auStack_888;
      __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
                (auStack_900,&local_88c,&local_8fc,local_8f8);
      PrettyPrinter::~PrettyPrinter(aPStack_898);
    }
    local_200[0] = &PTR__stringstream_00968290;
    local_1bc[0] = &PTR__stringstream_009682b8;
    local_1f8 = &PTR__stringstream_009682a4;
    std::stringbuf::~stringbuf(asStack_1f4);
    std::iostream::~iostream((iostream *)local_200);
    std::ios::~ios((ios *)local_1bc);
    local_280[0] = &PTR__stringstream_00968290;
    local_23c[0] = &PTR__stringstream_009682b8;
    local_278 = &PTR__stringstream_009682a4;
    std::stringbuf::~stringbuf(asStack_274);
    std::iostream::~iostream((iostream *)local_280);
    std::ios::~ios((ios *)local_23c);
    std::string::~string((string *)&local_8a4);
    local_380[0] = &PTR__stringstream_00968290;
    local_33c[0] = &PTR__stringstream_009682b8;
    local_378 = &PTR__stringstream_009682a4;
    std::stringbuf::~stringbuf(asStack_374);
    std::iostream::~iostream((iostream *)local_380);
    std::ios::~ios((ios *)local_33c);
    local_400[0] = &PTR__stringstream_00968290;
    local_3bc[0] = &PTR__stringstream_009682b8;
    local_3f8 = &PTR__stringstream_009682a4;
    std::stringbuf::~stringbuf(asStack_3f4);
    std::iostream::~iostream((iostream *)local_400);
    std::ios::~ios((ios *)local_3bc);
    local_480[0] = &PTR__stringstream_00968290;
    local_43c[0] = &PTR__stringstream_009682b8;
    local_478 = &PTR__stringstream_009682a4;
    std::stringbuf::~stringbuf(asStack_474);
    std::iostream::~iostream((iostream *)local_480);
    std::ios::~ios((ios *)local_43c);
    local_500[0] = &PTR__stringstream_00968290;
    local_4bc[0] = &PTR__stringstream_009682b8;
    local_4f8 = &PTR__stringstream_009682a4;
    std::stringbuf::~stringbuf(asStack_4f4);
    std::iostream::~iostream((iostream *)local_500);
    std::ios::~ios((ios *)local_4bc);
    local_580[0] = &PTR__stringstream_00968290;
    local_53c[0] = &PTR__stringstream_009682b8;
    local_578 = &PTR__stringstream_009682a4;
    std::stringbuf::~stringbuf(asStack_574);
    std::iostream::~iostream((iostream *)local_580);
    std::ios::~ios((ios *)local_53c);
    local_600[0] = &PTR__stringstream_00968290;
    local_5bc[0] = &PTR__stringstream_009682b8;
    local_5f8 = &PTR__stringstream_009682a4;
    std::stringbuf::~stringbuf(asStack_5f4);
    std::iostream::~iostream((iostream *)local_600);
    std::ios::~ios((ios *)local_5bc);
    local_680[0] = &PTR__stringstream_00968290;
    local_63c[0] = &PTR__stringstream_009682b8;
    local_678 = &PTR__stringstream_009682a4;
    std::stringbuf::~stringbuf(asStack_674);
    std::iostream::~iostream((iostream *)local_680);
    std::ios::~ios((ios *)local_63c);
    local_700[0] = &PTR__stringstream_00968290;
    local_6bc[0] = &PTR__stringstream_009682b8;
    local_6f8 = &PTR__stringstream_009682a4;
    std::stringbuf::~stringbuf(asStack_6f4);
    std::iostream::~iostream((iostream *)local_700);
    std::ios::~ios((ios *)local_6bc);
  }
LAB_00734e84:
  FUN_007a4518();
  return;
}


