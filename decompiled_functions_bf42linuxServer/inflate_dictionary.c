// Original: inflate_set_dictionary
// Cleaned: inflate::dictionary
// Address: 0x080FED10


void inflate_set_dictionary(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
  memcpy(*(void **)(param_1 + 0x28),param_2,param_3);
  iVar1 = param_3 + *(int *)(param_1 + 0x28);
  *(int *)(param_1 + 0x34) = iVar1;
  *(int *)(param_1 + 0x30) = iVar1;
  return;
}

