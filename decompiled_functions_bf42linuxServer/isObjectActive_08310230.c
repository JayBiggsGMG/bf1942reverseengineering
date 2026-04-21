// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08310230


/* dice::ref2::world::(anonymous namespace)::ConsoleClass649::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass649::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ControlPointTemplate);
  return iVar1 != 0;
}

