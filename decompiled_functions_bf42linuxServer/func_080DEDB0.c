// Original: set
// Cleaned: func_080DEDB0
// Address: 0x080DEDB0


/* dice::bf::Vars::set(std::string, std::string) */

void dice::bf::Vars::set(int *param_1,int *param_2)

{
  char *pcVar1;
  
  *(undefined1 *)(*param_2 + *(int *)(*param_2 + -0xc)) = std::string::_Rep::_S_terminal;
  pcVar1 = (char *)*param_2;
  *(undefined1 *)(*param_1 + *(int *)(*param_1 + -0xc)) = std::string::_Rep::_S_terminal;
  setValue((char *)*param_1,pcVar1);
  return;
}

