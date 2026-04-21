// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08251C60


/* dice::ref2::world::(anonymous namespace)::ConsoleClass98::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass98::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_LandingGearTemplate);
  return iVar1 != 0;
}

