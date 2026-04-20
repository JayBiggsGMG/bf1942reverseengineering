// Original: AIStrategicArea
// Cleaned: AIStrategicArea
// Address: 0x08643070


/* dice::bf::ai::AIStrategicArea::AIStrategicArea(std::string const&, dice::ref2::Pos2,
   dice::ref2::Pos2, float) */

void __thiscall
dice::bf::ai::AIStrategicArea::AIStrategicArea
          (AIStrategicArea *this,string *param_1,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,float param_7)

{
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  void *pvVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_EDX;
  AIStrategicArea *pAVar10;
  uint uVar11;
  int iVar12;
  undefined1 *puVar13;
  allocator *paVar14;
  undefined4 local_174;
  undefined4 local_170;
  string local_16c [16];
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  Debug local_12c [16];
  ostream local_11c [236];
  undefined1 local_30 [4];
  string local_2c [28];
  
  AIStrategicObject::AIStrategicObject((AIStrategicObject *)this,param_7);
  *(undefined ***)this = &PTR__AIStrategicArea_08710968;
  uVar3 = std::__simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x108) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0x108) + 4) = *(int *)(this + 0x108);
  *(undefined4 *)(this + 0x10c) = param_3;
  *(undefined4 *)(this + 0x110) = param_4;
  iVar12 = 1;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  std::string::string((string *)(this + 0x130),param_1);
  *(undefined4 *)(this + 0x134) = 0;
  *(undefined4 *)(this + 0x138) = 0xffffffff;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  pAVar10 = this + 0x17c;
  *(undefined4 *)(this + 0x150) = 0;
  this[0x162] = (AIStrategicArea)0x0;
  do {
    iVar12 = iVar12 + -1;
    iVar4 = std::
            __simple_alloc<std::_List_node<dice::bf::ai::AreaDistanceInfo>,std::__default_alloc_template<true,0>>
            ::allocate(1);
    *(int *)pAVar10 = iVar4;
    *(int *)iVar4 = iVar4;
    iVar4 = *(int *)pAVar10;
    pAVar10 = pAVar10 + 4;
    *(int *)(iVar4 + 4) = iVar4;
  } while (iVar12 != -1);
  *(undefined4 *)(this + 0x188) = 0;
  local_170 = 0;
  if (*(int *)(this + 0x148) - *(int *)(this + 0x144) >> 2 == 0) {
    std::vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>>::
    _M_fill_insert((vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>>
                    *)(this + 0x144),*(undefined4 *)(this + 0x148),0,&local_170);
  }
  else {
    std::vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>>::erase
              (local_30,(vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>>
                         *)(this + 0x144),*(int *)(this + 0x144),*(undefined4 *)(this + 0x148));
  }
  local_174 = 0;
  if (*(int *)(this + 0x11c) - *(int *)(this + 0x118) >> 2 == 0) {
    std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    _M_fill_insert((vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                    *)(this + 0x118),*(undefined4 *)(this + 0x11c),0,&local_174);
  }
  else {
    std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    erase(local_30,(vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                    *)(this + 0x118),*(int *)(this + 0x118),*(undefined4 *)(this + 0x11c));
  }
  this[0x160] = (AIStrategicArea)0x1;
  this[0x161] = (AIStrategicArea)0x1;
  *(undefined4 *)(this + 0x84) = param_5;
  *(undefined4 *)(this + 0x8c) = param_5;
  piVar2 = IAIPathfinding::instance;
  *(undefined4 *)(this + 0x88) = param_6;
  *(undefined4 *)(this + 0x90) = param_6;
  iVar12 = (**(code **)(*piVar2 + 8))(piVar2);
  puVar5 = operator_new__(iVar12 * 8);
  puVar9 = puVar5;
  while (iVar12 = iVar12 + -1, iVar12 != -1) {
    *puVar9 = 0;
    puVar9[1] = 0;
    puVar9 = puVar9 + 2;
  }
  *(undefined4 **)(this + 0x114) = puVar5;
  for (uVar11 = 0; uVar6 = (**(code **)(*IAIPathfinding::instance + 8))(IAIPathfinding::instance),
      piVar2 = IAISettings::instance, uVar11 < uVar6; uVar11 = uVar11 + 1) {
    iVar12 = *(int *)(this + 0x114);
    *(undefined4 *)(iVar12 + 4 + uVar11 * 8) = param_6;
    *(undefined4 *)(iVar12 + uVar11 * 8) = param_5;
  }
  *(undefined4 *)(this + 0x13c) = 0x19;
  *(undefined4 *)(this + 0x140) = 0x19;
  uVar11 = (**(code **)(*piVar2 + 0x58))(piVar2);
  if (uVar11 == 0) {
    uVar11 = 1;
  }
  pvVar7 = operator_new__(uVar11);
  if (pvVar7 == (void *)0x0) {
    uVar3 = extraout_EDX;
    std::string::string(local_2c,"",local_13c);
    paVar14 = local_15c;
    puVar13 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar14);
    ref2::Debug::Debug(local_12c,4,(string *)local_14c,0,local_2c,puVar13,paVar14,uVar3);
    std::operator<<(local_11c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_12c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
    std::string::~string(local_2c);
  }
  *(void **)(this + 0x158) = pvVar7;
  pvVar7 = operator_new__(uVar11);
  if (pvVar7 == (void *)0x0) {
    uVar3 = extraout_ECX;
    std::string::string(local_16c,"",local_15c);
    paVar14 = local_13c;
    puVar13 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar14);
    ref2::Debug::Debug(local_12c,4,(string *)local_14c,0,local_16c,puVar13,paVar14,uVar3);
    std::operator<<(local_11c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_12c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
    std::string::~string(local_16c);
  }
  *(void **)(this + 0x15c) = pvVar7;
  puVar8 = operator_new__(uVar11 * 4 + 4);
  puVar1 = puVar8 + 1;
  *puVar8 = uVar11;
  iVar12 = uVar11 - 1;
  puVar8 = puVar1;
  uVar3 = extraout_ECX_00;
  for (iVar4 = iVar12; iVar4 != -1; iVar4 = iVar4 + -1) {
    uVar6 = std::
            __simple_alloc<std::_List_node<std::pair<float,dice::bf::ai::AIStrategicObject*>>,std::__default_alloc_template<true,0>>
            ::allocate(1);
    *puVar8 = uVar6;
    *(uint *)uVar6 = uVar6;
    uVar6 = *puVar8;
    puVar8 = puVar8 + 1;
    *(uint *)(uVar6 + 4) = uVar6;
    uVar3 = extraout_ECX_01;
  }
  if (puVar1 == (uint *)0x0) {
    std::string::string(local_16c,"",local_15c);
    paVar14 = local_13c;
    puVar13 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar14);
    ref2::Debug::Debug(local_12c,4,(string *)local_14c,0,local_16c,puVar13,paVar14,uVar3);
    std::operator<<(local_11c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_12c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
    std::string::~string(local_16c);
  }
  *(uint **)(this + 0x164) = puVar1;
  puVar8 = operator_new__(uVar11 * 4 + 4);
  puVar1 = puVar8 + 1;
  *puVar8 = uVar11;
  puVar8 = puVar1;
  uVar3 = extraout_ECX_02;
  for (iVar4 = iVar12; iVar4 != -1; iVar4 = iVar4 + -1) {
    uVar6 = std::
            __simple_alloc<std::_List_node<std::pair<float,dice::bf::ai::AIStrategicObject*>>,std::__default_alloc_template<true,0>>
            ::allocate(1);
    *puVar8 = uVar6;
    *(uint *)uVar6 = uVar6;
    uVar6 = *puVar8;
    puVar8 = puVar8 + 1;
    *(uint *)(uVar6 + 4) = uVar6;
    uVar3 = extraout_ECX_03;
  }
  if (puVar1 == (uint *)0x0) {
    std::string::string(local_16c,"",local_15c);
    paVar14 = local_13c;
    puVar13 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar14);
    ref2::Debug::Debug(local_12c,4,(string *)local_14c,0,local_16c,puVar13,paVar14,uVar3);
    std::operator<<(local_11c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_12c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
    std::string::~string(local_16c);
  }
  *(uint **)(this + 0x168) = puVar1;
  puVar8 = operator_new__(uVar11 * 0xc + 4);
  puVar1 = puVar8 + 1;
  *puVar8 = uVar11;
  puVar8 = puVar1;
  uVar3 = extraout_ECX_04;
  for (iVar4 = iVar12; iVar4 != -1; iVar4 = iVar4 + -1) {
    *puVar8 = 0;
    puVar9 = (undefined4 *)
             std::
             __simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>,std::__default_alloc_template<true,0>>
             ::allocate(1);
    puVar8[1] = 0;
    *puVar8 = (uint)puVar9;
    *puVar9 = 0;
    *(undefined4 *)(*puVar8 + 4) = 0;
    *(uint *)(*puVar8 + 8) = *puVar8;
    uVar6 = *puVar8;
    puVar8 = puVar8 + 3;
    *(uint *)(uVar6 + 0xc) = uVar6;
    uVar3 = extraout_ECX_05;
  }
  if (puVar1 == (uint *)0x0) {
    std::string::string(local_16c,"",local_15c);
    paVar14 = local_13c;
    puVar13 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar14);
    ref2::Debug::Debug(local_12c,4,(string *)local_14c,0,local_16c,puVar13,paVar14,uVar3);
    std::operator<<(local_11c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_12c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
    std::string::~string(local_16c);
  }
  *(uint **)(this + 0x16c) = puVar1;
  puVar8 = operator_new__(uVar11 * 0xc + 4);
  puVar1 = puVar8 + 1;
  *puVar8 = uVar11;
  puVar8 = puVar1;
  uVar3 = extraout_ECX_06;
  for (iVar4 = iVar12; iVar4 != -1; iVar4 = iVar4 + -1) {
    *puVar8 = 0;
    puVar9 = (undefined4 *)
             std::
             __simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>,std::__default_alloc_template<true,0>>
             ::allocate(1);
    puVar8[1] = 0;
    *puVar8 = (uint)puVar9;
    *puVar9 = 0;
    *(undefined4 *)(*puVar8 + 4) = 0;
    *(uint *)(*puVar8 + 8) = *puVar8;
    uVar6 = *puVar8;
    puVar8 = puVar8 + 3;
    *(uint *)(uVar6 + 0xc) = uVar6;
    uVar3 = extraout_ECX_07;
  }
  if (puVar1 == (uint *)0x0) {
    std::string::string(local_16c,"",local_15c);
    paVar14 = local_13c;
    puVar13 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar14);
    ref2::Debug::Debug(local_12c,4,(string *)local_14c,0,local_16c,puVar13,paVar14,uVar3);
    std::operator<<(local_11c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_12c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
    std::string::~string(local_16c);
  }
  *(uint **)(this + 0x170) = puVar1;
  puVar8 = operator_new__(uVar11 * 0xc + 4);
  puVar1 = puVar8 + 1;
  *puVar8 = uVar11;
  puVar8 = puVar1;
  uVar3 = extraout_ECX_08;
  for (iVar4 = iVar12; iVar4 != -1; iVar4 = iVar4 + -1) {
    *puVar8 = 0;
    puVar9 = (undefined4 *)
             std::
             __simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::ai::AIStrategicObject*const,float>>,std::__default_alloc_template<true,0>>
             ::allocate(1);
    puVar8[1] = 0;
    *puVar8 = (uint)puVar9;
    *puVar9 = 0;
    *(undefined4 *)(*puVar8 + 4) = 0;
    *(uint *)(*puVar8 + 8) = *puVar8;
    uVar6 = *puVar8;
    puVar8 = puVar8 + 3;
    *(uint *)(uVar6 + 0xc) = uVar6;
    uVar3 = extraout_ECX_09;
  }
  if (puVar1 == (uint *)0x0) {
    std::string::string(local_16c,"",local_15c);
    paVar14 = local_13c;
    puVar13 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar14);
    ref2::Debug::Debug(local_12c,4,(string *)local_14c,0,local_16c,puVar13,paVar14,uVar3);
    std::operator<<(local_11c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_12c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
    std::string::~string(local_16c);
  }
  *(uint **)(this + 0x174) = puVar1;
  puVar8 = operator_new__(uVar11 * 0xc + 4);
  puVar1 = puVar8 + 1;
  *puVar8 = uVar11;
  puVar8 = puVar1;
  uVar3 = extraout_ECX_10;
  for (; iVar12 != -1; iVar12 = iVar12 + -1) {
    *puVar8 = 0;
    puVar9 = (undefined4 *)
             std::
             __simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::ai::AIStrategicObject*const,float>>,std::__default_alloc_template<true,0>>
             ::allocate(1);
    puVar8[1] = 0;
    *puVar8 = (uint)puVar9;
    *puVar9 = 0;
    *(undefined4 *)(*puVar8 + 4) = 0;
    *(uint *)(*puVar8 + 8) = *puVar8;
    uVar6 = *puVar8;
    puVar8 = puVar8 + 3;
    *(uint *)(uVar6 + 0xc) = uVar6;
    uVar3 = extraout_ECX_11;
  }
  if (puVar1 == (uint *)0x0) {
    std::string::string(local_16c,"",local_15c);
    paVar14 = local_13c;
    puVar13 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar14);
    ref2::Debug::Debug(local_12c,4,(string *)local_14c,0,local_16c,puVar13,paVar14,uVar3);
    std::operator<<(local_11c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_12c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
    std::string::~string(local_16c);
  }
  iVar12 = 0;
  *(uint **)(this + 0x178) = puVar1;
  this[0x154] = (AIStrategicArea)0x1;
  this[0x155] = (AIStrategicArea)0x1;
  if (0 < (int)uVar11) {
    do {
      *(undefined1 *)(iVar12 + *(int *)(this + 0x158)) = 1;
      *(undefined1 *)(iVar12 + *(int *)(this + 0x15c)) = 1;
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)uVar11);
  }
  *(float *)(this + 0x98) =
       SQRT((*(float *)(this + 0x110) - *(float *)(this + 0x88)) *
            (*(float *)(this + 0x110) - *(float *)(this + 0x88)) +
            (*(float *)(this + 0x10c) - *(float *)(this + 0x84)) *
            (*(float *)(this + 0x10c) - *(float *)(this + 0x84)));
  *(float *)(this + 0x9c) =
       SQRT((*(float *)(this + 0x110) - *(float *)(this + 0x90)) *
            (*(float *)(this + 0x110) - *(float *)(this + 0x90)) +
            (*(float *)(this + 0x10c) - *(float *)(this + 0x8c)) *
            (*(float *)(this + 0x10c) - *(float *)(this + 0x8c)));
  *(undefined4 *)(this + 0x184) = *(undefined4 *)(this + 0x98);
  return;
}

