// Original: loadCollision
// Cleaned: loadCollision
// Address: 0x083AD300


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh,
   dice::ref2::geom::StandardMeshBlock>::loadCollision(dice::ref2::io::IStream*) */

undefined4 __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
::loadCollision(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
                *this,IStream *param_1)

{
  SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider> *pSVar1;
  SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *pSVar2;
  SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider> *pSVar3;
  SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *pSVar4;
  int *piVar5;
  char cVar6;
  uint uVar7;
  SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *this_00;
  int *piVar8;
  int iVar9;
  undefined4 extraout_ECX;
  undefined4 uVar10;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int *piVar11;
  int iVar12;
  size_t in_stack_fffffe6c;
  uint local_178;
  size_t local_174;
  SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *local_170;
  SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *local_16c;
  SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider> *local_168;
  SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider> *local_164;
  uint local_160 [77];
  int *local_2c [7];
  
  io::read((int)param_1,local_160,in_stack_fffffe6c);
  local_2c[0] = (int *)0x0;
  uVar7 = *(int *)(this + 0xf8) - *(int *)(this + 0xf4) >> 2;
  if (local_160[0] < uVar7) {
    iVar12 = *(int *)(this + 0xf8);
    pSVar3 = *(SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider> **
              )(this + 0xf8);
    pSVar1 = (SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider> *)
             (*(int *)(this + 0xf4) + local_160[0] * 4);
    local_164 = pSVar1;
    for (local_168 = pSVar1; local_168 != pSVar3; local_168 = local_168 + 4) {
      SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>::~SmartItf
                (local_168);
    }
    *(uint *)(this + 0xf8) = *(int *)(this + 0xf8) - (iVar12 - (int)pSVar1 & 0xfffffffcU);
  }
  else {
    std::
    vector<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>>>
    ::_M_fill_insert((vector<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>>>
                      *)(this + 0xf4),*(undefined4 *)(this + 0xf8),local_160[0] - uVar7,local_2c);
  }
  if (local_2c[0] != (int *)0x0) {
    (**(code **)(*local_2c[0] + 4))(local_2c[0]);
  }
  local_2c[0] = (int *)0x0;
  uVar7 = *(int *)(this + 0x104) - *(int *)(this + 0x100) >> 2;
  if (local_160[0] < uVar7) {
    iVar12 = *(int *)(this + 0x104);
    pSVar4 = *(SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> **)
              (this + 0x104);
    pSVar2 = (SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *)
             (*(int *)(this + 0x100) + local_160[0] * 4);
    this_00 = pSVar2;
    local_16c = pSVar2;
    while (local_170 = this_00, this_00 != pSVar4) {
      SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>::~SmartItf
                (this_00);
      this_00 = local_170 + 4;
    }
    *(uint *)(this + 0x104) = *(int *)(this + 0x104) - (iVar12 - (int)pSVar2 & 0xfffffffcU);
  }
  else {
    this_00 = (SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *)
              std::
              vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>>
              ::_M_fill_insert((vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>>
                                *)(this + 0x100),*(undefined4 *)(this + 0x104),local_160[0] - uVar7,
                               local_2c);
  }
  if (local_2c[0] != (int *)0x0) {
    this_00 = (SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *)
              (**(code **)(*local_2c[0] + 4))(local_2c[0]);
  }
  uVar7 = 0;
  if (local_160[0] != 0) {
    iVar12 = 0;
    do {
      io::read((int)param_1,&local_174,(size_t)this_00);
      this_00 = (SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *)
                0x0;
      if (local_174 != 0) {
        io::read((int)param_1,&local_178,local_174);
        SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>::create
                  ((SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>
                    *)(*(int *)(this + 0xf4) + iVar12),local_178);
        this_00 = (SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>
                   *)(*(int *)(this + 0xf4) + iVar12);
        piVar8 = *(int **)this_00;
        if (piVar8 != (int *)0x0) {
          piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,io::IID_IStreamPersist,this,this);
          uVar10 = extraout_ECX;
          if ((piVar8 != (int *)0x0) &&
             (cVar6 = (**(code **)(*piVar8 + 0x10))(piVar8,param_1,piVar8,piVar8),
             uVar10 = extraout_ECX_01, cVar6 == '\0')) {
            return 0;
          }
          piVar11 = (int *)(*(int *)(this + 0x100) + iVar12);
          piVar8 = (int *)*piVar11;
          piVar5 = *(int **)(*(int *)(this + 0xf4) + iVar12);
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 4))(piVar8);
            *piVar11 = 0;
            uVar10 = extraout_ECX_00;
          }
          if (piVar5 != (int *)0x0) {
            iVar9 = (**(code **)(*piVar5 + 8))(piVar5,IID_ICollisionMesh,uVar10,uVar10);
            *piVar11 = iVar9;
          }
          this_00 = (SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>
                     *)(**(code **)**(undefined4 **)(*(int *)(this + 0x100) + iVar12))
                                 (*(undefined4 **)(*(int *)(this + 0x100) + iVar12));
        }
      }
      uVar7 = uVar7 + 1;
      iVar12 = iVar12 + 4;
    } while (uVar7 < local_160[0]);
  }
  return 1;
}

