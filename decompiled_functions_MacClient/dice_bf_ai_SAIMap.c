/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAIMap::SAIMap
 * Entry: 00615310
 * Naming: semantic
 */


/* dice::bf::ai::SAIMap::SAIMap(int, int, int, dice::ref2::Vec2, dice::ref2::Vec2,
   dice::bf::ai::TemperatureTreeModifiers*) */

void __thiscall
dice::bf::ai::SAIMap::SAIMap
          (SAIMap *this,undefined4 param_1,uint param_2,uint param_3,float param_5,float param_6,
          float param_7,float param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  ScalarMap *pSVar6;
  StatusMap *pSVar7;
  longlong lVar5;
  undefined4 *puVar8;
  void *pvVar9;
  double dVar10;
  float fStack00000028;
  float fStack0000002c;
  float fStack00000030;
  float fStack00000034;
  undefined4 in_stack_00000038;
  string asStack_f78 [12];
  string asStack_f6c [12];
  string asStack_f60 [12];
  string asStack_f54 [12];
  string asStack_f48 [12];
  string asStack_f3c [12];
  string asStack_f30 [12];
  string asStack_f24 [12];
  string asStack_f18 [12];
  string asStack_f0c [12];
  string asStack_f00 [12];
  string asStack_ef4 [12];
  string asStack_ee8 [12];
  string asStack_edc [12];
  string asStack_ed0 [12];
  string asStack_ec4 [12];
  string asStack_eb8 [12];
  string asStack_eac [12];
  string asStack_ea0 [12];
  string asStack_e94 [12];
  string asStack_e88 [12];
  string asStack_e7c [12];
  string asStack_e70 [12];
  string asStack_e64 [12];
  string asStack_e58 [12];
  string asStack_e4c [12];
  string asStack_e40 [12];
  string asStack_e34 [12];
  string asStack_e28 [12];
  string asStack_e1c [12];
  string asStack_e10 [12];
  string asStack_e04 [12];
  string asStack_df8 [12];
  string asStack_dec [12];
  string asStack_de0 [12];
  string asStack_dd4 [12];
  string asStack_dc8 [12];
  string asStack_dbc [12];
  string asStack_db0 [12];
  string asStack_da4 [12];
  string asStack_d98 [12];
  string asStack_d8c [12];
  string asStack_d80 [12];
  string asStack_d74 [12];
  Debug aDStack_d68 [32];
  ostream aoStack_d48 [120];
  Debug aDStack_cd0 [32];
  ostream aoStack_cb0 [120];
  Debug aDStack_c38 [32];
  ostream aoStack_c18 [120];
  Debug aDStack_ba0 [32];
  ostream aoStack_b80 [120];
  Debug aDStack_b08 [32];
  ostream aoStack_ae8 [120];
  Debug aDStack_a70 [32];
  ostream aoStack_a50 [120];
  Debug aDStack_9d8 [32];
  ostream aoStack_9b8 [120];
  Debug aDStack_940 [32];
  ostream aoStack_920 [120];
  Debug aDStack_8a8 [32];
  ostream aoStack_888 [120];
  Debug aDStack_810 [32];
  ostream aoStack_7f0 [120];
  Debug aDStack_778 [32];
  ostream aoStack_758 [120];
  Debug aDStack_6e0 [32];
  ostream aoStack_6c0 [120];
  Debug aDStack_648 [32];
  ostream aoStack_628 [120];
  Debug aDStack_5b0 [32];
  ostream aoStack_590 [120];
  Debug aDStack_518 [32];
  ostream aoStack_4f8 [120];
  Debug aDStack_480 [32];
  ostream aoStack_460 [120];
  Debug aDStack_3e8 [32];
  ostream aoStack_3c8 [120];
  Debug aDStack_350 [32];
  ostream aoStack_330 [120];
  Debug aDStack_2b8 [32];
  ostream aoStack_298 [120];
  Debug aDStack_220 [32];
  ostream aoStack_200 [120];
  Debug aDStack_188 [32];
  ostream aoStack_168 [120];
  Debug aDStack_f0 [32];
  ostream aoStack_d0 [120];
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  
  *(undefined4 *)this = param_1;
  *(uint *)(this + 4) = param_2;
  *(uint *)(this + 8) = param_3;
  *(float *)(this + 0xc) = param_5;
  *(float *)(this + 0x10) = param_6;
  *(float *)(this + 0x14) = param_7;
  *(float *)(this + 0x18) = param_8;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x8c) = in_stack_00000038;
  fStack00000028 = param_5;
  fStack0000002c = param_6;
  fStack00000030 = param_7;
  fStack00000034 = param_8;
  pSVar6 = operator_new(0xc);
  if (pSVar6 == (ScalarMap *)0x0) {
    std::string::string(asStack_f78,"");
    std::string::string(asStack_f6c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d68,4,asStack_f78,0,asStack_f6c);
    std::operator<<(aoStack_d48,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_d68);
    std::string::~string(asStack_f6c);
    std::string::~string(asStack_f78);
  }
  else {
    ScalarMap::ScalarMap(pSVar6,*(int *)(this + 4),*(int *)(this + 8));
  }
  *(ScalarMap **)(this + 0x44) = pSVar6;
  pSVar6 = operator_new(0xc);
  if (pSVar6 == (ScalarMap *)0x0) {
    std::string::string(asStack_f60,"");
    std::string::string(asStack_f54,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_cd0,4,asStack_f60,0,asStack_f54);
    std::operator<<(aoStack_cb0,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_cd0);
    std::string::~string(asStack_f54);
    std::string::~string(asStack_f60);
  }
  else {
    ScalarMap::ScalarMap(pSVar6,*(int *)(this + 4),*(int *)(this + 8));
  }
  *(ScalarMap **)(this + 0x48) = pSVar6;
  pSVar6 = operator_new(0xc);
  if (pSVar6 == (ScalarMap *)0x0) {
    std::string::string(asStack_f48,"");
    std::string::string(asStack_f3c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c38,4,asStack_f48,0,asStack_f3c);
    std::operator<<(aoStack_c18,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_c38);
    std::string::~string(asStack_f3c);
    std::string::~string(asStack_f48);
  }
  else {
    ScalarMap::ScalarMap(pSVar6,*(int *)(this + 4),*(int *)(this + 8));
  }
  *(ScalarMap **)(this + 0x4c) = pSVar6;
  pSVar6 = operator_new(0xc);
  if (pSVar6 == (ScalarMap *)0x0) {
    std::string::string(asStack_f30,"");
    std::string::string(asStack_f24,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_ba0,4,asStack_f30,0,asStack_f24);
    std::operator<<(aoStack_b80,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_ba0);
    std::string::~string(asStack_f24);
    std::string::~string(asStack_f30);
  }
  else {
    ScalarMap::ScalarMap(pSVar6,*(int *)(this + 4),*(int *)(this + 8));
  }
  *(ScalarMap **)(this + 0x50) = pSVar6;
  pSVar6 = operator_new(0xc);
  if (pSVar6 == (ScalarMap *)0x0) {
    std::string::string(asStack_f18,"");
    std::string::string(asStack_f0c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b08,4,asStack_f18,0,asStack_f0c);
    std::operator<<(aoStack_ae8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_b08);
    std::string::~string(asStack_f0c);
    std::string::~string(asStack_f18);
  }
  else {
    ScalarMap::ScalarMap(pSVar6,*(int *)(this + 4),*(int *)(this + 8));
  }
  *(ScalarMap **)(this + 0x54) = pSVar6;
  pSVar6 = operator_new(0xc);
  if (pSVar6 == (ScalarMap *)0x0) {
    std::string::string(asStack_f00,"");
    std::string::string(asStack_ef4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a70,4,asStack_f00,0,asStack_ef4);
    std::operator<<(aoStack_a50,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_a70);
    std::string::~string(asStack_ef4);
    std::string::~string(asStack_f00);
  }
  else {
    ScalarMap::ScalarMap(pSVar6,*(int *)(this + 4),*(int *)(this + 8));
  }
  *(ScalarMap **)(this + 0x58) = pSVar6;
  pSVar6 = operator_new(0xc);
  if (pSVar6 == (ScalarMap *)0x0) {
    std::string::string(asStack_ee8,"");
    std::string::string(asStack_edc,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_9d8,4,asStack_ee8,0,asStack_edc);
    std::operator<<(aoStack_9b8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_9d8);
    std::string::~string(asStack_edc);
    std::string::~string(asStack_ee8);
  }
  else {
    ScalarMap::ScalarMap(pSVar6,*(int *)(this + 4),*(int *)(this + 8));
  }
  *(ScalarMap **)(this + 0x5c) = pSVar6;
  pSVar6 = operator_new(0xc);
  if (pSVar6 == (ScalarMap *)0x0) {
    std::string::string(asStack_ed0,"");
    std::string::string(asStack_ec4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_940,4,asStack_ed0,0,asStack_ec4);
    std::operator<<(aoStack_920,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_940);
    std::string::~string(asStack_ec4);
    std::string::~string(asStack_ed0);
  }
  else {
    ScalarMap::ScalarMap(pSVar6,*(int *)(this + 4),*(int *)(this + 8));
  }
  *(ScalarMap **)(this + 0x60) = pSVar6;
  pSVar6 = operator_new(0xc);
  if (pSVar6 == (ScalarMap *)0x0) {
    std::string::string(asStack_eb8,"");
    std::string::string(asStack_eac,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_8a8,4,asStack_eb8,0,asStack_eac);
    std::operator<<(aoStack_888,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_8a8);
    std::string::~string(asStack_eac);
    std::string::~string(asStack_eb8);
  }
  else {
    ScalarMap::ScalarMap(pSVar6,*(int *)(this + 4),*(int *)(this + 8));
  }
  *(ScalarMap **)(this + 100) = pSVar6;
  pSVar6 = operator_new(0xc);
  if (pSVar6 == (ScalarMap *)0x0) {
    std::string::string(asStack_ea0,"");
    std::string::string(asStack_e94,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_810,4,asStack_ea0,0,asStack_e94);
    std::operator<<(aoStack_7f0,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_810);
    std::string::~string(asStack_e94);
    std::string::~string(asStack_ea0);
  }
  else {
    ScalarMap::ScalarMap(pSVar6,*(int *)(this + 4),*(int *)(this + 8));
  }
  *(ScalarMap **)(this + 0x68) = pSVar6;
  pSVar6 = operator_new(0xc);
  if (pSVar6 == (ScalarMap *)0x0) {
    std::string::string(asStack_e88,"");
    std::string::string(asStack_e7c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_778,4,asStack_e88,0,asStack_e7c);
    std::operator<<(aoStack_758,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_778);
    std::string::~string(asStack_e7c);
    std::string::~string(asStack_e88);
  }
  else {
    ScalarMap::ScalarMap(pSVar6,*(int *)(this + 4),*(int *)(this + 8));
  }
  *(ScalarMap **)(this + 0x6c) = pSVar6;
  pSVar7 = operator_new(0xc);
  if (pSVar7 == (StatusMap *)0x0) {
    std::string::string(asStack_e70,"");
    std::string::string(asStack_e64,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_6e0,4,asStack_e70,0,asStack_e64);
    std::operator<<(aoStack_6c0,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_6e0);
    std::string::~string(asStack_e64);
    std::string::~string(asStack_e70);
  }
  else {
    StatusMap::StatusMap(pSVar7,*(int *)(this + 4),*(int *)(this + 8));
  }
  *(StatusMap **)(this + 0x70) = pSVar7;
  pSVar7 = operator_new(0xc);
  if (pSVar7 == (StatusMap *)0x0) {
    std::string::string(asStack_e58,"");
    std::string::string(asStack_e4c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_648,4,asStack_e58,0,asStack_e4c);
    std::operator<<(aoStack_628,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_648);
    std::string::~string(asStack_e4c);
    std::string::~string(asStack_e58);
  }
  else {
    StatusMap::StatusMap(pSVar7,*(int *)(this + 4),*(int *)(this + 8));
  }
  *(StatusMap **)(this + 0x74) = pSVar7;
  lVar5 = ___cxa_vec_new((longlong)*(int *)(this + 4) * (longlong)*(int *)(this + 8),0x28,0,
                         SAIMapSquare::SAIMapSquare,0);
  if (lVar5 == 0) {
    std::string::string(asStack_e40,"");
    std::string::string(asStack_e34,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_5b0,4,asStack_e40,0,asStack_e34);
    std::operator<<(aoStack_590,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_5b0);
    std::string::~string(asStack_e34);
    std::string::~string(asStack_e40);
  }
  *(int *)(this + 0x78) = (int)lVar5;
  lVar5 = ___cxa_vec_new((longlong)*(int *)(this + 4) * (longlong)*(int *)(this + 8),0x28,0,
                         SAIMapSquare::SAIMapSquare,0);
  if (lVar5 == 0) {
    std::string::string(asStack_e28,"");
    std::string::string(asStack_e1c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_518,4,asStack_e28,0,asStack_e1c);
    std::operator<<(aoStack_4f8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_518);
    std::string::~string(asStack_e1c);
    std::string::~string(asStack_e28);
  }
  *(int *)(this + 0x7c) = (int)lVar5;
  pSVar6 = operator_new(0xc);
  if (pSVar6 == (ScalarMap *)0x0) {
    std::string::string(asStack_e10,"");
    std::string::string(asStack_e04,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_480,4,asStack_e10,0,asStack_e04);
    std::operator<<(aoStack_460,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_480);
    std::string::~string(asStack_e04);
    std::string::~string(asStack_e10);
  }
  else {
    ScalarMap::ScalarMap(pSVar6,*(int *)(this + 4),*(int *)(this + 8));
  }
  *(ScalarMap **)(this + 0x80) = pSVar6;
  pSVar6 = operator_new(0xc);
  if (pSVar6 == (ScalarMap *)0x0) {
    std::string::string(asStack_df8,"");
    std::string::string(asStack_dec,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_3e8,4,asStack_df8,0,asStack_dec);
    std::operator<<(aoStack_3c8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_3e8);
    std::string::~string(asStack_dec);
    std::string::~string(asStack_df8);
  }
  else {
    ScalarMap::ScalarMap(pSVar6,*(int *)(this + 4),*(int *)(this + 8));
  }
  uStack_54 = param_2 ^ 0x80000000;
  local_58 = 0x43300000;
  uStack_4c = param_3 ^ 0x80000000;
  local_50 = 0x43300000;
  fVar3 = (fStack00000030 - fStack00000028) /
          (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
  *(ScalarMap **)(this + 0x84) = pSVar6;
  *(float *)(this + 0x1c) = fVar3;
  fVar1 = (fStack00000034 - fStack0000002c) /
          (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
  fVar2 = fVar1 * 0.5;
  *(float *)(this + 0x20) = fVar1;
  fVar3 = fVar3 * 0.5;
  dVar10 = (double)_sqrt((double)(fVar3 * fVar3 + fVar2 * fVar2));
  *(float *)(this + 0x28) = (float)dVar10;
  puVar8 = operator_new(0x1c);
  if (puVar8 == (undefined4 *)0x0) {
    std::string::string(asStack_de0,"");
    std::string::string(asStack_dd4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_350,4,asStack_de0,0,asStack_dd4);
    std::operator<<(aoStack_330,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_350);
    std::string::~string(asStack_dd4);
    std::string::~string(asStack_de0);
  }
  else {
    puVar8[2] = 0;
    puVar8[3] = 0;
    puVar8[4] = 0;
  }
  *(undefined4 **)(this + 0x88) = puVar8;
  *puVar8 = 0;
  pvVar9 = operator_new__(0xc0);
  if (pvVar9 == (void *)0x0) {
    std::string::string(asStack_dc8,"");
    std::string::string(asStack_dbc,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2b8,4,asStack_dc8,0,asStack_dbc);
    std::operator<<(aoStack_298,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_2b8);
    std::string::~string(asStack_dbc);
    std::string::~string(asStack_dc8);
  }
  *(void **)(this + 0x2c) = pvVar9;
  pvVar9 = operator_new__(0xc0);
  if (pvVar9 == (void *)0x0) {
    std::string::string(asStack_db0,"");
    std::string::string(asStack_da4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_220,4,asStack_db0,0,asStack_da4);
    std::operator<<(aoStack_200,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_220);
    std::string::~string(asStack_da4);
    std::string::~string(asStack_db0);
  }
  *(void **)(this + 0x30) = pvVar9;
  pvVar9 = operator_new__(0xc0);
  if (pvVar9 == (void *)0x0) {
    std::string::string(asStack_d98,"");
    std::string::string(asStack_d8c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_188,4,asStack_d98,0,asStack_d8c);
    std::operator<<(aoStack_168,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_188);
    std::string::~string(asStack_d8c);
    std::string::~string(asStack_d98);
  }
  *(void **)(this + 0x34) = pvVar9;
  pvVar9 = operator_new__(0xc0);
  if (pvVar9 == (void *)0x0) {
    std::string::string(asStack_d80,"");
    std::string::string(asStack_d74,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_f0,4,asStack_d80,0,asStack_d74);
    std::operator<<(aoStack_d0,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_f0);
    std::string::~string(asStack_d74);
    std::string::~string(asStack_d80);
  }
  *(void **)(this + 0x38) = pvVar9;
  clearStates(this,*(float **)(this + 0x2c),*(float **)(this + 0x34));
  clearStates(this,*(float **)(this + 0x30),*(float **)(this + 0x38));
  for (lVar5 = 0; (int)lVar5 < *(int *)(this + 4); lVar5 = lVar5 + 1) {
    for (iVar4 = 0; iVar4 < *(int *)(this + 8); iVar4 = iVar4 + 1) {
      *(float *)((*(int **)(this + *(int *)(this + 0x40) * 4 + 0x44))[2] +
                (int)((lVar5 + (longlong)iVar4 *
                               (longlong)**(int **)(this + *(int *)(this + 0x40) * 4 + 0x44) &
                      0xffffffffU) << 2)) = 0.0;
      *(float *)((*(int **)(this + *(int *)(this + 0x40) * 4 + 0x4c))[2] +
                (int)((lVar5 + (longlong)iVar4 *
                               (longlong)**(int **)(this + *(int *)(this + 0x40) * 4 + 0x4c) &
                      0xffffffffU) << 2)) = 0.0;
      *(float *)((*(int **)(this + *(int *)(this + 0x40) * 4 + 0x54))[2] +
                (int)((lVar5 + (longlong)iVar4 *
                               (longlong)**(int **)(this + *(int *)(this + 0x40) * 4 + 0x54) &
                      0xffffffffU) << 2)) = 0.0;
      *(float *)((*(int **)(this + *(int *)(this + 0x40) * 4 + 0x5c))[2] +
                (int)((lVar5 + (longlong)iVar4 *
                               (longlong)**(int **)(this + *(int *)(this + 0x40) * 4 + 0x5c) &
                      0xffffffffU) << 2)) = 0.0;
      *(float *)((*(int **)(this + *(int *)(this + 0x40) * 4 + 100))[2] +
                (int)((lVar5 + (longlong)iVar4 *
                               (longlong)**(int **)(this + *(int *)(this + 0x40) * 4 + 100) &
                      0xffffffffU) << 2)) = 0.0;
      *(undefined4 *)
       ((*(int **)(this + *(int *)(this + 0x40) * 4 + 0x70))[2] +
       (int)((lVar5 + (longlong)iVar4 *
                      (longlong)**(int **)(this + *(int *)(this + 0x40) * 4 + 0x70) & 0xffffffffU)
            << 2)) = 2;
      *(float *)((*(int **)(this + *(int *)(this + 0x40) * 4 + 0x80))[2] +
                (int)((lVar5 + (longlong)iVar4 *
                               (longlong)**(int **)(this + *(int *)(this + 0x40) * 4 + 0x80) &
                      0xffffffffU) << 2)) = 1.0;
    }
  }
  if (*(int *)(this + 0x8c) == 0) {
    *(undefined4 *)(this + 0x8c) = DAT_00a93640;
  }
  return;
}


