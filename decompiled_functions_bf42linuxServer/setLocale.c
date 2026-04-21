// Original: setLocale
// Cleaned: setLocale
// Address: 0x08362760


/* dice::ref2::Locale::setLocale(dice::ref2::LocaleId) */

void __thiscall dice::ref2::Locale::setLocale(Locale *param_1,undefined4 param_2)

{
  if (*(int *)param_1 == 9) {
    *(undefined4 *)param_1 = param_2;
    return;
  }
  *(undefined4 *)param_1 = param_2;
  removeAllLexicon(param_1);
  loadAllLexicon(param_1);
  return;
}

