// Original: lzo_fwrite
// Cleaned: lzo::fwrite
// Address: 0x080E1C90


void lzo_fwrite(FILE *param_1,void *param_2,size_t param_3)

{
  fwrite(param_2,1,param_3,param_1);
  return;
}

