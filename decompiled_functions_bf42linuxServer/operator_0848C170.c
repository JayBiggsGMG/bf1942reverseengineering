// Original: operator>>
// Cleaned: operator
// Address: 0x0848C170


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, std::vector<unsigned int,
   std::allocator<unsigned int> > const&) */

ostream * dice::bf::ai::operator>>(ostream *param_1,vector *param_2)

{
  ulong *puVar1;
  ulong *local_10;
  
  puVar1 = *(ulong **)(param_2 + 4);
  for (local_10 = *(ulong **)param_2; local_10 != puVar1; local_10 = local_10 + 1) {
    std::ostream::operator<<(param_1,*local_10);
    puVar1 = *(ulong **)(param_2 + 4);
    if (local_10 != puVar1) {
      std::operator<<(param_1,"/");
      puVar1 = *(ulong **)(param_2 + 4);
    }
  }
  return param_1;
}

