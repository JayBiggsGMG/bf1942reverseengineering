/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>::append
 * Entry: 008504bc
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::io::FlatArchive::LZOBlockEntry,
   std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry> >::append(unsigned long,
   dice::ref2::io::FlatArchive::LZOBlockEntry const&, Metrowerks::int2type<1>) */

void std::
     __vec_deleter<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
     ::append(int *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  
  iVar4 = (int)param_2;
  if ((uint)param_1[2] < (uint)(param_1[1] + iVar4)) {
    append_realloc();
    return;
  }
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  puVar5 = (undefined4 *)(*param_1 + param_1[1] * 0xc);
  if (iVar4 != 0) {
    uVar6 = (param_2 << 0x20) >> 0x23;
    if (uVar6 != 0) {
      do {
        *puVar5 = uVar1;
        puVar5[1] = uVar2;
        puVar5[2] = uVar3;
        puVar5[3] = uVar1;
        puVar5[4] = uVar2;
        puVar5[5] = uVar3;
        puVar5[6] = uVar1;
        puVar5[7] = uVar2;
        puVar5[8] = uVar3;
        puVar5[9] = uVar1;
        puVar5[10] = uVar2;
        puVar5[0xb] = uVar3;
        puVar5[0xc] = uVar1;
        puVar5[0xd] = uVar2;
        puVar5[0xe] = uVar3;
        puVar5[0xf] = uVar1;
        puVar5[0x10] = uVar2;
        puVar5[0x11] = uVar3;
        puVar5[0x12] = uVar1;
        puVar5[0x13] = uVar2;
        puVar5[0x14] = uVar3;
        puVar5[0x15] = uVar1;
        puVar5[0x16] = uVar2;
        puVar5[0x17] = uVar3;
        puVar5 = puVar5 + 0x18;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      uVar6 = param_2 & 7;
      param_2 = param_2 & 7;
      if (uVar6 == 0) goto LAB_008505a8;
    }
    do {
      *puVar5 = uVar1;
      puVar5[1] = uVar2;
      puVar5[2] = uVar3;
      puVar5 = puVar5 + 3;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_008505a8:
  param_1[1] = param_1[1] + iVar4;
  return;
}


