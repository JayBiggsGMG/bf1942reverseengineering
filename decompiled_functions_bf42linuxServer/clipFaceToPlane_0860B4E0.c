// Original: clipFaceToPlane
// Cleaned: clipFaceToPlane
// Address: 0x0860B4E0


/* dice::bf::ai::ObjectMap::clipFaceToPlane(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, float, dice::ref2::Vec3&, dice::ref2::Vec3&) const */

undefined4 __thiscall
dice::bf::ai::ObjectMap::clipFaceToPlane
          (ObjectMap *this,Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,float param_4,Vec3 *param_5,
          Vec3 *param_6)

{
  char cVar1;
  
  cVar1 = clipLineToPlane(this,param_1,param_2,param_4,param_5);
  if (cVar1 == '\0') {
    cVar1 = clipLineToPlane(this,param_2,param_3,param_4,param_5);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  else {
    cVar1 = clipLineToPlane(this,param_2,param_3,param_4,param_6);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  cVar1 = clipLineToPlane(this,param_3,param_1,param_4,param_6);
  if (cVar1 == '\0') {
    return 0;
  }
  return 1;
}

