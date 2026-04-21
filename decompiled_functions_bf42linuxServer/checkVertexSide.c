// Original: checkVertexSide
// Cleaned: checkVertexSide
// Address: 0x0838F120


/* dice::ref2::geom::BspNode::checkVertexSide(dice::ref2::Vec3 const&) const */

char __thiscall dice::ref2::geom::BspNode::checkVertexSide(BspNode *this,Vec3 *param_1)

{
  return (*(float *)(this + 0x1c) * (*(float *)(param_1 + 8) - *(float *)(this + 0x10)) +
          *(float *)(this + 0x18) * (*(float *)(param_1 + 4) - *(float *)(this + 0xc)) +
          *(float *)(this + 0x14) * (*(float *)param_1 - *(float *)(this + 8)) < 0.0) + '\x01';
}

