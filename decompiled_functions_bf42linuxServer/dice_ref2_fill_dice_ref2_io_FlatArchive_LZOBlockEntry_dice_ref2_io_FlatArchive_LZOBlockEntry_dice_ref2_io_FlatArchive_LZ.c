// Original: fill<__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>>,dice::ref2::io::FlatArchive::LZOBlockEntry>
// Cleaned: FlatArchive::LZOBlockEntry
// Address: 0x0842E190


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,
   std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,
   std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry> > >,
   dice::ref2::io::FlatArchive::LZOBlockEntry>(__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,
   std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,
   std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,
   std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,
   std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry> > >,
   dice::ref2::io::FlatArchive::LZOBlockEntry const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>>,dice::ref2::io::FlatArchive::LZOBlockEntry>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
  }
  return;
}

