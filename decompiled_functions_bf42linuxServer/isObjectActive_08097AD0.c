// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08097AD0


/* dice::bf::(anonymous namespace)::ConsoleClass593::isObjectActive() const */

bool __regparm3 dice::bf::(anonymous_namespace)::ConsoleClass593::isObjectActive(void)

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

