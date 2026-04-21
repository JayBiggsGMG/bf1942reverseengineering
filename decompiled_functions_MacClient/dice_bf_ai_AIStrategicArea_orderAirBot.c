/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::orderAirBot
 * Entry: 0061d070
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::orderAirBot(int, std::list<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > const&, int) */

void __thiscall
dice::bf::ai::AIStrategicArea::orderAirBot
          (AIStrategicArea *this,int param_1,list *param_2,int param_3)

{
  uint uVar1;
  ulonglong uVar2;
  int *piVar3;
  float *pfVar4;
  WPAltitudeMoveTo *this_00;
  longlong lVar5;
  list *plVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  __list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> a_Stack_13c [12];
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  string asStack_10c [12];
  string asStack_100 [16];
  Debug aDStack_f0 [32];
  ostream aoStack_d0 [208];
  
  uVar2 = ZEXT48(&stack0x00000000);
  lVar5 = (longlong)(int)param_2;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter
            (a_Stack_13c);
  dVar7 = 1.0;
  piVar3 = (int *)(**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance,param_3);
  (**(code **)(*piVar3 + 0xd0))();
  if (*(int *)param_2 == 0) {
    pfVar4 = (float *)(**(code **)(*(int *)this + 0xc))(this,param_1);
    dVar8 = (double)pfVar4[1];
    dVar7 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))((double)*pfVar4,dVar8);
    local_130 = *pfVar4;
    local_12c = (float)(dVar7 + 75.0);
    local_128 = (float)dVar8;
    lVar5 = uVar2 - 0x15c;
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
              (uVar2 - 0x160,uVar2 - 0x13c,lVar5,uVar2 - 0x130);
    plVar6 = (list *)lVar5;
    dVar7 = (double)*(float *)(this + param_1 * 4 + 0x94);
    if (40.0 < dVar7) {
      dVar7 = 40.0;
    }
  }
  else if (*(int *)param_2 == 1) {
    pfVar4 = (float *)(**(code **)(**(int **)(*(int *)(param_2 + 8) + 8) + 0xc))
                                (*(int **)(*(int *)(param_2 + 8) + 8),param_1);
    dVar8 = (double)pfVar4[1];
    dVar7 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))((double)*pfVar4,dVar8);
    local_124 = *pfVar4;
    local_120 = (float)(dVar7 + 75.0);
    local_11c = (float)dVar8;
    lVar5 = uVar2 - 0x154;
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
              (uVar2 - 0x158,uVar2 - 0x13c,lVar5,uVar2 - 0x124);
    plVar6 = (list *)lVar5;
    dVar7 = (double)*(float *)(this + param_1 * 4 + 0x94);
    if (40.0 < dVar7) {
      dVar7 = 40.0;
    }
  }
  else {
    dVar8 = 75.0;
    dVar10 = 40.0;
    for (uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4); plVar6 = (list *)lVar5,
        (ulonglong)uVar1 != ((longlong)(int)param_2 + 4U & 0xffffffff); uVar1 = *(uint *)(uVar1 + 4)
        ) {
      pfVar4 = (float *)(**(code **)(**(int **)(uVar1 + 8) + 0xc))(*(int **)(uVar1 + 8),param_1);
      dVar9 = (double)pfVar4[1];
      dVar7 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))((double)*pfVar4,dVar9);
      local_118 = *pfVar4;
      local_114 = (float)(dVar8 + dVar7);
      lVar5 = uVar2 - 0x14c;
      local_110 = (float)dVar9;
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                (uVar2 - 0x150,uVar2 - 0x13c,lVar5,uVar2 - 0x118);
      dVar7 = (double)*(float *)(this + param_1 * 4 + 0x94);
      if (dVar10 < dVar7) {
        dVar7 = dVar10;
      }
    }
  }
  this_00 = operator_new(0x28);
  if (this_00 == (WPAltitudeMoveTo *)0x0) {
    std::string::string(asStack_10c,"");
    std::string::string(asStack_100,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar2 - 0xf0,4,uVar2 - 0x10c,0,uVar2 - 0x100);
    std::operator<<(aoStack_d0,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_f0);
    std::string::~string(asStack_100);
    std::string::~string(asStack_10c);
  }
  else {
    WPAltitudeMoveTo::WPAltitudeMoveTo(this_00,(float)dVar7,120.0,50.0,0x8ed0a0,plVar6);
  }
  (**(code **)(*piVar3 + 0x44))(piVar3,this_00);
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
            (uVar2 - 0x148,uVar2 - 0x13c,uVar2 - 0x144,uVar2 - 0x140);
  return;
}


