// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x083130B0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass664::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass664::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ControlPointTemplate);
  return iVar1 != 0;
}

