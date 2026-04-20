/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExcelLexicon::~ExcelLexicon
 * Entry: 005fdc24
 * Naming: semantic
 */


/* dice::meme::ExcelLexicon::~ExcelLexicon() */

void __thiscall dice::meme::ExcelLexicon::~ExcelLexicon(ExcelLexicon *this)

{
  if (*(void **)(this + 0x3000) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x3000));
  }
  std::string::~string((string *)(this + 0x3004));
  ___cxa_vec_cleanup(this,0x400,0xc,
                     std::
                     vector<dice::meme::ExcelLexicon::Element,std::allocator<dice::meme::ExcelLexicon::Element>>
                     ::~vector);
  return;
}


