// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0830F450


/* dice::ref2::world::(anonymous namespace)::ConsoleClass645::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass645::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ControlPointTemplate);
  return iVar1 != 0;
}

