/*
 * Program: BF1942_r.exe
 * Function: FUN_008ec81a
 * Entry: 008ec81a
 * Naming: address-based
 */


int FUN_008ec81a(int param_1)

{
  FILE *in_ECX;
  int in_EDX;
  int local_10;
  int local_c;
  long local_8;
  
  local_8 = ftell(in_ECX);
  fseek(in_ECX,in_EDX * -4,2);
  fread(&local_c,4,1,in_ECX);
  fseek(in_ECX,param_1 * 4 + -4,1);
  fread(&local_10,4,1,in_ECX);
  fseek(in_ECX,local_8,0);
  return local_c + local_10;
}


