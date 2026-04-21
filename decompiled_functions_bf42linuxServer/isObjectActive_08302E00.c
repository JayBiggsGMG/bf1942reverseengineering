// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08302E00


/* dice::ref2::world::(anonymous namespace)::ConsoleClass553::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass553::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ActiveKitPartTemplate);
  return iVar1 != 0;
}

