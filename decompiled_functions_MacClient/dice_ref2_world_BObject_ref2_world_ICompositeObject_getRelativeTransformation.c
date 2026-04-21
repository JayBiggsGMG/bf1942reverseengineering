/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::getRelativeTransformation
 * Entry: 00832330
 * Naming: semantic
 */


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::getRelativeTransformation()
   const */

undefined8 *
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::getRelativeTransformation(void)

{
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
  return &BaseMatrix4<float>::getIdentity()::identity;
}


