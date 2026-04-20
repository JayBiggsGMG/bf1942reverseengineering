// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081CF2B0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass134::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass134::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SimpleObjectTemplate);
  return iVar1 != 0;
}

