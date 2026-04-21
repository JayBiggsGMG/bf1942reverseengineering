// Original: addVertex
// Cleaned: addVertex
// Address: 0x083D18D0


/* dice::ref2::geom::SimpleCollisionMesh::addVertex(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::geom::SimpleCollisionMesh::addVertex(SimpleCollisionMesh *this,Vec3 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 local_20;
  
  local_2c = *(undefined4 *)param_1;
  local_28 = *(undefined4 *)(param_1 + 4);
  local_24 = *(undefined4 *)(param_1 + 8);
  puVar1 = *(undefined4 **)(this + 0x38);
  if (puVar1 == *(undefined4 **)(this + 0x3c)) {
    std::vector<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>
    ::_M_insert_aux((vector<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>
                     *)(this + 0x34),*(undefined4 *)(this + 0x38),&local_2c,local_24);
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_2c;
      puVar1[1] = local_28;
      puVar1[2] = local_24;
      *(undefined2 *)(puVar1 + 3) = local_20;
      iVar2 = *(int *)(this + 0x38);
    }
    *(int *)(this + 0x38) = iVar2 + 0x10;
  }
  LocalBoundingBox::expand((LocalBoundingBox *)(this + 0x10),param_1);
  return;
}

