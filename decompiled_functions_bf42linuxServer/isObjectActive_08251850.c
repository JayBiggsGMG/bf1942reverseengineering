// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08251850


/* dice::ref2::world::(anonymous namespace)::ConsoleClass97::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass97::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_LandingGearTemplate);
  return iVar1 != 0;
}

