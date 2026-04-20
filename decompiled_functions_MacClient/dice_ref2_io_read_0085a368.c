/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::read<unsigned_short>
 * Entry: 0085a368
 * Naming: semantic
 */


/* void dice::ref2::io::read<unsigned short>(dice::ref2::io::IStream*, std::vector<unsigned short,
   std::allocator<unsigned short> >&) */

void dice::ref2::io::read<unsigned_short>(IStream *param_1,vector *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  uint local_20;
  uint local_1c [7];
  
  local_1c[0] = 0;
  read(param_1,local_1c);
  uVar2 = (ulonglong)local_1c[0];
  local_20 = (uint)local_20._1_3_;
  uVar1 = (ulonglong)*(uint *)(param_2 + 4);
  if (uVar1 < uVar2) {
    std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::append
              (param_2,uVar2 - uVar1,local_20);
  }
  else if (uVar2 < uVar1) {
    *(uint *)(param_2 + 4) = local_1c[0];
  }
  iVar4 = 0;
  for (uVar3 = 0; uVar3 < local_1c[0]; uVar3 = uVar3 + 1) {
    read(param_1,(ushort *)(*(int *)param_2 + iVar4));
    iVar4 = iVar4 + 2;
  }
  return;
}


