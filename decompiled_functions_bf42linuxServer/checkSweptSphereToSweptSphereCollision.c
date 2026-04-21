// Original: checkSweptSphereToSweptSphereCollision
// Cleaned: checkSweptSphereToSweptSphereCollision
// Address: 0x0837C680


/* dice::ref2::geom::checkSweptSphereToSweptSphereCollision(dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, float, float, float&,
   float&, float&) */

bool dice::ref2::geom::checkSweptSphereToSweptSphereCollision
               (Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4,float param_5,float param_6,
               float *param_7,float *param_8,float *param_9)

{
  getClosestDistanceBetweenLines(param_1,param_2,param_3,param_4,param_7,param_8,param_9);
  return *param_9 <= param_5 + param_6;
}

