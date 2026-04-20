// Original: SAIMap
// Cleaned: SAIMap
// Address: 0x08654EA0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::SAIMap::SAIMap(int, int, int, dice::ref2::Vec2, dice::ref2::Vec2,
   dice::bf::ai::TemperatureTreeModifiers*) */

void __thiscall
dice::bf::ai::SAIMap::SAIMap
          (SAIMap *this,undefined4 param_1,int param_2,int param_3,float param_5,float param_6,
          float param_7,float param_8,undefined4 param_9)

{
  int *piVar1;
  SAIMapSquare *pSVar2;
  float fVar3;
  ScalarMap *pSVar4;
  StatusMap *pSVar5;
  SAIMapSquare *pSVar6;
  SAIMapSquare *pSVar7;
  undefined4 *puVar8;
  void *pvVar9;
  int iVar10;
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
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  undefined4 extraout_ECX_16;
  int iVar11;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  allocator *paVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  *(undefined4 *)this = param_1;
  *(int *)(this + 4) = param_2;
  *(int *)(this + 8) = param_3;
  *(float *)(this + 0x10) = param_6;
  *(float *)(this + 0xc) = param_5;
  *(float *)(this + 0x14) = param_7;
  *(float *)(this + 0x18) = param_8;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x8c) = param_9;
  pSVar4 = operator_new(0xc);
  ScalarMap::ScalarMap(pSVar4,*(int *)(this + 4),*(int *)(this + 8));
  if (pSVar4 == (ScalarMap *)0x0) {
    uVar16 = extraout_EDX;
    std::string::string(local_11c,"",local_12c);
    paVar15 = local_14c;
    puVar14 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar15);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar14,paVar15,uVar16);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar12 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    std::string::~string(local_11c);
  }
  *(ScalarMap **)(this + 0x44) = pSVar4;
  pSVar4 = operator_new(0xc);
  ScalarMap::ScalarMap(pSVar4,*(int *)(this + 4),*(int *)(this + 8));
  if (pSVar4 == (ScalarMap *)0x0) {
    uVar16 = extraout_ECX;
    std::string::string(local_15c,"",local_14c);
    paVar15 = local_12c;
    puVar14 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar15);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,uVar16);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(ScalarMap **)(this + 0x48) = pSVar4;
  pSVar4 = operator_new(0xc);
  ScalarMap::ScalarMap(pSVar4,*(int *)(this + 4),*(int *)(this + 8));
  if (pSVar4 == (ScalarMap *)0x0) {
    uVar16 = extraout_ECX_00;
    std::string::string(local_15c,"",local_14c);
    paVar15 = local_12c;
    puVar14 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar15);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,uVar16);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(ScalarMap **)(this + 0x4c) = pSVar4;
  pSVar4 = operator_new(0xc);
  ScalarMap::ScalarMap(pSVar4,*(int *)(this + 4),*(int *)(this + 8));
  if (pSVar4 == (ScalarMap *)0x0) {
    uVar16 = extraout_ECX_01;
    std::string::string(local_15c,"",local_14c);
    paVar15 = local_12c;
    puVar14 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar15);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,uVar16);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(ScalarMap **)(this + 0x50) = pSVar4;
  pSVar4 = operator_new(0xc);
  ScalarMap::ScalarMap(pSVar4,*(int *)(this + 4),*(int *)(this + 8));
  if (pSVar4 == (ScalarMap *)0x0) {
    uVar16 = extraout_ECX_02;
    std::string::string(local_15c,"",local_14c);
    paVar15 = local_12c;
    puVar14 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar15);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,uVar16);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(ScalarMap **)(this + 0x54) = pSVar4;
  pSVar4 = operator_new(0xc);
  ScalarMap::ScalarMap(pSVar4,*(int *)(this + 4),*(int *)(this + 8));
  if (pSVar4 == (ScalarMap *)0x0) {
    uVar16 = extraout_ECX_03;
    std::string::string(local_15c,"",local_14c);
    paVar15 = local_12c;
    puVar14 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar15);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,uVar16);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(ScalarMap **)(this + 0x58) = pSVar4;
  pSVar4 = operator_new(0xc);
  ScalarMap::ScalarMap(pSVar4,*(int *)(this + 4),*(int *)(this + 8));
  if (pSVar4 == (ScalarMap *)0x0) {
    uVar16 = extraout_ECX_04;
    std::string::string(local_15c,"",local_14c);
    paVar15 = local_12c;
    puVar14 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar15);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,uVar16);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(ScalarMap **)(this + 0x5c) = pSVar4;
  pSVar4 = operator_new(0xc);
  ScalarMap::ScalarMap(pSVar4,*(int *)(this + 4),*(int *)(this + 8));
  if (pSVar4 == (ScalarMap *)0x0) {
    uVar16 = extraout_ECX_05;
    std::string::string(local_15c,"",local_14c);
    paVar15 = local_12c;
    puVar14 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar15);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,uVar16);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(ScalarMap **)(this + 0x60) = pSVar4;
  pSVar4 = operator_new(0xc);
  ScalarMap::ScalarMap(pSVar4,*(int *)(this + 4),*(int *)(this + 8));
  if (pSVar4 == (ScalarMap *)0x0) {
    uVar16 = extraout_ECX_06;
    std::string::string(local_15c,"",local_14c);
    paVar15 = local_12c;
    puVar14 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar15);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,uVar16);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(ScalarMap **)(this + 100) = pSVar4;
  pSVar4 = operator_new(0xc);
  ScalarMap::ScalarMap(pSVar4,*(int *)(this + 4),*(int *)(this + 8));
  if (pSVar4 == (ScalarMap *)0x0) {
    uVar16 = extraout_ECX_07;
    std::string::string(local_15c,"",local_14c);
    paVar15 = local_12c;
    puVar14 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar15);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,uVar16);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(ScalarMap **)(this + 0x68) = pSVar4;
  pSVar4 = operator_new(0xc);
  ScalarMap::ScalarMap(pSVar4,*(int *)(this + 4),*(int *)(this + 8));
  if (pSVar4 == (ScalarMap *)0x0) {
    uVar16 = extraout_ECX_08;
    std::string::string(local_15c,"",local_14c);
    paVar15 = local_12c;
    puVar14 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar15);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,uVar16);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(ScalarMap **)(this + 0x6c) = pSVar4;
  pSVar5 = operator_new(0xc);
  StatusMap::StatusMap(pSVar5,*(int *)(this + 4),*(int *)(this + 8));
  if (pSVar5 == (StatusMap *)0x0) {
    uVar16 = extraout_ECX_09;
    std::string::string(local_15c,"",local_14c);
    paVar15 = local_12c;
    puVar14 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar15);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,uVar16);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(StatusMap **)(this + 0x70) = pSVar5;
  pSVar5 = operator_new(0xc);
  StatusMap::StatusMap(pSVar5,*(int *)(this + 4),*(int *)(this + 8));
  if (pSVar5 == (StatusMap *)0x0) {
    uVar16 = extraout_ECX_10;
    std::string::string(local_15c,"",local_14c);
    paVar15 = local_12c;
    puVar14 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar15);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,uVar16);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(StatusMap **)(this + 0x74) = pSVar5;
  iVar12 = *(int *)(this + 8) * *(int *)(this + 4);
  pSVar6 = operator_new__(iVar12 * 0x28);
  pSVar2 = pSVar6;
  uVar16 = extraout_ECX_11;
  while (iVar12 = iVar12 + -1, iVar12 != -1) {
    SAIMapSquare::SAIMapSquare(pSVar2);
    pSVar2 = pSVar2 + 0x28;
    uVar16 = extraout_ECX_12;
  }
  if (pSVar6 == (SAIMapSquare *)0x0) {
    std::string::string(local_15c,"",local_14c);
    paVar15 = local_12c;
    puVar14 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar15);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,uVar16);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  iVar12 = *(int *)(this + 8) * *(int *)(this + 4);
  *(SAIMapSquare **)(this + 0x78) = pSVar6;
  pSVar7 = operator_new__(iVar12 * 0x28);
  pSVar2 = pSVar7;
  uVar16 = extraout_ECX_13;
  while (iVar12 = iVar12 + -1, iVar12 != -1) {
    SAIMapSquare::SAIMapSquare(pSVar2);
    pSVar2 = pSVar2 + 0x28;
    uVar16 = extraout_ECX_14;
  }
  if (pSVar7 == (SAIMapSquare *)0x0) {
    std::string::string(local_15c,"",local_14c);
    paVar15 = local_12c;
    puVar14 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar15);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,uVar16);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(SAIMapSquare **)(this + 0x7c) = pSVar7;
  pSVar4 = operator_new(0xc);
  ScalarMap::ScalarMap(pSVar4,*(int *)(this + 4),*(int *)(this + 8));
  if (pSVar4 == (ScalarMap *)0x0) {
    uVar16 = extraout_ECX_15;
    std::string::string(local_15c,"",local_14c);
    paVar15 = local_12c;
    puVar14 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar15);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,uVar16);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(ScalarMap **)(this + 0x80) = pSVar4;
  pSVar4 = operator_new(0xc);
  ScalarMap::ScalarMap(pSVar4,*(int *)(this + 4),*(int *)(this + 8));
  if (pSVar4 == (ScalarMap *)0x0) {
    uVar16 = extraout_EDX_00;
    std::string::string(local_15c,"",local_14c);
    paVar15 = local_12c;
    puVar14 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar15);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,uVar16);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(ScalarMap **)(this + 0x84) = pSVar4;
  fVar17 = (param_7 - param_5) / (float)param_2;
  *(float *)(this + 0x1c) = fVar17;
  fVar3 = _DAT_086648e8;
  fVar18 = (param_8 - param_6) / (float)param_3;
  fVar17 = fVar17 * _DAT_086648e8;
  *(float *)(this + 0x20) = fVar18;
  fVar18 = fVar18 * fVar3;
  *(float *)(this + 0x28) = SQRT(fVar18 * fVar18 + fVar17 * fVar17);
  puVar8 = operator_new(0x1c);
  puVar8[2] = 0;
  puVar8[3] = 0;
  puVar8[4] = 0;
  if (puVar8 == (undefined4 *)0x0) {
    uVar16 = extraout_EDX_01;
    std::string::string(local_15c,"",local_14c);
    paVar15 = local_12c;
    puVar14 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar15);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,uVar16,pSVar7,
                       pSVar6,fVar17,fVar18);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(undefined4 **)(this + 0x88) = puVar8;
  *puVar8 = 0;
  pvVar9 = operator_new__(0xc0);
  if (pvVar9 == (void *)0x0) {
    uVar16 = extraout_EDX_02;
    std::string::string(local_15c,"",local_14c);
    paVar15 = local_12c;
    puVar14 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar15);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,uVar16);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(void **)(this + 0x2c) = pvVar9;
  pvVar9 = operator_new__(0xc0);
  if (pvVar9 == (void *)0x0) {
    uVar16 = extraout_EDX_03;
    std::string::string(local_15c,"",local_14c);
    paVar15 = local_12c;
    puVar14 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar15);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,uVar16);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(void **)(this + 0x30) = pvVar9;
  pvVar9 = operator_new__(0xc0);
  if (pvVar9 == (void *)0x0) {
    uVar16 = extraout_EDX_04;
    std::string::string(local_15c,"",local_14c);
    paVar15 = local_12c;
    puVar14 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar15);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,uVar16);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(void **)(this + 0x34) = pvVar9;
  pvVar9 = operator_new__(0xc0);
  if (pvVar9 == (void *)0x0) {
    uVar16 = extraout_ECX_16;
    std::string::string(local_15c,"",local_14c);
    paVar15 = local_12c;
    puVar14 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar15);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar14,paVar15,uVar16);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(void **)(this + 0x38) = pvVar9;
  iVar13 = 0;
  clearStates(this,*(float **)(this + 0x2c),*(float **)(this + 0x34));
  clearStates(this,*(float **)(this + 0x30),*(float **)(this + 0x38));
  iVar12 = *(int *)(this + 4);
  if (0 < iVar12) {
    iVar10 = *(int *)(this + 8);
    do {
      iVar11 = 0;
      if (0 < iVar10) {
        do {
          *(undefined4 *)
           ((*(int **)(this + *(int *)(this + 0x40) * 4 + 0x44))[2] +
           (iVar11 * **(int **)(this + *(int *)(this + 0x40) * 4 + 0x44) + iVar13) * 4) = 0;
          *(undefined4 *)
           ((*(int **)(this + *(int *)(this + 0x40) * 4 + 0x4c))[2] +
           (iVar11 * **(int **)(this + *(int *)(this + 0x40) * 4 + 0x4c) + iVar13) * 4) = 0;
          *(undefined4 *)
           ((*(int **)(this + *(int *)(this + 0x40) * 4 + 0x54))[2] +
           (iVar11 * **(int **)(this + *(int *)(this + 0x40) * 4 + 0x54) + iVar13) * 4) = 0;
          *(undefined4 *)
           ((*(int **)(this + *(int *)(this + 0x40) * 4 + 0x5c))[2] +
           (iVar11 * **(int **)(this + *(int *)(this + 0x40) * 4 + 0x5c) + iVar13) * 4) = 0;
          *(undefined4 *)
           ((*(int **)(this + *(int *)(this + 0x40) * 4 + 100))[2] +
           (iVar11 * **(int **)(this + *(int *)(this + 0x40) * 4 + 100) + iVar13) * 4) = 0;
          *(undefined4 *)
           ((*(int **)(this + *(int *)(this + 0x40) * 4 + 0x70))[2] +
           (iVar11 * **(int **)(this + *(int *)(this + 0x40) * 4 + 0x70) + iVar13) * 4) = 2;
          iVar12 = iVar11 + 1;
          *(undefined4 *)
           ((*(int **)(this + *(int *)(this + 0x40) * 4 + 0x80))[2] +
           (iVar11 * **(int **)(this + *(int *)(this + 0x40) * 4 + 0x80) + iVar13) * 4) = 0x3f800000
          ;
          iVar10 = *(int *)(this + 8);
          iVar11 = iVar12;
        } while (iVar12 < iVar10);
        iVar12 = *(int *)(this + 4);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar12);
  }
  if (*(int *)(this + 0x8c) == 0) {
    *(undefined4 *)(this + 0x8c) = (anonymous_namespace)::defaultModifiers;
  }
  return;
}

