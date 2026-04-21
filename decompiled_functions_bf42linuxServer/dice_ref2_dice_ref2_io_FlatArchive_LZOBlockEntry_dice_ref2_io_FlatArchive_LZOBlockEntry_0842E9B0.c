// Original: __copy<dice::ref2::io::FlatArchive::LZOBlockEntry*,dice::ref2::io::FlatArchive::LZOBlockEntry*>
// Cleaned: FlatArchive::LZOBlockEntry
// Address: 0x0842E9B0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::io::FlatArchive::LZOBlockEntry*
   std::__copy<dice::ref2::io::FlatArchive::LZOBlockEntry*,
   dice::ref2::io::FlatArchive::LZOBlockEntry*>(dice::ref2::io::FlatArchive::LZOBlockEntry*,
   dice::ref2::io::FlatArchive::LZOBlockEntry*, dice::ref2::io::FlatArchive::LZOBlockEntry*,
   std::random_access_iterator_tag) */

LZOBlockEntry *
std::__copy<dice::ref2::io::FlatArchive::LZOBlockEntry*,dice::ref2::io::FlatArchive::LZOBlockEntry*>
          (undefined4 *param_1,int param_2,LZOBlockEntry *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  for (iVar2 = (param_2 - (int)param_1 >> 2) * -0x55555555; 0 < iVar2; iVar2 = iVar2 + -1) {
    *(undefined4 *)param_3 = *param_1;
    *(undefined4 *)(param_3 + 4) = param_1[1];
    puVar1 = param_1 + 2;
    param_1 = param_1 + 3;
    *(undefined4 *)(param_3 + 8) = *puVar1;
    param_3 = param_3 + 0xc;
  }
  return param_3;
}

