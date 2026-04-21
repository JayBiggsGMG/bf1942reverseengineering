// Original: __uninitialized_fill_n_aux<dice::ref2::io::FlatArchive::File*,unsigned_int,dice::ref2::io::FlatArchive::File>
// Cleaned: FlatArchive::File
// Address: 0x0842E090


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::io::FlatArchive::File*
   std::__uninitialized_fill_n_aux<dice::ref2::io::FlatArchive::File*, unsigned int,
   dice::ref2::io::FlatArchive::File>(dice::ref2::io::FlatArchive::File*, unsigned int,
   dice::ref2::io::FlatArchive::File const&, __false_type) */

File * std::
       __uninitialized_fill_n_aux<dice::ref2::io::FlatArchive::File*,unsigned_int,dice::ref2::io::FlatArchive::File>
                 (File *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (File *)0x0) {
      *(undefined4 *)param_1 = *param_3;
      *(undefined4 *)(param_1 + 4) = param_3[1];
      *(undefined4 *)(param_1 + 8) = param_3[2];
      *(undefined4 *)(param_1 + 0xc) = param_3[3];
      *(undefined4 *)(param_1 + 0x10) = param_3[4];
      *(undefined4 *)(param_1 + 0x14) = param_3[5];
    }
    param_1 = param_1 + 0x18;
  }
  return param_1;
}

