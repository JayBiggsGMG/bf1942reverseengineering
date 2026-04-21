// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081D0600


/* dice::ref2::world::(anonymous namespace)::ConsoleClass143::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass143::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SimpleObjectTemplate);
  return iVar1 != 0;
}

