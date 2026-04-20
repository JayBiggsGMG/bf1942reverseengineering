/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::VertexHashTable::hashValue
 * Entry: 0085d6b0
 * Naming: semantic
 */


/* dice::ref2::geom::VertexHashTable::hashValue(dice::ref2::Vec3 const&) */

uint __thiscall dice::ref2::geom::VertexHashTable::hashValue(VertexHashTable *this,Vec3 *param_1)

{
  return (int)(*(float *)(param_1 + 4) * 10.0) +
         (int)(*(float *)(param_1 + 8) * 10.0) + (int)(*(float *)param_1 * 10.0) & 0xfff;
}


