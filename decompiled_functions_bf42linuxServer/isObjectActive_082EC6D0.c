// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082EC6D0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass421::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass421::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ObjectSpawnerTemplate);
  return iVar1 != 0;
}

