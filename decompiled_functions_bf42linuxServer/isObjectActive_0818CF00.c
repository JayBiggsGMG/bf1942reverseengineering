// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0818CF00


/* dice::ref2::world::(anonymous namespace)::ConsoleClass425::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass425::isObjectActive(void)

{
  int iVar1;
  
  LocalActiveObjectTemplate::mFlag = 2;
  iVar1 = (**(code **)(*objectTemplateManager + 0x40))(objectTemplateManager);
  return ((iVar1 == 0) - 1 & 0x8725548) != 0;
}

