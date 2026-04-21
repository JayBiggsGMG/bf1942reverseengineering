// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081CCE20


/* dice::ref2::world::(anonymous namespace)::ConsoleClass124::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass124::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SimpleObjectTemplate);
  return iVar1 != 0;
}

