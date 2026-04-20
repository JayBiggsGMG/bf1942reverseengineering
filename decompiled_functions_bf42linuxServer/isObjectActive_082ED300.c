// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082ED300


/* dice::ref2::world::(anonymous namespace)::ConsoleClass425::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass425::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ObjectSpawnerTemplate);
  return iVar1 != 0;
}

