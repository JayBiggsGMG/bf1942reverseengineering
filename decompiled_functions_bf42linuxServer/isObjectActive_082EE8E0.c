// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082EE8E0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass430::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass430::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ObjectSpawnerTemplate);
  return iVar1 != 0;
}

