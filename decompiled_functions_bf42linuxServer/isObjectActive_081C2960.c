// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081C2960


/* dice::ref2::world::(anonymous namespace)::ConsoleClass72::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass72::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ObjectTemplate);
  return iVar1 != 0;
}

