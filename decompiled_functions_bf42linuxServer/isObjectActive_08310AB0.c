// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08310AB0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass651::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass651::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ControlPointTemplate);
  return iVar1 != 0;
}

