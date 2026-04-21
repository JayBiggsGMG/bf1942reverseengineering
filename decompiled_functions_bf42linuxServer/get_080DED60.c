// Original: get
// Cleaned: get
// Address: 0x080DED60


/* dice::bf::Vars::get(std::string) */

Vars * __thiscall dice::bf::Vars::get(Vars *this,int *param_2)

{
  char *pcVar1;
  allocator local_1c [16];
  
  *(undefined1 *)(*param_2 + *(int *)(*param_2 + -0xc)) = std::string::_Rep::_S_terminal;
  pcVar1 = (char *)getString((char *)*param_2,"");
  std::string::string((string *)this,pcVar1,local_1c);
  return this;
}

