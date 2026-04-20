// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x083127E0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass661::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass661::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ControlPointTemplate);
  return iVar1 != 0;
}

