// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08300E20


/* dice::ref2::world::(anonymous namespace)::ConsoleClass543::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass543::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ActiveKitPartTemplate);
  return iVar1 != 0;
}

