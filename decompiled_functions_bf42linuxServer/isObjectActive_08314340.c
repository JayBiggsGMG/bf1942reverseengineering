// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08314340


/* dice::ref2::world::(anonymous namespace)::ConsoleClass670::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass670::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ObjectiveTemplate);
  return iVar1 != 0;
}

