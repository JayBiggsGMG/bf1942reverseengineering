/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::CreationModifier::render
 * Entry: 001d0b5c
 * Naming: semantic
 */


/* dice::ref2::tool::CreationModifier::render(std::list<dice::ref2::world::IObject*,
   std::allocator<dice::ref2::world::IObject*> >&, dice::ref2::fx::IFont*,
   dice::ref2::rend::IRenderView*) */

void dice::ref2::tool::CreationModifier::render(list *param_1,IFont *param_2,IRenderView *param_3)

{
  list *plVar1;
  undefined8 uVar2;
  byte *pbVar3;
  ulonglong uVar4;
  int iVar5;
  double dVar6;
  undefined1 auStack_140 [4];
  undefined1 auStack_13c [4];
  int local_138;
  undefined1 auStack_134 [4];
  string asStack_130 [16];
  char acStack_120 [200];
  undefined4 local_58;
  int iStack_54;
  undefined4 local_50;
  int iStack_4c;
  
  uVar2 = (**(code **)(*(int *)param_3 + 0x2c))(param_3,param_2);
  (**(code **)(*(int *)param_3 + 0x28))(param_3,0xffffffffff0000ff);
  (**(code **)(*rend::renderer + 0x40))
            (rend::renderer,auStack_140,auStack_13c,&local_138,auStack_134);
  plVar1 = *(list **)(param_1 + 0x14);
  dVar6 = 4503599627370496.0;
  iVar5 = 0x28;
  for (uVar4 = 0; (uVar4 & 0xffffffff) < (ulonglong)*(uint *)(param_1 + 0x18); uVar4 = uVar4 + 1) {
    if (plVar1 == param_1 + 0x10) break;
    pbVar3 = (byte *)(**(code **)(**(int **)(plVar1 + 8) + 0x14))();
    if (((ulonglong)*pbVar3 << 0x20) >> 0x27 == 0) {
      pbVar3 = pbVar3 + 1;
    }
    else {
      pbVar3 = *(byte **)(pbVar3 + 8);
    }
    _sprintf(acStack_120,"F%d: %s",uVar4 + 1,pbVar3);
    std::string::string(asStack_130,acStack_120);
    iStack_54 = local_138 + -0x96;
    local_58 = 0x43300000;
    local_50 = 0x43300000;
    iStack_4c = iVar5;
    (**(code **)(*(int *)param_3 + 0x10))
              ((double)(float)((double)CONCAT44(0x43300000,iStack_54) - dVar6),
               (double)(float)((double)CONCAT44(0x43300000,iVar5) - dVar6),param_3);
    std::string::~string(asStack_130);
    plVar1 = *(list **)(plVar1 + 4);
    iVar5 = iVar5 + 0xc;
  }
  (**(code **)(*(int *)param_3 + 0x28))(param_3,uVar2);
  return;
}


