// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x083121A0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass659::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass659::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ControlPointTemplate);
  return iVar1 != 0;
}

