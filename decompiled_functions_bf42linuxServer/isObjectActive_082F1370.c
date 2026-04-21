// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082F1370


/* dice::ref2::world::(anonymous namespace)::ConsoleClass448::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass448::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FlagBaseTemplate);
  return iVar1 != 0;
}

