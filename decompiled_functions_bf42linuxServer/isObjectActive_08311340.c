// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08311340


/* dice::ref2::world::(anonymous namespace)::ConsoleClass655::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass655::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ControlPointTemplate);
  return iVar1 != 0;
}

