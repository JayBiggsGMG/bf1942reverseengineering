// Original: SimpleSoundTemplate
// Cleaned: SimpleSoundTemplate
// Address: 0x081E5920


/* dice::ref2::world::SimpleSoundTemplate::SimpleSoundTemplate() */

void __thiscall
dice::ref2::world::SimpleSoundTemplate::SimpleSoundTemplate(SimpleSoundTemplate *this)

{
  undefined4 uVar1;
  
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::bf::IPerformanceTemplate*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)this = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)this + 4) = *(int *)this;
  uVar1 = std::__simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 8) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 8) + 4) = *(int *)(this + 8);
  this[4] = (SimpleSoundTemplate)0x0;
  return;
}

