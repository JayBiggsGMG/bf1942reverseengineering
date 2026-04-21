// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082EA000


/* dice::ref2::world::(anonymous namespace)::ConsoleClass406::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass406::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ProjectileTemplate);
  return iVar1 != 0;
}

