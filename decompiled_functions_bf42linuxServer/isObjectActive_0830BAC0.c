// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0830BAC0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass601::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass601::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_AreaObjectTemplate);
  return iVar1 != 0;
}

