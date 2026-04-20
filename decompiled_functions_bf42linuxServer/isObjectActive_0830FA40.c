// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0830FA40


/* dice::ref2::world::(anonymous namespace)::ConsoleClass647::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass647::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ControlPointTemplate);
  return iVar1 != 0;
}

