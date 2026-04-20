// Original: loadLod
// Cleaned: loadLod
// Address: 0x083ADF70


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh,
   dice::ref2::geom::StandardMeshBlock>::loadLod(dice::ref2::io::IStream*,
   std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >&, unsigned int) */

undefined4
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
::loadLod(IStream *param_1,vector *param_2,uint param_3)

{
  BlockInfo *pBVar1;
  uint uVar2;
  uint uVar3;
  size_t in_stack_fffffe8c;
  size_t __nbytes;
  uint local_160;
  BlockInfo *local_15c;
  BlockInfo *local_158;
  int local_154;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined1 *local_10c;
  undefined1 local_108 [4];
  int *local_104;
  undefined4 local_100;
  undefined4 local_fc;
  int *local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 local_e0 [208];
  
  io::read((int)param_2,&local_160,in_stack_fffffe8c);
  local_15c = (BlockInfo *)0x0;
  local_158 = (BlockInfo *)0x0;
  local_154 = 0;
  local_14c = 0;
  local_148 = 0;
  local_144 = 0;
  local_140 = 0;
  uVar2 = 0;
  std::
  vector<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo,std::allocator<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo>>
  ::_M_fill_insert((vector<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo,std::allocator<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo>>
                    *)&local_15c,0,local_160,&local_14c);
  pBVar1 = local_15c;
  if (local_160 != 0) {
    do {
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_ec = 0;
      local_e8 = 0;
      local_e4 = 0;
      pBVar1 = local_15c + uVar2 * 0x10;
      local_10c = &DAT_0871273c;
      local_104 = (int *)0x0;
      local_f8 = (int *)0x0;
      local_100 = 0;
      local_f4 = 0;
      local_fc = 0;
      local_f0 = 0;
      io::read((int)param_2,&local_10c,(size_t)local_15c);
      __nbytes = 0xc;
      io::read((int)param_2,&local_ec,0xc);
      io::read((int)param_2,local_108,__nbytes);
      io::read((int)param_2,pBVar1,__nbytes);
      io::read((int)param_2,pBVar1 + 4,__nbytes);
      io::read((int)param_2,pBVar1 + 8,__nbytes);
      io::read((int)param_2,pBVar1 + 0xc,__nbytes);
      io::read((int)param_2,local_e0,__nbytes);
      if (local_f8 != (int *)0x0) {
        (**(code **)(*local_f8 + 4))(local_f8);
      }
      if (local_104 != (int *)0x0) {
        (**(code **)(*local_104 + 4))(local_104);
      }
      uVar2 = uVar2 + 1;
      std::string::~string((string *)&local_10c);
    } while (uVar2 < local_160);
    uVar2 = 0;
    pBVar1 = local_15c;
    if (local_160 != 0) {
      do {
        pBVar1 = local_15c;
        uVar3 = uVar2 + 1;
        (**(code **)(*(int *)param_2 + 0x14))
                  (param_2,*(int *)(local_15c + uVar2 * 0x10 + 4) *
                           *(int *)(local_15c + uVar2 * 0x10 + 8),local_15c,local_15c);
        (**(code **)(*(int *)param_2 + 0x14))(param_2,*(int *)(pBVar1 + uVar2 * 0x10 + 0xc) * 2);
        uVar2 = uVar3;
        pBVar1 = local_15c;
      } while (uVar3 < local_160);
    }
  }
  for (; pBVar1 != local_158; pBVar1 = pBVar1 + 0x10) {
  }
  std::
  __simple_alloc<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo,std::__default_alloc_template<true,0>>
  ::deallocate(local_15c,local_154 - (int)local_15c >> 4);
  return 1;
}

