// Original: compareIgnoreCase
// Cleaned: compareIgnoreCase
// Address: 0x0837B100


/* dice::ref2::compareIgnoreCase(std::string const&, std::string const&) */

void dice::ref2::compareIgnoreCase(string *param_1,string *param_2)

{
  char *__s2;
  
  *(undefined1 *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc)) =
       std::string::_Rep::_S_terminal;
  __s2 = *(char **)param_2;
  *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
       std::string::_Rep::_S_terminal;
  strcasecmp(*(char **)param_1,__s2);
  return;
}

