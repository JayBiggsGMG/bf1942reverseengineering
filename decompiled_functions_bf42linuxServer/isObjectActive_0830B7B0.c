// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0830B7B0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass597::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass597::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ObstacleTemplate);
  return iVar1 != 0;
}

