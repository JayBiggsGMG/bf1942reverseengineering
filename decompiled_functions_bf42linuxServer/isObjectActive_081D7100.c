// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081D7100


/* dice::ref2::world::(anonymous namespace)::ConsoleClass208::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass208::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_RotationalBundleTemplate);
  return iVar1 != 0;
}

