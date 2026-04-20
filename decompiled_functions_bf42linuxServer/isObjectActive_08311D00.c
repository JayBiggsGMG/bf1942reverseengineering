// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08311D00


/* dice::ref2::world::(anonymous namespace)::ConsoleClass658::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass658::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ControlPointTemplate);
  return iVar1 != 0;
}

