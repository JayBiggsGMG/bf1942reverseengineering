// Original: loadHeader
// Cleaned: loadHeader
// Address: 0x08388F20


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::AnimatedMesh,
   dice::ref2::geom::AnimatedMeshBlock>::loadHeader(dice::ref2::io::IStream*) */

undefined4 __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
::loadHeader(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
             *this,IStream *param_1)

{
  size_t __nbytes;
  undefined4 uVar1;
  size_t extraout_EDX;
  size_t __nbytes_00;
  size_t extraout_EDX_00;
  size_t in_stack_fffffe8c;
  undefined1 local_160 [336];
  
  io::read((int)param_1,this + 0x14,in_stack_fffffe8c);
  io::read((int)param_1,local_160,in_stack_fffffe8c);
  uVar1 = 0;
  if (*(int *)(this + 0x14) - 8U < 3) {
    io::read((int)param_1,(LocalBoundingBox *)(this + 0x40),__nbytes);
    __nbytes_00 = extraout_EDX;
    if (this[0x60] !=
        (BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
         )0x0) {
      LocalBoundingBox::calcRadius((LocalBoundingBox *)(this + 0x40));
      __nbytes_00 = extraout_EDX_00;
    }
    *(undefined4 *)(this + 100) = *(undefined4 *)(this + 0x58);
    if (9 < *(uint *)(this + 0x14)) {
      io::read((int)param_1,this + 0xc4,__nbytes_00);
    }
    uVar1 = 1;
  }
  return uVar1;
}

