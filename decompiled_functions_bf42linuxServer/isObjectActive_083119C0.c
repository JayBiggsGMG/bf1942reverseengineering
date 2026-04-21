// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x083119C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass657::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass657::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ControlPointTemplate);
  return iVar1 != 0;
}

