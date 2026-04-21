// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081D45F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass187::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass187::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_RotationalBundleTemplate);
  return iVar1 != 0;
}

