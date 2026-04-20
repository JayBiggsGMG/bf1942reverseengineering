// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082E5A80


/* dice::ref2::world::(anonymous namespace)::ConsoleClass387::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass387::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ProjectileTemplate);
  return iVar1 != 0;
}

