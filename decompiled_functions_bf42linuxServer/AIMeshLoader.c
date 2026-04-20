// Original: ~AIMeshLoader
// Cleaned: AIMeshLoader
// Address: 0x084806E0


/* dice::bf::ai::AIMeshLoader::~AIMeshLoader() */

void __thiscall dice::bf::ai::AIMeshLoader::~AIMeshLoader(AIMeshLoader *this)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *local_2c [7];
  
  *(undefined ***)this = &PTR__AIMeshLoader_086fcad8;
  local_2c[0] = *(undefined4 **)(*(int *)(this + 4) + 8);
  puVar2 = *(undefined4 **)(this + 4);
  if (local_2c[0] != puVar2) {
    do {
      piVar1 = (int *)local_2c[0][5];
      if (piVar1 != (int *)0x0) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0x18))(piVar1);
        operator_delete((void *)local_2c[0][5]);
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
      puVar2 = *(undefined4 **)(this + 4);
    } while (local_2c[0] != puVar2);
  }
  if (*(_Rb_tree_node **)(this + 8) != (_Rb_tree_node *)0x0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::geom::IGeometry*>,std::_Select1st<std::pair<std::string_const,dice::ref2::geom::IGeometry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::geom::IGeometry*>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 8));
    *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
    *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
    *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
    *(undefined4 *)(this + 8) = 0;
    puVar2 = *(undefined4 **)(this + 4);
  }
  if (std::__default_alloc_template<true,0>::_S_force_new < 1) {
    pthread_mutex_lock((pthread_mutex_t *)
                       std::__default_alloc_template<true,0>::_S_node_allocator_lock);
    *puVar2 = std::__default_alloc_template<true,0>::_S_free_list._8_4_;
    std::__default_alloc_template<true,0>::_S_free_list._8_4_ = puVar2;
    pthread_mutex_unlock
              ((pthread_mutex_t *)std::__default_alloc_template<true,0>::_S_node_allocator_lock);
  }
  else {
    operator_delete(puVar2);
  }
  IAIMeshLoader::~IAIMeshLoader((IAIMeshLoader *)this);
  return;
}

