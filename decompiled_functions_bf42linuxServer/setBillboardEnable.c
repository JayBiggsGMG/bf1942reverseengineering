// Original: setBillboardEnable
// Cleaned: setBillboardEnable
// Address: 0x083C4CA0


/* dice::ref2::geom::TreeMeshTemplate::setBillboardEnable(bool) */

void __thiscall
dice::ref2::geom::TreeMeshTemplate::setBillboardEnable(TreeMeshTemplate *this,bool param_1)

{
  this[0xc4] = (TreeMeshTemplate)param_1;
  if (this[0xac] == (TreeMeshTemplate)0x0) {
    return;
  }
  loadBillboard();
  return;
}

