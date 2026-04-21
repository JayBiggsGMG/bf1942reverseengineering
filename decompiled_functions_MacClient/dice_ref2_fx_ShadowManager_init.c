/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::ShadowManager::init
 * Entry: 0035b610
 * Naming: semantic
 */


/* dice::ref2::fx::ShadowManager::init(int) */

void __thiscall dice::ref2::fx::ShadowManager::init(ShadowManager *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  double dVar5;
  string asStack_50 [80];
  
  std::__vec_deleter<dice::ref2::fx::Shadow,std::allocator<dice::ref2::fx::Shadow>>::resize
            ((__vec_deleter<dice::ref2::fx::Shadow,std::allocator<dice::ref2::fx::Shadow>> *)this,
             param_1);
  puVar1 = operator_new(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &DAT_00966b88;
    *puVar1 = &DAT_00968db0;
    *puVar1 = &DAT_00968d94;
    *puVar1 = &PTR_addRef_0096e9a0;
    puVar1[1] = 1;
  }
  if (*(int **)(this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x34) + 4))();
    *(undefined4 *)(this + 0x34) = 0;
  }
  *(undefined4 **)(this + 0x34) = puVar1;
  dVar5 = 0.0;
  for (piVar4 = *(int **)this; piVar4 != (int *)(*(int *)this + *(int *)(this + 4) * 0x44);
      piVar4 = piVar4 + 0x11) {
    (**(code **)(*rend::renderer + 0x30))();
    std::string::string(asStack_50,"");
    iVar2 = (**(code **)(*rend::renderer + 0xb4))(rend::renderer,0x80,0x80,1,2,8,asStack_50,0);
    if ((int *)piVar4[1] != (int *)0x0) {
      (**(code **)(*(int *)piVar4[1] + 4))();
      piVar4[1] = 0;
    }
    piVar4[1] = iVar2;
    std::string::~string(asStack_50);
    piVar4[2] = 0;
    piVar4[4] = 0;
    piVar4[5] = 0;
    *(undefined1 *)(piVar4 + 10) = 0;
    *(undefined1 *)((int)piVar4 + 0x29) = 0;
    *(undefined1 *)((int)piVar4 + 0x2a) = 0;
    piVar4[7] = (int)(float)dVar5;
    piVar4[8] = (int)(float)dVar5;
    piVar4[9] = (int)(float)dVar5;
    piVar3 = (int *)(**(code **)(*classManager + 0x28))(classManager,0xb02c400,0x7a13e,0);
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 4))();
      *piVar4 = 0;
    }
    *piVar4 = (int)piVar3;
    (**(code **)(*piVar3 + 0x40))(piVar3,1);
  }
  return;
}


