// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08311680


/* dice::ref2::world::(anonymous namespace)::ConsoleClass656::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass656::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ControlPointTemplate);
  return iVar1 != 0;
}

