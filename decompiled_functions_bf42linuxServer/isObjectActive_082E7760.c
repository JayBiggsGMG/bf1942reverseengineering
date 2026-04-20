// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082E7760


/* dice::ref2::world::(anonymous namespace)::ConsoleClass395::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass395::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ProjectileTemplate);
  return iVar1 != 0;
}

