// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082EE0C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass428::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass428::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ObjectSpawnerTemplate);
  return iVar1 != 0;
}

