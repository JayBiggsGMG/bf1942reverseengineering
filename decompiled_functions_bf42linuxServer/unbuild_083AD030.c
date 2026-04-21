// Original: unbuild
// Cleaned: unbuild
// Address: 0x083AD030


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh, dice::ref2::geom::StandardMeshBlock>::unbuild() */

void __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
::unbuild(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
          *this)

{
  vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
  *pvVar1;
  int iVar2;
  vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
  *pvVar3;
  vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
  *this_00;
  
  iVar2 = *(int *)(this + 0x78);
  pvVar3 = *(vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
             **)(this + 0x78);
  pvVar1 = *(vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
             **)(this + 0x74);
  for (this_00 = pvVar1; this_00 != pvVar3; this_00 = this_00 + 0xc) {
    std::
    vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
    ::~vector(this_00);
  }
  *(int *)(this + 0x78) = *(int *)(this + 0x78) + (iVar2 - (int)pvVar1 >> 2) * -4;
  this[0x24] = (BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
                )0x0;
  return;
}

