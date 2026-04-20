// Original: removeWriteProtection
// Cleaned: removeWriteProtection
// Address: 0x080D1C80


/* dice::bf::removeWriteProtection(std::string) */

void dice::bf::removeWriteProtection(int *param_1)

{
  *(undefined1 *)(*param_1 + *(int *)(*param_1 + -0xc)) = std::string::_Rep::_S_terminal;
  chmod((char *)*param_1,0x180);
  return;
}

