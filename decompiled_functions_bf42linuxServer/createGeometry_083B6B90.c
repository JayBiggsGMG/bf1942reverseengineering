// Original: createGeometry
// Cleaned: createGeometry
// Address: 0x083B6B90


/* dice::ref2::geom::SkeletonCollisionMeshTemplate::createGeometry() */

SkeletonCollisionMesh * __thiscall
dice::ref2::geom::SkeletonCollisionMeshTemplate::createGeometry(SkeletonCollisionMeshTemplate *this)

{
  SkeletonCollisionMesh *this_00;
  
  this_00 = (SkeletonCollisionMesh *)
            (**(code **)(*SkeletonCollisionMesh::mMemoryPool + 0xc))
                      (SkeletonCollisionMesh::mMemoryPool,0x38);
  SkeletonCollisionMesh::SkeletonCollisionMesh(this_00,this);
  return this_00;
}

