// Original: erase
// Cleaned: erase
// Address: 0x0842E7F0


/* std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,
   std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>
   >::erase(__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,
   std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,
   std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,
   std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,
   std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry> > >) */

int * std::
      vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
      ::erase(int *param_1,int param_2,int param_3,int param_4)

{
  LZOBlockEntry *pLVar1;
  
  pLVar1 = __copy<dice::ref2::io::FlatArchive::LZOBlockEntry*,dice::ref2::io::FlatArchive::LZOBlockEntry*>
                     (param_4,*(undefined4 *)(param_2 + 4),param_3,0);
  for (; pLVar1 != *(LZOBlockEntry **)(param_2 + 4); pLVar1 = pLVar1 + 0xc) {
  }
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + (param_4 - param_3 >> 2) * -4;
  *param_1 = param_3;
  return param_1;
}

