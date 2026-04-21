// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0830FE20


/* dice::ref2::world::(anonymous namespace)::ConsoleClass648::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass648::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ControlPointTemplate);
  return iVar1 != 0;
}

