// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082C7FC0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass213::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass213::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_AnimatedBundleTemplate);
  return iVar1 != 0;
}

