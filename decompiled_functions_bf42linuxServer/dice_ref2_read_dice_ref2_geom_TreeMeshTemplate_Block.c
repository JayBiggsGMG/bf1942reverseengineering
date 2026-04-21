// Original: read<dice::ref2::geom::TreeMeshTemplate::Block>
// Cleaned: TreeMeshTemplate::Block
// Address: 0x083C5710


/* void dice::ref2::io::read<dice::ref2::geom::TreeMeshTemplate::Block>(dice::ref2::io::IStream*,
   std::vector<dice::ref2::geom::TreeMeshTemplate::Block,
   std::allocator<dice::ref2::geom::TreeMeshTemplate::Block> >&) */

void dice::ref2::io::read<dice::ref2::geom::TreeMeshTemplate::Block>
               (IStream *param_1,vector *param_2)

{
  int iVar1;
  uint uVar2;
  size_t extraout_EDX;
  size_t __nbytes;
  size_t extraout_EDX_00;
  size_t in_stack_ffffffac;
  uint local_44;
  undefined1 local_40 [20];
  undefined1 local_2c [8];
  undefined1 *local_24;
  undefined4 local_20 [4];
  
  local_44 = 0;
  read((int)param_1,&local_44,in_stack_ffffffac);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_24 = &DAT_0871273c;
  local_20[0] = 0;
  iVar1 = *(int *)(param_2 + 4);
  uVar2 = iVar1 - *(int *)param_2 >> 4;
  if (local_44 < uVar2) {
    std::
    vector<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>
    ::erase(local_40,param_2,*(int *)param_2 + local_44 * 0x10,iVar1);
  }
  else {
    std::
    vector<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>
    ::_M_fill_insert((vector<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>
                      *)param_2,iVar1,local_44 - uVar2,local_2c);
  }
  uVar2 = 0;
  SmartItf<dice::ref2::rend::ITexture,&dice::ref2::rend::IID_ITexture>::~SmartItf
            ((SmartItf<dice::ref2::rend::ITexture,&dice::ref2::rend::IID_ITexture> *)local_20);
  std::string::~string((string *)&local_24);
  __nbytes = extraout_EDX;
  if (local_44 != 0) {
    do {
      iVar1 = uVar2 * 0x10;
      uVar2 = uVar2 + 1;
      read((int)param_1,(void *)(iVar1 + *(int *)param_2),__nbytes);
      __nbytes = extraout_EDX_00;
    } while (uVar2 < local_44);
  }
  return;
}

