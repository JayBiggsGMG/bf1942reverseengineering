// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082E7F80


/* dice::ref2::world::(anonymous namespace)::ConsoleClass397::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass397::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ProjectileTemplate);
  return iVar1 != 0;
}

