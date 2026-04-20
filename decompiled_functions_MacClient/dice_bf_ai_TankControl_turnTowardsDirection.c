/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::TankControl::turnTowardsDirection
 * Entry: 00635fdc
 * Naming: semantic
 */


/* dice::bf::ai::TankControl::turnTowardsDirection(float, float, __bool8,
   dice::bf::ai::Information*, dice::bf::ai::IPIMobile*, dice::bf::ai::IPIControlInfo*,
   dice::ref2::io::PlayerInput*, __bool8*) */

void dice::bf::ai::TankControl::turnTowardsDirection
               (undefined8 param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4,
               undefined8 param_5,int param_6,int param_7)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  bool bVar4;
  undefined4 *puVar5;
  Vec3 *pVVar6;
  int iVar7;
  ostream *poVar8;
  uint uVar9;
  ulonglong uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  string asStack_264 [12];
  string asStack_258 [12];
  string asStack_24c [12];
  string asStack_240 [12];
  string asStack_234 [12];
  string asStack_228 [16];
  Debug aDStack_218 [32];
  ostream aoStack_1f8 [120];
  Debug aDStack_180 [32];
  ostream aoStack_160 [120];
  Debug aDStack_e8 [32];
  ostream aoStack_c8 [200];
  
  dVar11 = (double)FUN_007a44cc();
  puVar5 = (undefined4 *)(**(code **)(*(int *)param_4 + 0x28))(param_4);
  local_2f0 = 0.0;
  local_2ec = 0.0;
  local_2d0 = puVar5[8];
  local_2cc = puVar5[9];
  local_2c8 = puVar5[10];
  ref2::vec3ToVec2XZ((Vec3 *)&local_2d0,(Vec2 *)&local_2f0);
  local_2e8 = 0.0;
  local_2e4 = 0.0;
  local_2c4 = *puVar5;
  local_2c0 = puVar5[1];
  local_2bc = puVar5[2];
  ref2::vec3ToVec2XZ((Vec3 *)&local_2c4,(Vec2 *)&local_2e8);
  local_2e0 = 0.0;
  local_2dc = 0.0;
  local_2b8 = puVar5[0xc];
  local_2b4 = puVar5[0xd];
  local_2b0 = puVar5[0xe];
  ref2::vec3ToVec2XZ((Vec3 *)&local_2b8,(Vec2 *)&local_2e0);
  local_2a0 = (float)puVar5[0xc] + local_2e8 * 3.0;
  local_298 = (float)puVar5[0xe] + local_2e4 * 3.0;
  local_29c = (float)puVar5[0xd] + 0.0;
  local_2ac = puVar5[0xc];
  local_2a8 = puVar5[0xd];
  local_2a4 = puVar5[0xe];
  local_294 = local_2a0;
  local_290 = local_29c;
  local_28c = local_298;
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (0x3f999999a0000000,IAIDebugRenderer::instance,&local_2ac,&local_2a0,0xffffffffff00ff00)
  ;
  local_27c = (float)puVar5[0xc] + local_2f0 * 3.0;
  local_274 = (float)puVar5[0xe] + local_2ec * 3.0;
  local_278 = (float)puVar5[0xd] + 0.0;
  local_288 = puVar5[0xc];
  local_284 = puVar5[0xd];
  local_280 = puVar5[0xe];
  local_270 = local_27c;
  local_26c = local_278;
  local_268 = local_274;
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (0x3f999999a0000000,IAIDebugRenderer::instance,&local_288,&local_27c,0xffffffffff0000ff)
  ;
  local_2d8 = 0.0;
  local_2d4 = 0.0;
  pVVar6 = (Vec3 *)(**(code **)(*(int *)param_5 + 0x14))(param_5);
  ref2::vec3ToVec2XZ(pVVar6,(Vec2 *)&local_2d8);
  dVar12 = (double)_sqrt((double)(local_2d8 * local_2d8 + local_2d4 * local_2d4));
  dVar12 = (double)(float)dVar12;
  if ((param_3 & 0xff) == 0) {
    fVar1 = -1.0;
  }
  else {
    fVar1 = 1.0;
  }
  dVar13 = (double)fVar1;
  dVar14 = 0.0;
  if (dVar11 <= 0.0) {
    if (dVar11 < 0.0) {
      dVar14 = -1.0;
    }
  }
  else {
    dVar14 = 1.0;
  }
  dVar11 = (double)(DAT_00942388 * (float)(dVar11 * dVar11));
  if (1.0 < dVar11) {
    dVar11 = 1.0;
  }
  piVar2 = *(int **)(*(int *)(param_6 + 4) + 0x20);
  iVar7 = (**(code **)(*piVar2 + 0x98))(piVar2,5);
  uVar3 = *(uint *)(*(int *)(iVar7 + 8) + 0x54);
  if ((0x36 < uVar3) || ((int)uVar3 < 0)) {
    std::string::string(asStack_264,"");
    std::string::string(asStack_258,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_218,4,asStack_264,0,asStack_258);
    poVar8 = std::operator<<(aoStack_1f8,"1 setInput out of range: ");
    poVar8 = (ostream *)std::ostream::operator<<(poVar8,uVar3);
    poVar8 = std::operator<<(poVar8,". Max is: ");
    std::ostream::operator<<(poVar8,0x37);
    ref2::Debug::~Debug(aDStack_218);
    std::string::~string(asStack_258);
    std::string::~string(asStack_264);
  }
  if (uVar3 < 0x37) {
    uVar10 = 1;
    uVar9 = FUN_007a4828(0,1,uVar3);
    bVar4 = (*(uint *)(param_7 + 0xe0) & uVar10) != 0 || (*(uint *)(param_7 + 0xdc) & uVar9) != 0;
  }
  else {
    bVar4 = false;
  }
  if (bVar4) {
    *(float *)(param_7 + uVar3 * 4) = (float)(-dVar14 * dVar13);
  }
  if (dVar12 <= dVar11) {
    piVar2 = *(int **)(*(int *)(param_6 + 4) + 0x20);
    dVar11 = (double)(float)((double)DAT_00942390 * dVar13);
    iVar7 = (**(code **)(*piVar2 + 0x98))(piVar2,5);
    uVar3 = *(uint *)(*(int *)(iVar7 + 8) + 0x50);
    if ((0x36 < uVar3) || ((int)uVar3 < 0)) {
      std::string::string(asStack_234,"");
      std::string::string(asStack_228,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e8,4,asStack_234,0,asStack_228);
      poVar8 = std::operator<<(aoStack_c8,"1 setInput out of range: ");
      poVar8 = (ostream *)std::ostream::operator<<(poVar8,uVar3);
      poVar8 = std::operator<<(poVar8,". Max is: ");
      std::ostream::operator<<(poVar8,0x37);
      ref2::Debug::~Debug(aDStack_e8);
      std::string::~string(asStack_228);
      std::string::~string(asStack_234);
    }
    if (uVar3 < 0x37) {
      uVar10 = 1;
      uVar9 = FUN_007a4828(0,1,uVar3);
      bVar4 = (*(uint *)(param_7 + 0xe0) & uVar10) != 0 || (*(uint *)(param_7 + 0xdc) & uVar9) != 0;
    }
    else {
      bVar4 = false;
    }
    if (bVar4) {
      *(float *)(param_7 + uVar3 * 4) = (float)dVar11;
    }
  }
  else {
    piVar2 = *(int **)(*(int *)(param_6 + 4) + 0x20);
    dVar11 = (double)(float)((double)DAT_0094238c * dVar13);
    iVar7 = (**(code **)(*piVar2 + 0x98))(piVar2,5);
    uVar3 = *(uint *)(*(int *)(iVar7 + 8) + 0x50);
    if ((0x36 < uVar3) || ((int)uVar3 < 0)) {
      std::string::string(asStack_24c,"");
      std::string::string(asStack_240,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_180,4,asStack_24c,0,asStack_240);
      poVar8 = std::operator<<(aoStack_160,"1 setInput out of range: ");
      poVar8 = (ostream *)std::ostream::operator<<(poVar8,uVar3);
      poVar8 = std::operator<<(poVar8,". Max is: ");
      std::ostream::operator<<(poVar8,0x37);
      ref2::Debug::~Debug(aDStack_180);
      std::string::~string(asStack_240);
      std::string::~string(asStack_24c);
    }
    if (uVar3 < 0x37) {
      uVar10 = 1;
      uVar9 = FUN_007a4828(0,1,uVar3);
      bVar4 = (*(uint *)(param_7 + 0xe0) & uVar10) != 0 || (*(uint *)(param_7 + 0xdc) & uVar9) != 0;
    }
    else {
      bVar4 = false;
    }
    if (bVar4) {
      *(float *)(param_7 + uVar3 * 4) = (float)dVar11;
    }
  }
  FUN_007a4518();
  return;
}


