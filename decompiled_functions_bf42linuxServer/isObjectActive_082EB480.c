// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082EB480


/* dice::ref2::world::(anonymous namespace)::ConsoleClass412::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass412::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ProjectileTemplate);
  return iVar1 != 0;
}

