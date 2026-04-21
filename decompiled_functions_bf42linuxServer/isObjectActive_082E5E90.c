// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082E5E90


/* dice::ref2::world::(anonymous namespace)::ConsoleClass388::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass388::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ProjectileTemplate);
  return iVar1 != 0;
}

