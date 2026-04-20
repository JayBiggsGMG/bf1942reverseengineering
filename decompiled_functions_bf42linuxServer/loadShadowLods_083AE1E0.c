// Original: loadShadowLods
// Cleaned: loadShadowLods
// Address: 0x083AE1E0


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh,
   dice::ref2::geom::StandardMeshBlock>::loadShadowLods(dice::ref2::io::IStream*) */

undefined4 __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
::loadShadowLods(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
                 *this,IStream *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  size_t in_stack_ffffffac;
  uint local_44;
  undefined1 local_40 [20];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  io::read((int)param_1,&local_44,in_stack_ffffffac);
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  iVar2 = *(int *)(this + 0x84) - *(int *)(this + 0x80) >> 2;
  if (local_44 < (uint)(iVar2 * -0x55555555)) {
    std::
    vector<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>
    ::erase(local_40,(vector<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>
                      *)(this + 0x80),*(int *)(this + 0x80) + local_44 * 0xc,
            *(undefined4 *)(this + 0x84));
  }
  else {
    std::
    vector<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>
    ::_M_fill_insert((vector<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>
                      *)(this + 0x80),*(undefined4 *)(this + 0x84),local_44 + iVar2 * 0x55555555,
                     &local_2c);
  }
  iVar3 = 0;
  std::
  vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>::
  ~vector((vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
           *)&local_2c);
  iVar2 = *(int *)(this + 0x84);
  if (iVar2 != *(int *)(this + 0x80)) {
    do {
      iVar2 = iVar2 + -0xc;
      iVar3 = iVar3 + 1;
      cVar1 = (**(code **)(*(int *)this + 0xb8))(this,param_1,iVar2,iVar3);
      if (cVar1 == '\0') {
        return 0;
      }
    } while (iVar2 != *(int *)(this + 0x80));
  }
  return 1;
}

