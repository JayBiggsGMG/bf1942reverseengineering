// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082EB890


/* dice::ref2::world::(anonymous namespace)::ConsoleClass414::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass414::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ProjectileTemplate);
  return iVar1 != 0;
}

