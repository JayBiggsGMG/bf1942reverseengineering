// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082E1290


/* dice::ref2::world::(anonymous namespace)::ConsoleClass365::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass365::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsBundleTemplate);
  return iVar1 != 0;
}

