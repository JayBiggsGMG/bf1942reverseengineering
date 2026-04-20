// Original: lzo_fread
// Cleaned: lzo::fread
// Address: 0x080E1C70


void lzo_fread(FILE *param_1,void *param_2,size_t param_3)

{
  fread(param_2,1,param_3,param_1);
  return;
}

