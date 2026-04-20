/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::StaticPhysicsNode::getTangentSpeed
 * Entry: 000404ac
 * Naming: semantic
 */


/* dice::ref2::world::StaticPhysicsNode::getTangentSpeed(dice::ref2::Pos3 const&) */

void dice::ref2::world::StaticPhysicsNode::getTangentSpeed(Pos3 *param_1)

{
  float fVar1;
  float fVar2;
  
  if (__ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero == '\0') {
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
    DAT_009751d4 = 0.0;
    DAT_009751d8 = 0.0;
    __ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero = '\x01';
  }
  fVar1 = DAT_009751d4;
  *(float *)param_1 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
  fVar2 = DAT_009751d8;
  *(float *)(param_1 + 4) = fVar1;
  *(float *)(param_1 + 8) = fVar2;
  return;
}


