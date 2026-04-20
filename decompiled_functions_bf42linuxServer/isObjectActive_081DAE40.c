// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081DAE40


/* dice::ref2::world::(anonymous namespace)::ConsoleClass243::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass243::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SpawnPointTemplate);
  return iVar1 != 0;
}

