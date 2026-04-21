// Original: Util_RandInt
// Cleaned: Util::RandInt
// Address: 0x08113F40


int Util_RandInt(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = longrand();
  return param_1 + iVar1 % (param_2 - param_1);
}

