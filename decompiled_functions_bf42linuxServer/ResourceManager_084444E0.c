// Original: ~ResourceManager
// Cleaned: ResourceManager
// Address: 0x084444E0


/* dice::ref2::io::ResourceManager::~ResourceManager() */

void __thiscall dice::ref2::io::ResourceManager::~ResourceManager(ResourceManager *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x30);
  *(undefined ***)this = &PTR_addRef_086f9e48;
  *(undefined ***)(this + 4) = &PTR_addRef_086f9e9c;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0x2c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  if (*(int *)(this + 0x14) != 0) {
    std::
    _Rb_tree<dice::ref2::io::IResource*,std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>,std::_Select1st<std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>>,std::less<dice::ref2::io::IResource*>,std::allocator<std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>>>
    ::_M_erase((_Rb_tree<dice::ref2::io::IResource*,std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>,std::_Select1st<std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>>,std::less<dice::ref2::io::IResource*>,std::allocator<std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>>>
                *)(this + 0x10),*(_Rb_tree_node **)(*(int *)(this + 0x10) + 4));
    *(int *)(*(int *)(this + 0x10) + 8) = *(int *)(this + 0x10);
    *(undefined4 *)(*(int *)(this + 0x10) + 4) = 0;
    *(int *)(*(int *)(this + 0x10) + 0xc) = *(int *)(this + 0x10);
    *(undefined4 *)(this + 0x14) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x10),1);
  std::_List_base<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>::clear
            ((_List_base<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>
              *)(this + 0xc));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0xc),0x1c);
  operator_delete(this);
  return;
}

