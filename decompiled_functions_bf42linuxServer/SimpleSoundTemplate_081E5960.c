// Original: ~SimpleSoundTemplate
// Cleaned: SimpleSoundTemplate
// Address: 0x081E5960


/* dice::ref2::world::SimpleSoundTemplate::~SimpleSoundTemplate() */

void __thiscall
dice::ref2::world::SimpleSoundTemplate::~SimpleSoundTemplate(SimpleSoundTemplate *this)

{
  releaseSoundScript();
  std::_List_base<std::string,std::allocator<std::string>>::clear
            ((_List_base<std::string,std::allocator<std::string>> *)(this + 8));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 8),0xc);
  std::_List_base<dice::bf::IPerformanceTemplate*,std::allocator<dice::bf::IPerformanceTemplate*>>::
  clear((_List_base<dice::bf::IPerformanceTemplate*,std::allocator<dice::bf::IPerformanceTemplate*>>
         *)this);
  std::__default_alloc_template<true,0>::deallocate(*(void **)this,0xc);
  return;
}

