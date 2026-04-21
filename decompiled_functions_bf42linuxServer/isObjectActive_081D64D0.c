// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081D64D0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass204::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass204::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_RotationalBundleTemplate);
  return iVar1 != 0;
}

