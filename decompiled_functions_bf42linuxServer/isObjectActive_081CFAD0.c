// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081CFAD0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass137::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass137::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SimpleObjectTemplate);
  return iVar1 != 0;
}

