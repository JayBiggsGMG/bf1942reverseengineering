// Original: checkFaceAndEdgeCollisionDoubleSided
// Cleaned: checkFaceAndEdgeCollisionDoubleSided
// Address: 0x0837BEB0


/* dice::ref2::geom::checkFaceAndEdgeCollisionDoubleSided(dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3&, float&, float&) */

bool dice::ref2::geom::checkFaceAndEdgeCollisionDoubleSided
               (Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4,Vec3 *param_5,Vec3 *param_6,
               Vec3 *param_7,float *param_8,float *param_9)

{
  char cVar1;
  
  cVar1 = checkFaceAndEdgeCollision
                    (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,true);
  return cVar1 != '\0';
}

