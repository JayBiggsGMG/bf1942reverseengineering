// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082E5260


/* dice::ref2::world::(anonymous namespace)::ConsoleClass385::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass385::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ProjectileTemplate);
  return iVar1 != 0;
}

