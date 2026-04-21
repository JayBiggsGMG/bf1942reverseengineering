/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ExcelLexicon::~ExcelLexicon
 * Entry: 0021a100
 * Naming: semantic
 */


/* dice::ref2::tool::ExcelLexicon::~ExcelLexicon() */

void __thiscall dice::ref2::tool::ExcelLexicon::~ExcelLexicon(ExcelLexicon *this)

{
  *(undefined ***)this = &PTR_addRef_009139c8;
  if (*(void **)(this + 0x3008) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x3008));
  }
  std::string::~string((string *)(this + 0x300c));
  ___cxa_vec_cleanup((longlong)(int)this + 8,0x400,0xc,
                     std::
                     vector<dice::ref2::tool::ExcelLexicon::Element,std::allocator<dice::ref2::tool::ExcelLexicon::Element>>
                     ::~vector);
  operator_delete(this);
  return;
}


