// Original: fill<__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::File*,std::vector<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>>,dice::ref2::io::FlatArchive::File>
// Cleaned: FlatArchive::File
// Address: 0x0842DFF0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::File*,
   std::vector<dice::ref2::io::FlatArchive::File, std::allocator<dice::ref2::io::FlatArchive::File>
   > >, 
   dice::ref2::io::FlatArchive::File>(__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::File*,
   std::vector<dice::ref2::io::FlatArchive::File, std::allocator<dice::ref2::io::FlatArchive::File>
   > >, __gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::File*,
   std::vector<dice::ref2::io::FlatArchive::File, std::allocator<dice::ref2::io::FlatArchive::File>
   > >, dice::ref2::io::FlatArchive::File const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::File*,std::vector<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>>,dice::ref2::io::FlatArchive::File>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    param_1[4] = param_3[4];
    param_1[5] = param_3[5];
  }
  return;
}

