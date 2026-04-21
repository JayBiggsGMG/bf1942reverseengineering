/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::getCollisionObjects
 * Entry: 0003efcc
 * Naming: semantic
 */


/* dice::ref2::world::getCollisionObjects(dice::ref2::world::ICompositeObject*, float, float) */

void dice::ref2::world::getCollisionObjects(ICompositeObject *param_1,float param_2,float param_3)

{
  ICompositeObject *pIVar1;
  int iVar2;
  float *pfVar3;
  undefined *puVar4;
  double extraout_f1;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  ObjectFlagPredicator aOStack_140 [8];
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  string asStack_f0 [12];
  string asStack_e4 [12];
  Debug aDStack_d8 [32];
  ostream aoStack_b8 [184];
  
  dVar5 = (double)param_3;
  pIVar1 = (ICompositeObject *)FUN_007a44c8((double)param_2,param_1);
  dVar10 = extraout_f1;
  ObjectFlagPredicator::ObjectFlagPredicator(aOStack_140,0x2000200);
  iVar2 = getRootParent(pIVar1);
  if (*(int **)(iVar2 + 0x60) == (int *)0x0) {
    std::string::string(asStack_f0,"");
    std::string::string(asStack_e4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,asStack_f0,0,asStack_e4);
    std::operator<<(aoStack_b8,"No physicsNodeComp!");
    Debug::~Debug(aDStack_d8);
    std::string::~string(asStack_e4);
    std::string::~string(asStack_f0);
  }
  else {
    pfVar3 = (float *)(**(code **)(**(int **)(iVar2 + 0x60) + 0x38))();
    local_138 = (float)((double)*pfVar3 * dVar5);
    local_134 = (float)((double)pfVar3[1] * dVar5);
    local_130 = (float)((double)pfVar3[2] * dVar5);
    local_120 = local_138;
    local_11c = local_134;
    local_118 = local_130;
    puVar4 = (undefined *)(**(code **)(**(int **)(pIVar1 + 100) + 100))();
    if (puVar4 == &DAT_0000c42e) {
      pfVar3 = (float *)(**(code **)(*(int *)pIVar1 + 0x30))(pIVar1);
      local_108 = *pfVar3 - local_138;
      local_104 = pfVar3[1] - local_134;
      local_100 = pfVar3[2] - local_130;
      local_fc = local_108;
      local_f8 = local_104;
      local_f4 = local_100;
      (**(code **)(*objectManager + 0x44))
                (objectManager,&local_108,&local_138,&DAT_0097faf0,aOStack_140,0);
    }
    else {
      dVar8 = (double)local_134;
      dVar5 = (double)(local_138 * local_138 + (float)(dVar8 * dVar8));
      dVar9 = (double)local_130;
      dVar6 = (double)(local_138 * 0.5);
      dVar7 = (double)(float)(dVar9 * dVar9 + dVar5);
      pfVar3 = (float *)(**(code **)(*(int *)pIVar1 + 0x30))(dVar5,pIVar1);
      local_12c = (float)((double)*pfVar3 - dVar6);
      local_128 = pfVar3[1] - (float)(dVar8 * 0.5);
      local_124 = pfVar3[2] - (float)(dVar9 * 0.5);
      local_114 = local_12c;
      local_110 = local_128;
      local_10c = local_124;
      (**(code **)(*objectManager + 0x30))
                ((double)(float)(dVar10 + (double)(float)(dVar7 * 0.25 + 1.0)),objectManager,
                 &local_12c,0x8eeff8,&DAT_0097faf0,aOStack_140);
    }
  }
  _statCheckObjects = _statCheckObjects + DAT_0097faf4;
  FUN_007a4514();
  return;
}


