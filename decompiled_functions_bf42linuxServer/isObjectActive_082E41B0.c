// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082E41B0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass381::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass381::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ProjectileTemplate);
  return iVar1 != 0;
}

