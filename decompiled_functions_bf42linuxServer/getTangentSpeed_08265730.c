// Original: getTangentSpeed
// Cleaned: getTangentSpeed
// Address: 0x08265730


/* dice::ref2::world::StaticPhysicsNode::getTangentSpeed(dice::ref2::Pos3 const&) */

Pos3 * dice::ref2::world::StaticPhysicsNode::getTangentSpeed(Pos3 *param_1)

{
  if (BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero == '\0') {
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0;
    DAT_08770e94 = 0;
    DAT_08770e98 = 0;
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = '\x01';
  }
  *(undefined4 *)param_1 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
  *(undefined4 *)(param_1 + 4) = DAT_08770e94;
  *(undefined4 *)(param_1 + 8) = DAT_08770e98;
  return param_1;
}

