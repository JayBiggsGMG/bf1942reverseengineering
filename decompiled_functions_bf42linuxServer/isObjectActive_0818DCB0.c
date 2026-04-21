// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0818DCB0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass428::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass428::isObjectActive(void)

{
  int iVar1;
  
  LocalActiveObjectTemplate::mFlag = 0x10;
  iVar1 = (**(code **)(*objectTemplateManager + 0x40))(objectTemplateManager);
  return ((iVar1 == 0) - 1 & 0x8725548) != 0;
}

