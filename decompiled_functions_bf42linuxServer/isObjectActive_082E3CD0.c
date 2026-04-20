// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082E3CD0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass380::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass380::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ProjectileTemplate);
  return iVar1 != 0;
}

