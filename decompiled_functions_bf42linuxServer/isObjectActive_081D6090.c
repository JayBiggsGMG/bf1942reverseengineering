// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081D6090


/* dice::ref2::world::(anonymous namespace)::ConsoleClass203::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass203::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_RotationalBundleTemplate);
  return iVar1 != 0;
}

