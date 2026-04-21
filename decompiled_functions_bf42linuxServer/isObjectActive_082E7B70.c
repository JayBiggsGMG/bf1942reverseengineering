// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082E7B70


/* dice::ref2::world::(anonymous namespace)::ConsoleClass396::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass396::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ProjectileTemplate);
  return iVar1 != 0;
}

