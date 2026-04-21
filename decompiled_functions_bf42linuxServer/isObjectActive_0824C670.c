// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0824C670


/* dice::ref2::world::(anonymous namespace)::ConsoleClass62::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass62::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_EngineTemplate);
  return iVar1 != 0;
}

