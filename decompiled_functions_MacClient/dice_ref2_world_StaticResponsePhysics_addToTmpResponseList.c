/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::StaticResponsePhysics::addToTmpResponseList
 * Entry: 00040854
 * Naming: semantic
 */


/* dice::ref2::world::StaticResponsePhysics::addToTmpResponseList(dice::ref2::world::IObject const*)
    */

void __thiscall
dice::ref2::world::StaticResponsePhysics::addToTmpResponseList
          (StaticResponsePhysics *this,IObject *param_1)

{
  char cVar2;
  IObject *pIVar1;
  uint local_20;
  int *local_1c [7];
  
  if (param_1 != (IObject *)0x0) {
    local_1c[0] = *(int **)(param_1 + 100);
    if (local_1c[0] != (int *)0x0) {
      cVar2 = (**(code **)(*local_1c[0] + 0x50))();
      if (cVar2 != '\0') {
        local_20 = local_20 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (&DAT_0097fb8c,local_1c,local_20);
      }
    }
    addToTmpResponseList(this,*(IObject **)(param_1 + 0x54));
    pIVar1 = (IObject *)(**(code **)(*(int *)param_1 + 0x74))(param_1);
    addToTmpResponseList(this,pIVar1);
  }
  return;
}


