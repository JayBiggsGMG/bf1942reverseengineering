// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082F02D0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass436::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass436::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ObjectSpawnerTemplate);
  return iVar1 != 0;
}

