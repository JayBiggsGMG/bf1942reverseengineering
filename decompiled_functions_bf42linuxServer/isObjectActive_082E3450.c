// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082E3450


/* dice::ref2::world::(anonymous namespace)::ConsoleClass378::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass378::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ProjectileTemplate);
  return iVar1 != 0;
}

