// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082F06E0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass437::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass437::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ObjectSpawnerTemplate);
  return iVar1 != 0;
}

