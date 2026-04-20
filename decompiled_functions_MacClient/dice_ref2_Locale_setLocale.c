/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Locale::setLocale
 * Entry: 00392d34
 * Naming: semantic
 */


/* dice::ref2::Locale::setLocale(dice::ref2::LocaleId) */

void __thiscall dice::ref2::Locale::setLocale(Locale *this,undefined4 param_2)

{
  if (*(int *)this == 9) {
    *(undefined4 *)this = param_2;
  }
  else {
    *(undefined4 *)this = param_2;
    removeAllLexicon(this);
    loadAllLexicon(this);
  }
  return;
}


