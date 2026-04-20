// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082ED770


/* dice::ref2::world::(anonymous namespace)::ConsoleClass426::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass426::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ObjectSpawnerTemplate);
  return iVar1 != 0;
}

