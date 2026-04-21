// Original: allocate
// Cleaned: allocate
// Address: 0x081AA770


/* std::allocator<std::_List_node<dice::ref2::world::ObjectManager::Message> >::allocate(unsigned
   int, void const*) */

undefined4
std::allocator<std::_List_node<dice::ref2::world::ObjectManager::Message>>::allocate
          (uint param_1,void *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 != (void *)0x0) {
    if (param_2 < (void *)0xccccccd) {
      uVar1 = __default_alloc_template<true,0>::allocate((int)param_2 * 0x14);
    }
    else {
      __throw_bad_alloc();
    }
  }
  return uVar1;
}

