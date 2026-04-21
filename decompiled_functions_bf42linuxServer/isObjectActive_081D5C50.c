// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081D5C50


/* dice::ref2::world::(anonymous namespace)::ConsoleClass202::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass202::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_RotationalBundleTemplate);
  return iVar1 != 0;
}

