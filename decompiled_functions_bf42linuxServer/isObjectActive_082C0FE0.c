// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082C0FE0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass167::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass167::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_BFSoldierTemplate);
  return iVar1 != 0;
}

