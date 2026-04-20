// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081CDA50


/* dice::ref2::world::(anonymous namespace)::ConsoleClass128::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass128::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SimpleObjectTemplate);
  return iVar1 != 0;
}

