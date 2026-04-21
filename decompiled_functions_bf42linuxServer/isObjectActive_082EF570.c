// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082EF570


/* dice::ref2::world::(anonymous namespace)::ConsoleClass433::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass433::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ObjectSpawnerTemplate);
  return iVar1 != 0;
}

