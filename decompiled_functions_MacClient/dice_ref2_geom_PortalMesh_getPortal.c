/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PortalMesh::getPortal
 * Entry: 002f5acc
 * Naming: semantic
 */


/* dice::ref2::geom::PortalMesh::getPortal(unsigned int, std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >&) const */

void __thiscall
dice::ref2::geom::PortalMesh::getPortal(PortalMesh *this,uint param_1,vector *param_2)

{
  vector *pvVar1;
  uint local_10;
  
  pvVar1 = (vector *)(*(int *)(this + 0x7c) + param_1 * 0xc);
  if (param_2 != pvVar1) {
    local_10 = (uint)local_10._1_3_;
    std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::
    assign<dice::ref2::Vec3_const*>
              (param_2,(ulonglong)*(uint *)pvVar1,
               (ulonglong)*(uint *)pvVar1 + (ulonglong)*(uint *)(pvVar1 + 4) * 0xc,local_10);
  }
  return;
}


