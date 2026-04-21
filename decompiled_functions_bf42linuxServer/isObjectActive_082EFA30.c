// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082EFA30


/* dice::ref2::world::(anonymous namespace)::ConsoleClass434::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass434::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ObjectSpawnerTemplate);
  return iVar1 != 0;
}

