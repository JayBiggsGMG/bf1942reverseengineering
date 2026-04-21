/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::orderFixedBot
 * Entry: 0061de34
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::orderFixedBot(int, std::list<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > const&, int) */

void __thiscall
dice::bf::ai::AIStrategicArea::orderFixedBot
          (AIStrategicArea *this,int param_1,list *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  list *plVar4;
  ulonglong uVar5;
  int *piVar6;
  WPMoveTo *this_00;
  ulonglong uVar7;
  uint uVar8;
  longlong lVar9;
  Vec2 *pVVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
  a_Stack_190 [16];
  float local_180;
  float local_17c;
  float local_178;
  undefined4 local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_160;
  float local_15c;
  float local_158;
  undefined4 local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_140;
  float local_13c;
  float local_138;
  undefined4 local_134;
  float local_130;
  float local_12c;
  float local_128;
  string asStack_124 [12];
  string asStack_118 [12];
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  Debug aDStack_e8 [32];
  ostream aoStack_c8 [200];
  
  uVar5 = ZEXT48(&stack0x00000000);
  std::
  __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>::
  __list_deleter(a_Stack_190);
  lVar9 = 0x8ede64;
  dVar11 = 1.0;
  piVar6 = (int *)(**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance,param_3);
  (**(code **)(*piVar6 + 0xd0))();
  pVVar10 = (Vec2 *)lVar9;
  if (*(int *)param_2 == 0) {
    (**(code **)(*(int *)this + 0xc))(this,param_1);
    AIStrategicObject::randomizePos((AIStrategicObject *)this,param_1,0.8,pVVar10);
    dVar12 = 0.0;
    uVar1 = *(undefined4 *)(this + 0xec);
    dVar11 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))(0,0);
    local_170 = 0.0;
    local_17c = (float)(dVar11 + 25.0);
    lVar9 = uVar5 - 400;
    local_178 = (float)dVar12;
    local_10c = 0.0;
    local_180 = 0.0;
    local_174 = uVar1;
    local_16c = local_17c;
    local_168 = local_178;
    local_108 = local_17c;
    local_104 = local_178;
    std::
    __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
    ::insert(uVar5 - 0x1c0,lVar9,uVar5 - 0x1bc,uVar5 - 0x180);
    uVar8 = (uint)lVar9;
    dVar11 = (double)(*(float *)(this + param_1 * 4 + 0x94) * 0.25);
  }
  else if (*(int *)param_2 == 1) {
    iVar2 = *(int *)(param_2 + 8);
    piVar3 = *(int **)(iVar2 + 8);
    (**(code **)(*piVar3 + 0xc))(piVar3,param_1);
    AIStrategicObject::randomizePos(*(AIStrategicObject **)(iVar2 + 8),param_1,0.8,pVVar10);
    dVar12 = 0.0;
    uVar1 = *(undefined4 *)(this + 0xec);
    dVar11 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))(0,0);
    local_150 = 0.0;
    local_15c = (float)(dVar11 + 25.0);
    lVar9 = uVar5 - 400;
    local_158 = (float)dVar12;
    local_100 = 0.0;
    local_160 = 0.0;
    local_154 = uVar1;
    local_14c = local_15c;
    local_148 = local_158;
    local_fc = local_15c;
    local_f8 = local_158;
    std::
    __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
    ::insert(uVar5 - 0x1b8,lVar9,uVar5 - 0x1b4,uVar5 - 0x160);
    uVar8 = (uint)lVar9;
    dVar11 = (double)(*(float *)(*(int *)(*(int *)(param_2 + 8) + 8) + param_1 * 4 + 0x94) * 0.25);
  }
  else {
    uVar7 = (ulonglong)*(uint *)(param_2 + 8);
    dVar12 = 25.0;
    dVar14 = 0.25;
    for (plVar4 = *(list **)(*(uint *)(param_2 + 8) + 4); uVar8 = (uint)uVar7, plVar4 != param_2 + 4
        ; plVar4 = *(list **)(plVar4 + 4)) {
      AIStrategicObject::randomizePos(*(AIStrategicObject **)(plVar4 + 8),param_1,0.8,(Vec2 *)lVar9)
      ;
      dVar13 = 0.0;
      uVar1 = *(undefined4 *)(*(int *)(plVar4 + 8) + 0xec);
      dVar11 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))(0,0);
      local_13c = (float)(dVar12 + dVar11);
      local_138 = (float)dVar13;
      uVar7 = uVar5 - 400;
      local_130 = 0.0;
      lVar9 = uVar5 - 0x1ac;
      local_f4 = 0.0;
      local_140 = 0.0;
      local_134 = uVar1;
      local_12c = local_13c;
      local_128 = local_138;
      local_f0 = local_13c;
      local_ec = local_138;
      std::
      __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
      ::insert(uVar5 - 0x1b0,uVar7,lVar9,uVar5 - 0x140);
      dVar11 = (double)(float)(dVar14 * (double)*(float *)(param_1 * 4 + *(int *)(plVar4 + 8) + 0x94
                                                          ));
    }
  }
  this_00 = operator_new(0x20);
  if (this_00 == (WPMoveTo *)0x0) {
    std::string::string(asStack_124,"");
    std::string::string(asStack_118,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar5 - 0xe8,4,uVar5 - 0x124,0,uVar5 - 0x118);
    std::operator<<(aoStack_c8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_e8);
    std::string::~string(asStack_118);
    std::string::~string(asStack_124);
  }
  else {
    WPMoveTo::WPMoveTo(this_00,(float)dVar11,uVar8,(list *)0x2);
  }
  (**(code **)(*piVar6 + 0x44))(piVar6,this_00);
  std::
  __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>::
  erase(uVar5 - 0x1a8,uVar5 - 400,uVar5 - 0x1a4,uVar5 - 0x1a0);
  return;
}


