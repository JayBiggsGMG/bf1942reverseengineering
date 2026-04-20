// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081D6CF0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass207::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass207::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_RotationalBundleTemplate);
  return iVar1 != 0;
}

