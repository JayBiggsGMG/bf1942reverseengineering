// Original: loadCollision
// Cleaned: loadCollision
// Address: 0x08388FB0


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::AnimatedMesh,
   dice::ref2::geom::AnimatedMeshBlock>::loadCollision(dice::ref2::io::IStream*) */

undefined4 __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
::loadCollision(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
                *this,IStream *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *extraout_ECX;
  int iVar8;
  uint *__buf;
  size_t in_stack_fffffe6c;
  uint local_178;
  size_t local_174;
  uint local_170 [80];
  undefined1 local_30 [4];
  int *local_2c [7];
  
  io::read((int)param_1,local_170,in_stack_fffffe6c);
  local_2c[0] = (int *)0x0;
  uVar3 = *(int *)(this + 0xf8) - *(int *)(this + 0xf4) >> 2;
  if (local_170[0] < uVar3) {
    std::
    vector<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>>>
    ::erase(local_30,(vector<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>>>
                      *)(this + 0xf4),*(int *)(this + 0xf4) + local_170[0] * 4,
            *(undefined4 *)(this + 0xf8));
  }
  else {
    std::
    vector<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>>>
    ::_M_fill_insert((vector<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>>>
                      *)(this + 0xf4),*(undefined4 *)(this + 0xf8),local_170[0] - uVar3,local_2c);
  }
  if (local_2c[0] != (int *)0x0) {
    (**(code **)(*local_2c[0] + 4))(local_2c[0]);
  }
  local_2c[0] = (int *)0x0;
  uVar3 = *(int *)(this + 0x104) - *(int *)(this + 0x100) >> 2;
  if (local_170[0] < uVar3) {
    piVar4 = (int *)std::
                    vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>>
                    ::erase(local_30,(vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>>
                                      *)(this + 0x100),*(int *)(this + 0x100) + local_170[0] * 4,
                            *(undefined4 *)(this + 0x104));
  }
  else {
    piVar4 = (int *)std::
                    vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>>
                    ::_M_fill_insert((vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>>
                                      *)(this + 0x100),*(undefined4 *)(this + 0x104),
                                     local_170[0] - uVar3,local_2c);
  }
  if (local_2c[0] != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*local_2c[0] + 4))(local_2c[0]);
  }
  uVar3 = 0;
  if (local_170[0] != 0) {
    iVar8 = 0;
    do {
      io::read((int)param_1,&local_174,(size_t)piVar4);
      piVar4 = (int *)0x0;
      if (local_174 != 0) {
        __buf = &local_178;
        io::read((int)param_1,__buf,local_174);
        SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>::create
                  ((SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>
                    *)(*(int *)(this + 0xf4) + iVar8),local_178);
        piVar4 = (int *)(*(int *)(this + 0xf4) + iVar8);
        piVar1 = (int *)*piVar4;
        if (piVar1 != (int *)0x0) {
          piVar4 = (int *)(**(code **)(*piVar1 + 8))(piVar1,io::IID_IStreamPersist,__buf,__buf);
          if ((piVar4 != (int *)0x0) &&
             (cVar2 = (**(code **)(*piVar4 + 0x10))(piVar4,param_1,piVar4,piVar4), cVar2 == '\0')) {
            return 0;
          }
          piVar5 = (int *)(*(int *)(this + 0x100) + iVar8);
          piVar4 = (int *)*piVar5;
          piVar1 = *(int **)(*(int *)(this + 0xf4) + iVar8);
          piVar7 = piVar5;
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 4))(piVar4);
            *piVar5 = 0;
            piVar7 = extraout_ECX;
          }
          if (piVar1 != (int *)0x0) {
            iVar6 = (**(code **)(*piVar1 + 8))(piVar1,IID_ICollisionMesh,piVar7,piVar7);
            *piVar5 = iVar6;
          }
          piVar4 = (int *)(**(code **)**(undefined4 **)(*(int *)(this + 0x100) + iVar8))
                                    (*(undefined4 **)(*(int *)(this + 0x100) + iVar8));
        }
      }
      uVar3 = uVar3 + 1;
      iVar8 = iVar8 + 4;
    } while (uVar3 < local_170[0]);
  }
  return 1;
}

