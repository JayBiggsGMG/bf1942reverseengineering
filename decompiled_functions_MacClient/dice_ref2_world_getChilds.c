/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::getChilds
 * Entry: 001bc77c
 * Naming: semantic
 */


/* dice::ref2::world::getChilds(dice::ref2::world::IObject*,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::ref2::world::ObjectPredicator*, dice::ref2::world::ObjectPredicator*) */

void dice::ref2::world::getChilds
               (IObject *param_1,vector *param_2,ObjectPredicator *param_3,ObjectPredicator *param_4
               )

{
  char cVar3;
  IObject *pIVar1;
  int *piVar2;
  IObject *pIStack00000018;
  uint local_30;
  
  pIStack00000018 = param_1;
  if ((param_4 != (ObjectPredicator *)0x0) &&
     (cVar3 = (*(code *)**(undefined4 **)param_4)(param_4,param_1), cVar3 != '\0')) {
    return;
  }
  if ((param_3 == (ObjectPredicator *)0x0) ||
     (cVar3 = (*(code *)**(undefined4 **)param_3)(param_3,pIStack00000018), cVar3 != '\0')) {
    local_30 = local_30 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&stack0x00000018,local_30);
  }
  pIVar1 = (IObject *)(**(code **)(*(int *)pIStack00000018 + 0x74))();
  if (pIVar1 == (IObject *)0x0) {
    pIVar1 = (IObject *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)pIVar1 + 8))(pIVar1,0xc4e0);
    if (piVar2 != (int *)0x0) {
      LodObject::m_forceHighestLod = 1;
      pIVar1 = (IObject *)(**(code **)(*piVar2 + 0x28))();
      LodObject::m_forceHighestLod = 0;
    }
  }
  for (; pIVar1 != (IObject *)0x0; pIVar1 = *(IObject **)(pIVar1 + 0x54)) {
    getChilds(pIVar1,param_2,param_3,param_4);
  }
  return;
}


