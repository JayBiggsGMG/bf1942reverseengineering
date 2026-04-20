// Original: save
// Cleaned: save
// Address: 0x083CC880


/* dice::ref2::geom::PortalMesh::save(dice::ref2::io::IStream*) */

undefined4 __thiscall dice::ref2::geom::PortalMesh::save(PortalMesh *this,IStream *param_1)

{
  vector *pvVar1;
  int iVar2;
  uint uVar3;
  size_t in_stack_ffffffdc;
  
  io::write((int)param_1,(void *)0x4,in_stack_ffffffdc);
  uVar3 = 0;
  io::write((int)param_1,
            (void *)((*(int *)(this + 0x80) - *(int *)(this + 0x7c) >> 2) * -0x55555555),
            in_stack_ffffffdc);
  iVar2 = 0;
  while( true ) {
    if ((uint)((*(int *)(this + 0x80) - *(int *)(this + 0x7c) >> 2) * -0x55555555) <= uVar3) break;
    pvVar1 = (vector *)(iVar2 + *(int *)(this + 0x7c));
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 0xc;
    io::writeBytes<dice::ref2::Vec3>(param_1,pvVar1);
  }
  Bsp::save((Bsp *)(this + 0x14),param_1);
  return 1;
}

