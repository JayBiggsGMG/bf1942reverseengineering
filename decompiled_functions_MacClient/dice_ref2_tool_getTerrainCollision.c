/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::getTerrainCollision
 * Entry: 001d2184
 * Naming: semantic
 */


/* dice::ref2::tool::getTerrainCollision(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3&) */

undefined8 dice::ref2::tool::getTerrainCollision(Vec3 *param_1,Vec3 *param_2,Vec3 *param_3)

{
  char cVar1;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if ((DAT_009a773c == 0) && (geom::terrainBase != (int *)0x0)) {
    DAT_009a773c = (**(code **)(*geom::terrainBase + 8))(geom::terrainBase,0xb54616fc);
  }
  if (DAT_009a773c != 0) {
    if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
      DAT_00975218 = 0;
      DAT_00975220 = 0x3f800000;
      DAT_00975208 = 0;
      DAT_00975210 = 0x3f80000000000000;
      DAT_009751f8 = 0x3f800000;
      DAT_00975200 = 0;
      BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
      DAT_009751f0 = 0;
      __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
    }
    local_50 = BaseMatrix4<float>::getIdentity()::identity;
    local_48 = DAT_009751f0;
    local_40 = DAT_009751f8;
    local_38 = DAT_00975200;
    local_30 = DAT_00975208;
    local_28 = DAT_00975210;
    local_20 = DAT_00975218;
    local_18 = DAT_00975220;
    cVar1 = __ZN4dice4ref24tool21executeVectorColliderERKNS0_4Mat4EPNS0_4geom15IVectorColliderERKNS0_4Vec3ESK_RS8_
                      (&local_50,DAT_009a773c,param_1,param_2,param_3);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}


