/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::BaseTracer::addObjects
 * Entry: 001cbb44
 * Naming: semantic
 */


/* dice::ref2::tool::BaseTracer::addObjects(dice::ref2::world::IObject*,
   std::vector<dice::ref2::tool::BaseTracer::Object,
   std::allocator<dice::ref2::tool::BaseTracer::Object> >&) */

void __thiscall
dice::ref2::tool::BaseTracer::addObjects(BaseTracer *this,IObject *param_1,vector *param_2)

{
  float *pfVar1;
  int iVar2;
  ICompositeObject *pIVar3;
  char cVar4;
  uint local_e0;
  Object aOStack_d8 [4];
  float local_d4;
  float local_d0;
  float local_cc;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78 [24];
  float afStack_18 [6];
  
  if ((((param_1 != (IObject *)0x0) && ((*(uint *)(param_1 + 4) & 0x400) != 0)) &&
      ((*(uint *)(param_1 + 4) & 8) == 0)) &&
     ((*(int **)(param_1 + 0x4c) == (int *)0x0 ||
      (iVar2 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(), iVar2 != 0x9490)))) {
    if (param_1 == (IObject *)0x0) {
      pIVar3 = (ICompositeObject *)0x0;
    }
    else {
      pIVar3 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
    }
    if (((pIVar3 != (ICompositeObject *)0x0) && (iVar2 = world::getRootParent(pIVar3), iVar2 != 0))
       && ((*(uint *)(iVar2 + 4) & 8) != 0)) {
      return;
    }
    pfVar1 = local_78;
    local_d4 = 0.0;
    local_d0 = 0.0;
    local_cc = 0.0;
    local_88 = 0.0;
    local_84 = 0.0;
    local_80 = 0.0;
    local_7c = 0.0;
    do {
      *pfVar1 = 0.0;
      pfVar1[1] = 0.0;
      pfVar1[2] = 0.0;
      pfVar1 = pfVar1 + 3;
    } while (pfVar1 != afStack_18);
    cVar4 = convertObject(this,param_1,aOStack_d8);
    if (cVar4 != '\0') {
      local_e0 = (uint)local_e0._1_3_;
      std::
      __vec_deleter<dice::ref2::tool::BaseTracer::Object,std::allocator<dice::ref2::tool::BaseTracer::Object>>
      ::push_back(param_2,aOStack_d8,local_e0);
    }
  }
  return;
}


