// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081C56C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass91::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass91::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SimpleObjectTemplate);
  return iVar1 != 0;
}

