/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Locale::loadAllLexicon
 * Entry: 003930d8
 * Naming: semantic
 */


/* dice::ref2::Locale::loadAllLexicon() */

void __thiscall dice::ref2::Locale::loadAllLexicon(Locale *this)

{
  Locale *pLVar1;
  string asStack_20 [32];
  
  for (pLVar1 = *(Locale **)(this + 0x18); pLVar1 != this + 0x14; pLVar1 = *(Locale **)(pLVar1 + 4))
  {
    std::string::string(asStack_20,(string *)(pLVar1 + 8));
    loadLexicon(this,asStack_20,0,0);
    std::string::~string(asStack_20);
  }
  return;
}


