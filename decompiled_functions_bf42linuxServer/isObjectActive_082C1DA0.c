// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082C1DA0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass171::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass171::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_BFSoldierTemplate);
  return iVar1 != 0;
}

