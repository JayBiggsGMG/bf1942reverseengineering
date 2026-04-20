// Original: getLanguageStr
// Cleaned: getLanguageStr
// Address: 0x080CE9B0


/* dice::bf::Setup::getLanguageStr() */

undefined4 dice::bf::Setup::getLanguageStr(void)

{
  undefined4 in_stack_00000004;
  Setup *in_stack_00000008;
  
  getLanguageId(in_stack_00000008);
  ref2::Locale::getLanguage();
  return in_stack_00000004;
}

