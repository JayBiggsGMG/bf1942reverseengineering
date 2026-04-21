// Original: ~AIMain
// Cleaned: AIMain
// Address: 0x0847E610


/* dice::bf::ai::AIMain::~AIMain() */

void __thiscall dice::bf::ai::AIMain::~AIMain(AIMain *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  *(undefined ***)this = &PTR__AIMain_086fc9a8;
  *(undefined ***)(this + 4) = &PTR__AIMain_086fca20;
  for (iVar3 = 1; iVar2 = (**(code **)(*IAISettings::instance + 0x3c))(IAISettings::instance),
      iVar3 < iVar2 + 1; iVar3 = iVar3 + 1) {
    if (*(void **)(this + iVar3 * 4 + 0x98) != (void *)0x0) {
      operator_delete(*(void **)(this + iVar3 * 4 + 0x98));
      *(undefined4 *)(this + iVar3 * 4 + 0x98) = 0;
    }
  }
  operator_delete(*(void **)(this + 0xb0));
  piVar1 = *(int **)(this + 0xb4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0xbc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  iVar3 = *(int *)(this + 200);
  if (iVar3 != 0) {
    (**(code **)(*(int *)(iVar3 + 4) + 4))(iVar3 + 4);
  }
  iVar3 = *(int *)(this + 0xb8);
  if (iVar3 != 0) {
    (**(code **)(*(int *)(iVar3 + 4) + 4))(iVar3 + 4);
  }
  if (*(int *)(this + 0xd8) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::FrustumHolder*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::FrustumHolder*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::FrustumHolder*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0xd4) + 4));
    *(int *)(*(int *)(this + 0xd4) + 8) = *(int *)(this + 0xd4);
    *(undefined4 *)(*(int *)(this + 0xd4) + 4) = 0;
    *(int *)(*(int *)(this + 0xd4) + 0xc) = *(int *)(this + 0xd4);
    *(undefined4 *)(this + 0xd8) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::ai::FrustumHolder*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0xd4),1);
  std::
  _List_base<dice::bf::ai::AIMain::SoundEffect,std::allocator<dice::bf::ai::AIMain::SoundEffect>>::
  clear((_List_base<dice::bf::ai::AIMain::SoundEffect,std::allocator<dice::bf::ai::AIMain::SoundEffect>>
         *)(this + 0xd0));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0xd0),0x1c);
  std::_List_base<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>>::clear
            ((_List_base<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>> *)
             (this + 0x6c));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x6c),0xc);
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (*(float **)(this + 0x60),*(int *)(this + 0x68) - (int)*(float **)(this + 0x60) >> 2);
  for (iVar3 = *(int *)(this + 0x54); iVar3 != *(int *)(this + 0x58); iVar3 = iVar3 + 8) {
  }
  std::__simple_alloc<std::pair<float,float>,std::__default_alloc_template<true,0>>::deallocate
            (*(pair **)(this + 0x54),*(int *)(this + 0x5c) - (int)*(pair **)(this + 0x54) >> 3);
  for (iVar3 = *(int *)(this + 0x48); iVar3 != *(int *)(this + 0x4c); iVar3 = iVar3 + 8) {
  }
  std::__simple_alloc<std::pair<float,float>,std::__default_alloc_template<true,0>>::deallocate
            (*(pair **)(this + 0x48),*(int *)(this + 0x50) - (int)*(pair **)(this + 0x48) >> 3);
  for (iVar3 = *(int *)(this + 0x3c); iVar3 != *(int *)(this + 0x40); iVar3 = iVar3 + 8) {
  }
  std::__simple_alloc<std::pair<float,float>,std::__default_alloc_template<true,0>>::deallocate
            (*(pair **)(this + 0x3c),*(int *)(this + 0x44) - (int)*(pair **)(this + 0x3c) >> 3);
  IAIMain::~IAIMain((IAIMain *)(this + 4));
  IAITimer::~IAITimer((IAITimer *)this);
  operator_delete(this);
  return;
}

