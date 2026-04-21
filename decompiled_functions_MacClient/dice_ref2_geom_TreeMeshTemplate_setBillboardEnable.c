/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMeshTemplate::setBillboardEnable
 * Entry: 003332d8
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMeshTemplate::setBillboardEnable(__bool8) */

void __thiscall
dice::ref2::geom::TreeMeshTemplate::setBillboardEnable
          (TreeMeshTemplate *this,TreeMeshTemplate param_2)

{
  this[0xdc] = param_2;
  if (this[0xb4] != (TreeMeshTemplate)0x0) {
    loadBillboard(this);
  }
  return;
}


