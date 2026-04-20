// Original: DisableNagle
// Cleaned: DisableNagle
// Address: 0x08113E20


bool DisableNagle(int param_1)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 1;
  iVar1 = setsockopt(param_1,6,1,&local_8,4);
  return iVar1 != -1;
}

