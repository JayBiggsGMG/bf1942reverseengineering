// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08312AB0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass662::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass662::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ControlPointTemplate);
  return iVar1 != 0;
}

