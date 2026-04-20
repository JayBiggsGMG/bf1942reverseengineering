/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::removePart
 * Entry: 000dc08c
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::removePart(dice::ref2::world::IPlayerObject*) */

undefined8 __thiscall
dice::ref2::world::BFSoldier::removePart(BFSoldier *this,IPlayerObject *param_1)

{
  int iVar1;
  int iVar2;
  uint local_20;
  
  if (param_1 != (IPlayerObject *)0x0) {
    iVar2 = *(int *)(this + 0x288);
    iVar1 = iVar2 + *(int *)(this + 0x28c) * 0x10;
    for (; iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
      if (*(IPlayerObject **)(iVar2 + 4) == param_1) {
        (**(code **)(*(int *)this + 0x7c))((longlong)(int)this);
        local_20 = (uint)local_20._1_3_;
        std::
        __vec_deleter<dice::ref2::world::ChildToSkeleton,std::allocator<dice::ref2::world::ChildToSkeleton>>
        ::erase((longlong)(int)this + 0x288,iVar2,local_20);
        return 1;
      }
    }
  }
  return 0;
}


