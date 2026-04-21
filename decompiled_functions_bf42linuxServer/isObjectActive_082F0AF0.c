// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082F0AF0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass442::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass442::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FlagTemplate);
  return iVar1 != 0;
}

