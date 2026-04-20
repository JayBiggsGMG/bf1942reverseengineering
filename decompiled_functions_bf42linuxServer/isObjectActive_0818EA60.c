// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0818EA60


/* dice::ref2::world::(anonymous namespace)::ConsoleClass431::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass431::isObjectActive(void)

{
  int iVar1;
  
  LocalActiveObjectTemplate::mFlag = 0x80;
  iVar1 = (**(code **)(*objectTemplateManager + 0x40))(objectTemplateManager);
  return ((iVar1 == 0) - 1 & 0x8725548) != 0;
}

