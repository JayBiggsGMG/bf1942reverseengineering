/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::read<dice::ref2::geom::TreeMeshTemplate::Block>
 * Entry: 00874c90
 * Naming: semantic
 */


/* void dice::ref2::io::read<dice::ref2::geom::TreeMeshTemplate::Block>(dice::ref2::io::IStream*,
   std::vector<dice::ref2::geom::TreeMeshTemplate::Block,
   std::allocator<dice::ref2::geom::TreeMeshTemplate::Block> >&) */

void dice::ref2::io::read<dice::ref2::geom::TreeMeshTemplate::Block>
               (IStream *param_1,vector *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  uint local_40;
  uint local_3c;
  uint local_38 [2];
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_1c;
  
  local_38[0] = 0;
  read(param_1,local_38);
  uVar2 = (ulonglong)local_38[0];
  uVar1 = (ulonglong)*(uint *)(param_2 + 4);
  if (uVar1 < uVar2) {
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = (int *)0x0;
    local_40 = local_40 & 0xffffff;
    std::
    __vec_deleter<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>
    ::append(param_2,uVar2 - uVar1,auStack_30,local_40);
    if (local_1c != (int *)0x0) {
      (**(code **)(*local_1c + 4))();
    }
    std::string::~string((string *)&local_28);
  }
  else if (uVar2 < uVar1) {
    local_3c = local_3c & 0xffffff;
    std::
    __vec_deleter<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>
    ::erase_at_end(param_2,uVar1 - uVar2,local_3c);
  }
  iVar4 = 0;
  for (uVar3 = 0; uVar3 < local_38[0]; uVar3 = uVar3 + 1) {
    read(param_1,(Block *)(*(int *)param_2 + iVar4));
    iVar4 = iVar4 + 0x18;
  }
  return;
}


