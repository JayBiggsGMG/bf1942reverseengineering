// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083D2C30


/* dice::ref2::geom::SimpleCollisionMesh::queryInterface(unsigned int) const */

SimpleCollisionMesh * __thiscall
dice::ref2::geom::SimpleCollisionMesh::queryInterface(SimpleCollisionMesh *this,uint param_1)

{
  SimpleCollisionMesh *pSVar1;
  
  pSVar1 = this;
  if ((((param_1 != IID_IBase) && (pSVar1 = this + 8, param_1 != IID_IPersist)) &&
      (pSVar1 = this, param_1 != IID_IVectorCollider)) &&
     (pSVar1 = this + 4, param_1 != IID_ICollisionMesh)) {
    pSVar1 = (SimpleCollisionMesh *)((uint)(this + 8) & (param_1 != io::IID_IStreamPersist) - 1);
  }
  return pSVar1;
}

