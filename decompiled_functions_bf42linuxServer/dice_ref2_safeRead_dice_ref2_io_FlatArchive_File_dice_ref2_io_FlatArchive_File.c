// Original: safeRead<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>
// Cleaned: FlatArchive::File
// Address: 0x0842D540


/* WARNING: Type propagation algorithm not settling */
/* bool dice::ref2::io::safeRead<dice::ref2::io::FlatArchive::File,
   std::allocator<dice::ref2::io::FlatArchive::File> >(dice::ref2::io::IStream*,
   std::vector<dice::ref2::io::FlatArchive::File, std::allocator<dice::ref2::io::FlatArchive::File>
   >&) */

bool dice::ref2::io::
     safeRead<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>
               (IStream *param_1,vector *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 in_stack_ffffffac;
  ushort uVar6;
  bool local_49;
  uint local_40 [12];
  
  uVar6 = (ushort)((uint)in_stack_ffffffac >> 0x10);
  local_40[0] = 0;
  local_49 = (bool)safeRead(param_1,local_40);
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[4] = 0;
  local_40[5] = 0;
  local_40[6] = 0;
  iVar5 = *(int *)(param_2 + 4);
  iVar3 = iVar5 - *(int *)param_2 >> 3;
  if (local_40[0] < (uint)(iVar3 * -0x55555555)) {
    iVar3 = *(int *)param_2 + local_40[0] * 0x18;
    std::
    __destroy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::File*,std::vector<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>>>
              (iVar3,iVar5,(uint)uVar6 << 0x10);
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + (iVar5 - iVar3 >> 3) * -8;
  }
  else {
    std::vector<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>
    ::_M_fill_insert((vector<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>
                      *)param_2,iVar5,local_40[0] + iVar3 * 0x55555555,local_40 + 1);
  }
  uVar4 = 0;
  if (local_40[0] != 0) {
    iVar5 = 0;
    uVar2 = local_40[0];
    cVar1 = local_49;
    do {
      local_49 = false;
      if (cVar1 != '\0') {
        cVar1 = safeRead(param_1,(File *)(*(int *)param_2 + iVar5));
        local_49 = cVar1 != '\0';
        uVar2 = local_40[0];
      }
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 0x18;
      cVar1 = local_49;
    } while (uVar4 < uVar2);
  }
  return local_49;
}

