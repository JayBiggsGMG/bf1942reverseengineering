// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0807DFF0


/* dice::bf::(anonymous namespace)::ConsoleClass357::isObjectActive() const */

bool __regparm3 dice::bf::(anonymous_namespace)::ConsoleClass357::isObjectActive(void)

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

