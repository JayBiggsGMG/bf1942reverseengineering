// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082E2740


/* dice::ref2::world::(anonymous namespace)::ConsoleClass370::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass370::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsBundleTemplate);
  return iVar1 != 0;
}

