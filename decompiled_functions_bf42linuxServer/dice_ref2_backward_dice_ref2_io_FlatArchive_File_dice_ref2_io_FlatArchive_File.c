// Original: __copy_backward<dice::ref2::io::FlatArchive::File*,dice::ref2::io::FlatArchive::File*>
// Cleaned: FlatArchive::File
// Address: 0x0842E8C0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::io::FlatArchive::File* std::__copy_backward<dice::ref2::io::FlatArchive::File*,
   dice::ref2::io::FlatArchive::File*>(dice::ref2::io::FlatArchive::File*,
   dice::ref2::io::FlatArchive::File*, dice::ref2::io::FlatArchive::File*,
   std::random_access_iterator_tag) */

File * std::__copy_backward<dice::ref2::io::FlatArchive::File*,dice::ref2::io::FlatArchive::File*>
                 (int param_1,undefined4 *param_2,File *param_3)

{
  int iVar1;
  
  iVar1 = ((int)param_2 - param_1 >> 3) * -0x55555555;
  for (; 0 < iVar1; iVar1 = iVar1 + -1) {
    *(undefined4 *)(param_3 + -0x18) = param_2[-6];
    *(undefined4 *)(param_3 + -0x14) = param_2[-5];
    *(undefined4 *)(param_3 + -0x10) = param_2[-4];
    *(undefined4 *)(param_3 + -0xc) = param_2[-3];
    *(undefined4 *)(param_3 + -8) = param_2[-2];
    *(undefined4 *)(param_3 + -4) = param_2[-1];
    param_2 = param_2 + -6;
    param_3 = param_3 + -0x18;
  }
  return param_3;
}

