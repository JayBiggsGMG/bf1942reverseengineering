// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081CA130


/* dice::ref2::world::(anonymous namespace)::ConsoleClass111::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass111::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SimpleObjectTemplate);
  return iVar1 != 0;
}

