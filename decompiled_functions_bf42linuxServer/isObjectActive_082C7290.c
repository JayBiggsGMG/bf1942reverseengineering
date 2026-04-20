// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082C7290


/* dice::ref2::world::(anonymous namespace)::ConsoleClass200::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass200::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_BFSoldierTemplate);
  return iVar1 != 0;
}

