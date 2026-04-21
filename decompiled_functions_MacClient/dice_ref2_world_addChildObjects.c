/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::addChildObjects
 * Entry: 001a3dfc
 * Naming: semantic
 */


/* dice::ref2::world::addChildObjects(dice::ref2::world::ICompositeObject*,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::ref2::world::ObjectPredicator*) */

void dice::ref2::world::addChildObjects
               (ICompositeObject *param_1,vector *param_2,ObjectPredicator *param_3)

{
  char cVar2;
  ICompositeObject *pIVar1;
  ICompositeObject *pIStack00000018;
  uint local_20;
  
  while( true ) {
    if (param_1 == (ICompositeObject *)0x0) break;
    pIStack00000018 = param_1;
    if ((*(uint *)(param_1 + 4) & 1) == 0) {
      if ((param_3 == (ObjectPredicator *)0x0) ||
         (cVar2 = (*(code *)**(undefined4 **)param_3)(param_3,param_1), cVar2 != '\0')) {
        local_20 = local_20 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (param_2,&stack0x00000018,local_20);
      }
      pIVar1 = (ICompositeObject *)(**(code **)(*(int *)pIStack00000018 + 0x74))();
      if (pIVar1 != (ICompositeObject *)0x0) {
        addChildObjects(pIVar1,param_2,param_3);
      }
    }
    param_1 = *(ICompositeObject **)(pIStack00000018 + 0x54);
  }
  return;
}


