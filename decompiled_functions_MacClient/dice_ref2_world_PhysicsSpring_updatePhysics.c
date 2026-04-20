/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsSpring::updatePhysics
 * Entry: 0004df74
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsSpring::updatePhysics(float) */

void dice::ref2::world::PhysicsSpring::updatePhysics(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  ICompositeObject *pIVar5;
  int *piVar7;
  int *piVar8;
  ulonglong uVar6;
  int iVar9;
  char cVar13;
  undefined8 *puVar10;
  float *pfVar11;
  float *pfVar12;
  undefined8 uVar14;
  double extraout_f1;
  undefined8 uVar15;
  undefined8 uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  string asStack_2d0 [12];
  string asStack_2c4 [12];
  string asStack_2b8 [12];
  string asStack_2ac [12];
  float local_2a0;
  float local_29c;
  float local_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 local_260;
  ulonglong local_258;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  int local_220;
  int local_21c;
  int local_218;
  float local_214;
  Debug aDStack_210 [32];
  ostream aoStack_1f0 [120];
  Debug aDStack_178 [32];
  ostream aoStack_158 [120];
  Debug aDStack_e0 [32];
  ostream aoStack_c0 [192];
  
  piVar7 = (int *)FUN_007a44cc((double)param_1);
  dVar20 = extraout_f1;
  piVar8 = (int *)(**(code **)(*piVar7 + 0x10))();
  piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
  if (piVar8 == (int *)0x0) {
    std::string::string(asStack_2d0,"");
    std::string::string(asStack_2c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_210,4,asStack_2d0,0,asStack_2c4);
    std::operator<<(aoStack_1f0,"Child in suspension not composite object.");
    Debug::~Debug(aDStack_210);
    std::string::~string(asStack_2c4);
    std::string::~string(asStack_2d0);
  }
  piVar4 = *(int **)(piVar7[3] + 100);
  uVar6 = (**(code **)(*piVar4 + 0x6c))(piVar4);
  if ((uVar6 & 8) != 0) {
    if (*(char *)(piVar7[3] + 0x10d) == '\0') {
      (**(code **)(*piVar4 + 0x70))(piVar4,9);
    }
    else {
      (**(code **)(*piVar4 + 0x70))(piVar4,10);
    }
  }
  pIVar5 = (ICompositeObject *)piVar7[3];
  if (pIVar5 == (ICompositeObject *)0x0) {
    std::string::string(asStack_2b8,"");
    std::string::string(asStack_2c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_178,4,asStack_2b8,0,asStack_2c4);
    std::operator<<(aoStack_158,"Child not composite object in spring.");
    Debug::~Debug(aDStack_178);
    std::string::~string(asStack_2c4);
    std::string::~string(asStack_2b8);
  }
  iVar9 = getRootParent(pIVar5);
  piVar4 = *(int **)(iVar9 + 0x60);
  cVar13 = (**(code **)(*piVar4 + 0xe0))(piVar4);
  if (cVar13 == '\0') {
    std::string::string(asStack_2ac,"");
    std::string::string(asStack_2c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e0,4,asStack_2ac,0,asStack_2c4);
    std::operator<<(aoStack_c0,
                    "Root parent not mobile in spring. This warning can be removed and a return instead."
                   );
    Debug::~Debug(aDStack_e0);
    std::string::~string(asStack_2c4);
    std::string::~string(asStack_2ac);
  }
  local_300 = 0.0;
  local_2fc = 0.0;
  local_2f8 = 0.0;
  local_2f4 = 0.0;
  local_2f0 = 0.0;
  local_2ec = 0.0;
  puVar10 = (undefined8 *)(**(code **)(**(int **)(pIVar5 + 0x50) + 0x38))();
  uVar15 = puVar10[2];
  uVar16 = *puVar10;
  uVar14 = puVar10[4];
  fVar1 = (float)piVar7[0x2f];
  local_278._0_4_ = (float)((ulonglong)puVar10[3] >> 0x20);
  local_280._0_4_ = (float)((ulonglong)uVar15 >> 0x20);
  local_280._4_4_ = (float)uVar15;
  local_2e8 = (float)piVar7[0x31];
  local_2e4 = (float)piVar7[0x32];
  local_2e0 = (float)piVar7[0x33];
  fVar2 = (float)piVar7[0x2e];
  local_290._0_4_ = (float)((ulonglong)uVar16 >> 0x20);
  local_288._0_4_ = (float)((ulonglong)puVar10[1] >> 0x20);
  local_290._4_4_ = (float)uVar16;
  fVar3 = (float)piVar7[0x30];
  local_270._0_4_ = (float)((ulonglong)uVar14 >> 0x20);
  local_2f4 = local_270._0_4_ * fVar3 + local_290._0_4_ * fVar2 + local_280._0_4_ * fVar1;
  local_268._0_4_ = (float)((ulonglong)puVar10[5] >> 0x20);
  local_270._4_4_ = (float)uVar14;
  local_2ec = local_268._0_4_ * fVar3 + local_288._0_4_ * fVar2 + local_278._0_4_ * fVar1;
  local_2f0 = local_270._4_4_ * fVar3 + local_290._4_4_ * fVar2 + local_280._4_4_ * fVar1;
  local_260 = 0;
  local_258 = puVar10[7] & 0xffffffff;
  local_290 = uVar16;
  local_288 = puVar10[1];
  local_280 = uVar15;
  local_278 = puVar10[3];
  local_270 = uVar14;
  local_268 = puVar10[5];
  pfVar11 = (float *)(**(code **)(**(int **)(pIVar5 + 0x50) + 0x30))();
  pfVar12 = (float *)(**(code **)(*piVar4 + 0x2c))(piVar4);
  local_2f0 = local_2f0 + (pfVar11[1] - pfVar12[1]);
  local_2ec = local_2ec + (pfVar11[2] - pfVar12[2]);
  local_2f4 = local_2f4 + (*pfVar11 - *pfVar12);
  pfVar11 = (float *)(**(code **)(*piVar4 + 0x2c))(piVar4);
  dVar19 = (double)(local_2ec + pfVar11[2]);
  dVar18 = (double)(local_2f0 + pfVar11[1]);
  dVar17 = (double)(local_2f4 + *pfVar11);
  pfVar11 = (float *)(**(code **)(*piVar7 + 0x2c))(piVar7);
  local_2dc = (float)(dVar17 - (double)*pfVar11);
  local_2d8 = (float)(dVar18 - (double)pfVar11[1]);
  local_2d4 = (float)(dVar19 - (double)pfVar11[2]);
  piVar7[0x31] = (int)local_2dc;
  piVar7[0x32] = (int)local_2d8;
  piVar7[0x33] = (int)local_2d4;
  local_2a0 = local_2dc;
  local_29c = local_2d8;
  local_298 = local_2d4;
  uVar14 = (**(code **)(*piVar4 + 0xdc))(piVar4);
  (**(code **)(*piVar7 + 0xd8))(piVar7,uVar14);
  cVar13 = (**(code **)(*piVar7 + 0xcc))(piVar7);
  if (cVar13 == '\0') {
    local_250 = 1.0;
    local_24c = 0.0;
    local_248 = 0.0;
    local_244 = 0.0;
    local_240 = 0.0;
    local_23c = 1.0;
    local_238 = 0.0;
    local_234 = 0.0;
    local_230 = 0.0;
    local_22c = 0.0;
    local_228 = 1.0;
    local_224 = 0.0;
    local_214 = 1.0;
    local_220 = piVar7[0x2e];
    local_21c = piVar7[0x2f];
    local_218 = piVar7[0x30];
    (**(code **)(*piVar8 + 0x70))(piVar8,&local_250);
    dVar17 = (double)(**(code **)(*basicPhysicsSystem + 0x14))();
    fVar1 = (float)(1.0 / dVar20);
    fVar2 = (float)piVar7[0x34];
    fVar3 = (float)piVar7[0x35];
    local_300 = -((float)((double)local_2dc * dVar17) * -0.101833 * fVar3 +
                 (float)((double)local_2dc - (double)local_2e8) * fVar1 * fVar2);
    local_2fc = -((float)((double)local_2d8 * dVar17) * -0.101833 * fVar3 +
                 (float)((double)local_2d8 - (double)local_2e4) * fVar1 * fVar2);
    local_2f8 = -((float)((double)local_2d4 * dVar17) * -0.101833 * fVar3 +
                 (float)((double)local_2d4 - (double)local_2e0) * fVar1 * fVar2);
    (**(code **)(*piVar4 + 0x6c))(piVar4,&local_2f4,&local_300);
  }
  FUN_007a4518();
  return;
}


