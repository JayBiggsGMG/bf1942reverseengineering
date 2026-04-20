// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082E6B30


/* dice::ref2::world::(anonymous namespace)::ConsoleClass392::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass392::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ProjectileTemplate);
  return iVar1 != 0;
}

