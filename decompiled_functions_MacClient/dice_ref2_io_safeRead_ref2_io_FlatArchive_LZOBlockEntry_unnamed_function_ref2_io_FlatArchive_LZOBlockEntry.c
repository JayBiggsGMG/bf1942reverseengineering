/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::safeRead<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
 * Entry: 0084f954
 * Naming: semantic
 */


/* WARNING: Type propagation algorithm not settling */
/* __bool8 dice::ref2::io::safeRead<dice::ref2::io::FlatArchive::LZOBlockEntry,
   std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry> >(dice::ref2::io::IStream*,
   std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,
   std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry> >&) */

ulonglong dice::ref2::io::
          safeRead<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
                    (IStream *param_1,vector *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  char cVar3;
  ulonglong uVar4;
  uint uVar5;
  int iVar6;
  uint local_40;
  uint local_3c [15];
  
  local_3c[0] = 0;
  uVar2 = safeRead(param_1,local_3c);
  uVar4 = (ulonglong)local_3c[0];
  uVar1 = (ulonglong)*(uint *)(param_2 + 4);
  if (uVar1 < uVar4) {
    local_3c[1] = 0;
    local_3c[2] = 0;
    local_3c[3] = 0;
    local_40 = local_40 & 0xffffff;
    std::
    __vec_deleter<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
    ::append(param_2,uVar4 - uVar1,local_3c + 1,local_40);
  }
  else if (uVar4 < uVar1) {
    *(uint *)(param_2 + 4) = local_3c[0];
  }
  uVar5 = 0;
  iVar6 = 0;
  while( true ) {
    if (local_3c[0] <= uVar5) break;
    uVar1 = uVar2 & 0xff;
    uVar2 = 0;
    if ((uVar1 != 0) &&
       (cVar3 = safeRead(param_1,(LZOBlockEntry *)(*(int *)param_2 + iVar6)), cVar3 != '\0')) {
      uVar2 = 1;
    }
    iVar6 = iVar6 + 0xc;
    uVar5 = uVar5 + 1;
  }
  return uVar2;
}


