// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0824E720


/* dice::ref2::world::(anonymous namespace)::ConsoleClass70::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass70::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_EngineTemplate);
  return iVar1 != 0;
}

