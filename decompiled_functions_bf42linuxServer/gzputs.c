// Original: gzputs
// Cleaned: gzputs
// Address: 0x080FD940


void gzputs(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  gzwrite(param_1,param_2,sVar1);
  return;
}

