/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkManager::removeObject
 * Entry: 0027f20c
 * Naming: semantic
 */


/* dice::ref2::io::NetworkManager::removeObject(unsigned short) */

void __thiscall dice::ref2::io::NetworkManager::removeObject(NetworkManager *this,ushort param_1)

{
  void *pvVar1;
  int iVar2;
  IPlayerObject *pIVar3;
  int *piVar4;
  ushort uStack0000001e;
  
  uStack0000001e = param_1;
  pvVar1 = (void *)(**(code **)(*(int *)this + 0x2c))(this,param_1);
  if (pvVar1 != (void *)0x0) {
    iVar2 = (**(code **)(**(int **)**(undefined4 **)((int)pvVar1 + 0xc) + 8))
                      (*(int **)**(undefined4 **)((int)pvVar1 + 0xc),0x57f7b4d2);
    if (iVar2 == 0) {
      std::
      __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
      ::erase_one<unsigned_short>((ushort *)(this + 0x14));
      std::
      __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
      ::erase_one<unsigned_short>((ushort *)(this + 0x20));
      std::
      __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
      ::erase_one<unsigned_short>((ushort *)(this + 0x2c));
      if ((bf::game != (int *)0x0) &&
         (piVar4 = (int *)(**(code **)(*bf::game + 8))(bf::game,0x1d4c1), piVar4 != (int *)0x0)) {
        (**(code **)(*piVar4 + 0x2a8))(piVar4,pvVar1);
      }
      if (pvVar1 != (void *)0x0) {
        std::
        __vec_deleter<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>
        ::~__vec_deleter((__vec_deleter<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>
                          *)((int)pvVar1 + 0xc));
        operator_delete(pvVar1);
      }
    }
    else {
      piVar4 = *(int **)(iVar2 + 8);
      if (piVar4 == (int *)0x0) {
        pIVar3 = (IPlayerObject *)0x0;
      }
      else {
        pIVar3 = (IPlayerObject *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
      }
      removeDescriptors(this,pIVar3);
    }
  }
  return;
}


