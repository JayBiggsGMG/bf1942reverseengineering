// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082BFB40


/* dice::ref2::world::(anonymous namespace)::ConsoleClass162::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass162::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_BFSoldierTemplate);
  return iVar1 != 0;
}

