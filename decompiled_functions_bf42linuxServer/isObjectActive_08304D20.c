// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08304D20


/* dice::ref2::world::(anonymous namespace)::ConsoleClass560::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass560::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ActiveKitPartTemplate);
  return iVar1 != 0;
}

