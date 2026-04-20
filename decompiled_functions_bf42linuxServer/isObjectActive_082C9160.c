// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082C9160


/* dice::ref2::world::(anonymous namespace)::ConsoleClass218::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass218::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_AnimatedBundleTemplate);
  return iVar1 != 0;
}

