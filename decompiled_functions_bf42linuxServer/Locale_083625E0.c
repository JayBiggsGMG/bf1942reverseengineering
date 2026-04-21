// Original: ~Locale
// Cleaned: Locale
// Address: 0x083625E0


/* dice::ref2::Locale::~Locale() */

void __thiscall dice::ref2::Locale::~Locale(Locale *this)

{
  removeAllLexicon(this);
  std::_List_base<std::string,std::allocator<std::string>>::clear
            ((_List_base<std::string,std::allocator<std::string>> *)(this + 8));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 8),0xc);
  std::_List_base<dice::ref2::tool::ILexicon*,std::allocator<dice::ref2::tool::ILexicon*>>::clear
            ((_List_base<dice::ref2::tool::ILexicon*,std::allocator<dice::ref2::tool::ILexicon*>> *)
             (this + 4));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 4),0xc);
  return;
}

