// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081D4A60


/* dice::ref2::world::(anonymous namespace)::ConsoleClass188::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass188::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_RotationalBundleTemplate);
  return iVar1 != 0;
}

