// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082E8BB0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass401::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass401::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ProjectileTemplate);
  return iVar1 != 0;
}

