// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083D0660


/* dice::ref2::geom::PortalMesh::queryInterface(unsigned int) const */

PortalMesh * __thiscall dice::ref2::geom::PortalMesh::queryInterface(PortalMesh *this,uint param_1)

{
  PortalMesh *pPVar1;
  
  pPVar1 = this;
  if ((((param_1 != IID_IBase) && (pPVar1 = this + 8, param_1 != IID_IPersist)) &&
      (pPVar1 = this, param_1 != IID_IPortalMesh)) &&
     (pPVar1 = this + 4, param_1 != IID_IPortalCollider)) {
    pPVar1 = (PortalMesh *)((uint)(this + 8) & (param_1 != io::IID_IStreamPersist) - 1);
  }
  return pPVar1;
}

