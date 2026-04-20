// Original: equalsIgnoreCase
// Cleaned: equalsIgnoreCase
// Address: 0x0837B190


/* dice::ref2::equalsIgnoreCase(std::string const&, std::string const&) */

bool dice::ref2::equalsIgnoreCase(string *param_1,string *param_2)

{
  char *__s2;
  int iVar1;
  
  *(undefined1 *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc)) =
       std::string::_Rep::_S_terminal;
  __s2 = *(char **)param_2;
  *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
       std::string::_Rep::_S_terminal;
  iVar1 = strcasecmp(*(char **)param_1,__s2);
  return iVar1 == 0;
}

