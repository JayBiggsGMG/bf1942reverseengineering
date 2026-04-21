// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08250C60


/* dice::ref2::world::(anonymous namespace)::ConsoleClass90::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass90::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FloatingBundleTemplate);
  return iVar1 != 0;
}

