// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08313640


/* dice::ref2::world::(anonymous namespace)::ConsoleClass665::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass665::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ControlPointTemplate);
  return iVar1 != 0;
}

