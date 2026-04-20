// Original: addFace
// Cleaned: addFace
// Address: 0x083D1950


/* dice::ref2::geom::SimpleCollisionMesh::addFace(int, int, int, unsigned short) */

void __thiscall
dice::ref2::geom::SimpleCollisionMesh::addFace
          (SimpleCollisionMesh *this,int param_1,int param_2,int param_3,ushort param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_1c = CONCAT22((short)param_2,(short)param_1);
  local_18 = CONCAT22(param_4,(short)param_3);
  puVar1 = *(undefined4 **)(this + 0x44);
  if (puVar1 == *(undefined4 **)(this + 0x48)) {
    std::vector<dice::ref2::geom::CollisionFace,std::allocator<dice::ref2::geom::CollisionFace>>::
    _M_insert_aux((vector<dice::ref2::geom::CollisionFace,std::allocator<dice::ref2::geom::CollisionFace>>
                   *)(this + 0x40),*(undefined4 *)(this + 0x44),&local_1c,puVar1);
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_1c;
      puVar1[1] = local_18;
      iVar2 = *(int *)(this + 0x44);
    }
    *(int *)(this + 0x44) = iVar2 + 8;
  }
  return;
}

