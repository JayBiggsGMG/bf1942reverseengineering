// Original: operator>>
// Cleaned: operator
// Address: 0x0848C0C0


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::istream&, std::vector<unsigned int,
   std::allocator<unsigned int> >&) */

istream * dice::bf::ai::operator>>(istream *param_1,vector *param_2)

{
  void *__dest;
  void *__src;
  uint *puVar1;
  int iVar2;
  undefined4 extraout_ECX;
  char local_15;
  uint local_14;
  
  __dest = *(void **)param_2;
  __src = *(void **)(param_2 + 4);
  memmove(__dest,__src,0);
  *(uint *)(param_2 + 4) = *(int *)(param_2 + 4) - ((int)__src - (int)__dest & 0xfffffffcU);
  while( true ) {
    std::istream::operator>>(param_1,&local_14);
    puVar1 = *(uint **)(param_2 + 4);
    if (puVar1 == *(uint **)(param_2 + 8)) {
      std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_2,puVar1,&local_14,
                 extraout_ECX);
    }
    else {
      if (puVar1 != (uint *)0x0) {
        *puVar1 = local_14;
      }
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 4;
    }
    iVar2 = std::istream::peek();
    if (iVar2 == -1) break;
    iVar2 = std::istream::peek();
    if (iVar2 == 0x20) {
      return param_1;
    }
    std::operator>>(param_1,&local_15);
  }
  return param_1;
}

