// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0824DF00


/* dice::ref2::world::(anonymous namespace)::ConsoleClass68::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass68::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_EngineTemplate);
  return iVar1 != 0;
}

