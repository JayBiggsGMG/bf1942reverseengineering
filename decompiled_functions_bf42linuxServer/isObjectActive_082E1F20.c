// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082E1F20


/* dice::ref2::world::(anonymous namespace)::ConsoleClass368::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass368::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsBundleTemplate);
  return iVar1 != 0;
}

