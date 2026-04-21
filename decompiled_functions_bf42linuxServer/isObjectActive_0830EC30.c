// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0830EC30


/* dice::ref2::world::(anonymous namespace)::ConsoleClass643::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass643::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ControlPointTemplate);
  return iVar1 != 0;
}

