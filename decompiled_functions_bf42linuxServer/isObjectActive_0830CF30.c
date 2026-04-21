// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0830CF30


/* dice::ref2::world::(anonymous namespace)::ConsoleClass636::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass636::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ControlPointTemplate);
  return iVar1 != 0;
}

