// Original: clipFaceToPlane
// Cleaned: clipFaceToPlane
// Address: 0x08601A30


/* dice::bf::ai::(anonymous namespace)::clipFaceToPlane(dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, dice::ref2::Vec3 const&, float, dice::ref2::Vec3&, dice::ref2::Vec3&) */

undefined4
dice::bf::ai::(anonymous_namespace)::clipFaceToPlane
          (Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,float param_4,Vec3 *param_5,Vec3 *param_6)

{
  char cVar1;
  
  cVar1 = clipLineToPlane(param_1,param_2,param_4,param_5);
  if (cVar1 == '\0') {
    cVar1 = clipLineToPlane(param_2,param_3,param_4,param_5);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  else {
    cVar1 = clipLineToPlane(param_2,param_3,param_4,param_6);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  cVar1 = clipLineToPlane(param_3,param_1,param_4,param_6);
  if (cVar1 == '\0') {
    return 0;
  }
  return 1;
}

