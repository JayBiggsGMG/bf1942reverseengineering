/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ClassManager::unregisterServer
 * Entry: 00390978
 * Naming: semantic
 */


/* dice::ref2::ClassManager::unregisterServer(dice::ref2::IClassServer*) */

void __thiscall dice::ref2::ClassManager::unregisterServer(ClassManager *this,IClassServer *param_1)

{
  int *piVar1;
  int *piVar2;
  uint local_20;
  
  piVar2 = *(int **)(this + 8);
  piVar1 = piVar2 + *(int *)(this + 0xc);
  while( true ) {
    if (piVar2 == piVar1) {
      return;
    }
    if ((IClassServer *)*piVar2 == param_1) break;
    piVar2 = piVar2 + 1;
  }
  (**(code **)(*(int *)param_1 + 4))(param_1);
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
            ((longlong)(int)this + 8,piVar2,local_20);
  return;
}


