// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081C9A70


/* dice::ref2::world::(anonymous namespace)::ConsoleClass110::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass110::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SimpleObjectTemplate);
  return iVar1 != 0;
}

