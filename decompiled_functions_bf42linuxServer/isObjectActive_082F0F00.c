// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082F0F00


/* dice::ref2::world::(anonymous namespace)::ConsoleClass443::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass443::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FlagTemplate);
  return iVar1 != 0;
}

