// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>>,dice::ref2::io::FlatArchive::LZOBlockEntry*>
// Cleaned: FlatArchive::LZOBlockEntry
// Address: 0x0842E240


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::io::FlatArchive::LZOBlockEntry*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,
   std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,
   std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry> > >,
   dice::ref2::io::FlatArchive::LZOBlockEntry*>(__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,
   std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,
   std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,
   std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,
   std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry> > >,
   dice::ref2::io::FlatArchive::LZOBlockEntry*, __false_type) */

LZOBlockEntry *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>>,dice::ref2::io::FlatArchive::LZOBlockEntry*>
          (undefined4 *param_1,undefined4 *param_2,LZOBlockEntry *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    if (param_3 != (LZOBlockEntry *)0x0) {
      *(undefined4 *)param_3 = *param_1;
      *(undefined4 *)(param_3 + 4) = param_1[1];
      *(undefined4 *)(param_3 + 8) = param_1[2];
    }
    param_3 = param_3 + 0xc;
  }
  return param_3;
}

