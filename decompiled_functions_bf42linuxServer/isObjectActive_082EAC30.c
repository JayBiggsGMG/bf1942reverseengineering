// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082EAC30


/* dice::ref2::world::(anonymous namespace)::ConsoleClass410::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass410::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ProjectileTemplate);
  return iVar1 != 0;
}

