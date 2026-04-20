// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0830BEC0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass602::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass602::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_AreaObjectTemplate);
  return iVar1 != 0;
}

