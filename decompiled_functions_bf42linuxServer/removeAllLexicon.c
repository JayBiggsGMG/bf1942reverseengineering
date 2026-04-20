// Original: removeAllLexicon
// Cleaned: removeAllLexicon
// Address: 0x08362CC0


/* dice::ref2::Locale::removeAllLexicon() */

void __thiscall dice::ref2::Locale::removeAllLexicon(Locale *this)

{
  int *local_1c;
  
  local_1c = (int *)**(int **)(this + 4);
  if (local_1c != *(int **)(this + 4)) {
    do {
      operator_delete((void *)local_1c[2]);
      local_1c = (int *)*local_1c;
    } while (local_1c != (int *)*(int *)(this + 4));
  }
  std::_List_base<dice::ref2::tool::ILexicon*,std::allocator<dice::ref2::tool::ILexicon*>>::clear
            ((_List_base<dice::ref2::tool::ILexicon*,std::allocator<dice::ref2::tool::ILexicon*>> *)
             (this + 4));
  return;
}

