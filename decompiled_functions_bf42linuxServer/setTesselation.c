// Original: setTesselation
// Cleaned: setTesselation
// Address: 0x083B21D0


/* dice::ref2::geom::SimpleGeomTemplate::setTesselation(dice::ref2::BaseVector2<unsigned int,
   dice::ref2::VectorTraits2<unsigned int> > const&) */

void __thiscall
dice::ref2::geom::SimpleGeomTemplate::setTesselation(SimpleGeomTemplate *this,BaseVector2 *param_1)

{
  undefined4 uVar1;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  int *piVar2;
  int *local_1c;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x40) = uVar1;
  local_1c = (int *)**(int **)(this + 0x14);
  piVar2 = *(int **)(this + 0x14);
  if (local_1c != piVar2) {
    do {
      (**(code **)(*(int *)local_1c[2] + 0x48))((int *)local_1c[2],param_1,in_ECX,in_ECX,piVar2);
      local_1c = (int *)*local_1c;
      piVar2 = *(int **)(this + 0x14);
      in_ECX = extraout_ECX;
    } while (local_1c != piVar2);
  }
  return;
}

