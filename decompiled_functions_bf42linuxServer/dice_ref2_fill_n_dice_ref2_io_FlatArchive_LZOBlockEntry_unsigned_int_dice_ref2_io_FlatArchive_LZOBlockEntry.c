// Original: __uninitialized_fill_n_aux<dice::ref2::io::FlatArchive::LZOBlockEntry*,unsigned_int,dice::ref2::io::FlatArchive::LZOBlockEntry>
// Cleaned: FlatArchive::LZOBlockEntry
// Address: 0x0842E210


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::io::FlatArchive::LZOBlockEntry*
   std::__uninitialized_fill_n_aux<dice::ref2::io::FlatArchive::LZOBlockEntry*, unsigned int,
   dice::ref2::io::FlatArchive::LZOBlockEntry>(dice::ref2::io::FlatArchive::LZOBlockEntry*, unsigned
   int, dice::ref2::io::FlatArchive::LZOBlockEntry const&, __false_type) */

LZOBlockEntry *
std::
__uninitialized_fill_n_aux<dice::ref2::io::FlatArchive::LZOBlockEntry*,unsigned_int,dice::ref2::io::FlatArchive::LZOBlockEntry>
          (LZOBlockEntry *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (LZOBlockEntry *)0x0) {
      *(undefined4 *)param_1 = *param_3;
      *(undefined4 *)(param_1 + 4) = param_3[1];
      *(undefined4 *)(param_1 + 8) = param_3[2];
    }
    param_1 = param_1 + 0xc;
  }
  return param_1;
}

