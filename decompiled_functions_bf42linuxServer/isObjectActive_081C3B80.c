// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081C3B80


/* dice::ref2::world::(anonymous namespace)::ConsoleClass83::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass83::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SimpleObjectTemplate);
  return iVar1 != 0;
}

