/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::QuadTreeCuller::destroyObject
 * Entry: 001a8c20
 * Naming: semantic
 */


/* dice::ref2::world::QuadTreeCuller::destroyObject(unsigned int) */

void __thiscall dice::ref2::world::QuadTreeCuller::destroyObject(QuadTreeCuller *this,uint param_1)

{
  int *piVar1;
  int *piVar2;
  undefined1 auStack_30 [4];
  int local_2c [11];
  
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 != piVar2 + *(int *)(param_1 + 0x18) * 2) {
    for (; piVar2 != (int *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18) * 8);
        piVar2 = piVar2 + 2) {
      piVar1 = (int *)*piVar2;
      local_2c[0] = piVar2[1];
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_30,piVar1 + 10,local_2c);
      for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
        *piVar1 = *piVar1 + -1;
      }
    }
  }
  DAT_009a2fbc = DAT_009a2fbc + -1;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x18) != 0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    std::__vec_deleter<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>
    ::~__vec_deleter((__vec_deleter<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>
                      *)(param_1 + 0x14));
    (**(code **)(*objectMemoryPool + 0x10))(objectMemoryPool,param_1);
  }
  return;
}


