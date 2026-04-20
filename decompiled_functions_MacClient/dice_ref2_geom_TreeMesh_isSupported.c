/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::isSupported
 * Entry: 00330ec4
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::isSupported(dice::ref2::geom::IRenderContext*) */

ulonglong __thiscall dice::ref2::geom::TreeMesh::isSupported(TreeMesh *this,IRenderContext *param_1)

{
  return (ulonglong)(LZCOUNT(param_1) << 0x20) >> 0x25;
}


