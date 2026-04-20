/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkManager::removeDescriptors
 * Entry: 0027f3f4
 * Naming: semantic
 */


/* dice::ref2::io::NetworkManager::removeDescriptors(dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::io::NetworkManager::removeDescriptors(NetworkManager *this,IPlayerObject *param_1)

{
  ulonglong uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *local_30;
  int local_2c;
  undefined4 local_28;
  
  local_30 = (int *)0x0;
  local_2c = 0;
  local_28 = 0;
  getAllPlayerControlObjects(this,param_1,(vector *)&local_30);
  piVar2 = local_30;
  if ((local_2c == 0) && (*(int *)(param_1 + 0x68) != 0)) {
    uVar1 = (**(code **)(*(int *)this + 0x2c))(this,*(undefined2 *)(*(int *)(param_1 + 0x68) + 4));
    std::
    __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
    ::erase_one<unsigned_short>((ushort *)(this + 4));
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
       (piVar2 = (int *)(**(code **)(*bf::game + 8))(bf::game,0x1d4c1), piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x2a8))(piVar2,uVar1);
    }
    piVar2 = local_30;
    if ((uVar1 & 0xffffffff) != 0) {
      std::
      __vec_deleter<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>
      ::~__vec_deleter((__vec_deleter<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>
                        *)((int)(void *)uVar1 + 0xc));
      operator_delete((void *)uVar1);
      piVar2 = local_30;
    }
  }
  for (; piVar2 != local_30 + local_2c; piVar2 = piVar2 + 1) {
    piVar4 = (int *)*piVar2;
    if (piVar4 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
    }
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x68) != 0)) {
      uVar1 = (**(code **)(*(int *)this + 0x2c))(this,*(undefined2 *)(*(int *)(iVar3 + 0x68) + 4));
      std::
      __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
      ::erase_one<unsigned_short>((ushort *)(this + 4));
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
        (**(code **)(*piVar4 + 0x2a8))(piVar4,uVar1);
      }
      if ((uVar1 & 0xffffffff) != 0) {
        std::
        __vec_deleter<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>
        ::~__vec_deleter((__vec_deleter<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>
                          *)((int)(void *)uVar1 + 0xc));
        operator_delete((void *)uVar1);
      }
    }
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_30);
  return;
}


