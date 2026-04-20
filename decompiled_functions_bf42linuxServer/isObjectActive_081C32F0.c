// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081C32F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass81::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass81::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SimpleObjectTemplate);
  return iVar1 != 0;
}

