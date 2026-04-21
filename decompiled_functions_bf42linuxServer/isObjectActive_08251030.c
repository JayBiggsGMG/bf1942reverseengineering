// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08251030


/* dice::ref2::world::(anonymous namespace)::ConsoleClass95::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass95::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_LandingGearTemplate);
  return iVar1 != 0;
}

