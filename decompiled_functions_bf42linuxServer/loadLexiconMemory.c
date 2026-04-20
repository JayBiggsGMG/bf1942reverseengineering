// Original: loadLexiconMemory
// Cleaned: loadLexiconMemory
// Address: 0x0844C9E0


/* dice::ref2::tool::loadLexiconMemory(_IO_FILE*, int, int) */

int dice::ref2::tool::loadLexiconMemory(_IO_FILE *param_1,int param_2,int param_3)

{
  long __off;
  int local_18;
  int local_14;
  
  __off = ftell(param_1);
  fseek(param_1,param_2 * -4,2);
  fread(&local_14,4,1,param_1);
  fseek(param_1,param_3 * 4 + -4,1);
  fread(&local_18,4,1,param_1);
  fseek(param_1,__off,0);
  return local_18 + local_14;
}

