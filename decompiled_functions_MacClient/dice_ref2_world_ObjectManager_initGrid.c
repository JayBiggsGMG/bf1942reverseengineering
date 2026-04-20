/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::initGrid
 * Entry: 001a17e4
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::initGrid(dice::ref2::Vec2 const&, dice::ref2::Vec2 const&, int,
   dice::ref2::Vec3 const&) */

void dice::ref2::world::ObjectManager::initGrid
               (Vec2 *param_1,Vec2 *param_2,int param_3,Vec3 *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  string asStack_e0 [12];
  string asStack_d4 [12];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  lVar5 = (longlong)param_3;
  lVar4 = (longlong)(int)param_2;
  iVar3 = FUN_007a44cc(param_1,lVar4,lVar5,param_4);
  dVar9 = (double)*(float *)lVar4;
  fVar1 = (float)((double)*(float *)lVar5 - dVar9);
  dVar10 = (double)((float *)lVar4)[1];
  local_f4 = 0.0;
  fVar2 = (float)((double)((float *)lVar5)[1] - dVar10);
  dVar7 = 0.0;
  dVar8 = (double)fVar2;
  local_f8 = fVar1;
  local_f0 = fVar2;
  dVar6 = (double)_sqrt((double)(float)(dVar8 * dVar8 + (double)(fVar1 * fVar1 + 0.0)));
  local_104 = (float)(dVar9 + (double)(fVar1 * 0.5));
  local_100 = (float)(dVar7 * 0.5) + 0.0;
  local_fc = (float)(dVar10 + (double)(float)(dVar8 * 0.5));
  dVar6 = (double)((float)dVar6 * 0.5);
  local_ec = local_104;
  local_e8 = local_100;
  local_e4 = local_fc;
  if (fVar1 != fVar2) {
    std::string::string(asStack_e0,"");
    std::string::string(asStack_d4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_e0,0,asStack_d4);
    std::operator<<(aoStack_a8,"grid not sqr");
    Debug::~Debug(aDStack_c8);
    std::string::~string(asStack_d4);
    std::string::~string(asStack_e0);
  }
  dVar7 = (double)(fVar1 * 0.5);
  if (1000.0 < (double)(fVar1 * 0.5)) {
    dVar7 = 1000.0;
  }
  dVar6 = (double)(float)(dVar6 + dVar7);
  dVar7 = (double)(fVar1 * 0.25);
  (**(code **)(**(int **)(iVar3 + 8) + 0x14))
            (dVar7,0x4040000000000000,dVar6,*(int **)(iVar3 + 8),&local_104);
  (**(code **)(**(int **)(iVar3 + 0x18) + 0x14))
            (dVar7,0x4040000000000000,dVar6,*(int **)(iVar3 + 0x18),&local_104);
  FUN_007a4518();
  return;
}


