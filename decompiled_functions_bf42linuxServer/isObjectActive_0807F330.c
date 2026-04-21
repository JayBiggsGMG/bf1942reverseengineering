// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0807F330


/* dice::bf::(anonymous namespace)::ConsoleClass364::isObjectActive() const */

bool __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass364::isObjectActive(ConsoleClass364 *this)

{
  int iVar1;
  
  if (game == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*game + 8))(game,120000);
  }
  return iVar1 != 0;
}

