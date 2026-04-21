// Original: inside
// Cleaned: inside
// Address: 0x084469F0


/* dice::ref2::BoundingBox::inside(dice::ref2::Frustum const&) const */

bool __thiscall dice::ref2::BoundingBox::inside(BoundingBox *this,Frustum *param_1)

{
  byte bVar1;
  int iVar2;
  byte local_1c [12];
  
  iVar2 = 0;
  do {
    bVar1 = Frustum::getOutcode(param_1,(Vec3 *)this);
    local_1c[iVar2] = bVar1;
    iVar2 = iVar2 + 1;
    this = (BoundingBox *)(this + 0xc);
  } while (iVar2 < 8);
  return (local_1c[7] &
         local_1c[0] & local_1c[1] & local_1c[2] & local_1c[3] & local_1c[4] & local_1c[5] &
         local_1c[6]) == 0;
}

