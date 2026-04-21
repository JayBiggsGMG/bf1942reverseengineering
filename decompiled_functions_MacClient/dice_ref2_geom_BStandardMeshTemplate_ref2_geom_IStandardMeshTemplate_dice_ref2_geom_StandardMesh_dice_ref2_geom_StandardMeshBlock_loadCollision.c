/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::loadCollision
 * Entry: 0086cca8
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh,
   dice::ref2::geom::StandardMeshBlock>::loadCollision(dice::ref2::io::IStream*) */

undefined8 __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
::loadCollision(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
                *this,IStream *param_1)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  int *piVar4;
  char cVar6;
  undefined4 uVar5;
  ulonglong uVar7;
  uint uVar8;
  int iVar9;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  int *local_44;
  int *local_40 [16];
  
  lVar3 = (longlong)(int)this;
  io::read(param_1,&local_50);
  uVar7 = (ulonglong)local_50;
  uVar2 = (ulonglong)*(uint *)(this + 0x118);
  if (uVar2 < uVar7) {
    local_44 = (int *)0x0;
    local_60 = local_60 & 0xffffff;
    std::
    __vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>>>
    ::append(lVar3 + 0x114,uVar7 - *(uint *)(this + 0x118),&local_44,local_60);
    if (local_44 != (int *)0x0) {
      (**(code **)(*local_44 + 4))();
    }
  }
  else if (uVar7 < uVar2) {
    local_5c = local_5c & 0xffffff;
    std::
    __vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>>>
    ::erase_at_end(lVar3 + 0x114,uVar2 - uVar7,local_5c);
  }
  uVar7 = (ulonglong)local_50;
  uVar2 = (ulonglong)*(uint *)(this + 0x124);
  if (uVar2 < uVar7) {
    local_40[0] = (int *)0x0;
    local_58 = local_58 & 0xffffff;
    std::
    __vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,dice::ref2::geom::IID_ICollisionMesh>>>
    ::append(lVar3 + 0x120,uVar7 - *(uint *)(this + 0x124),local_40,local_58);
    if (local_40[0] != (int *)0x0) {
      (**(code **)(*local_40[0] + 4))();
    }
  }
  else if (uVar7 < uVar2) {
    local_54 = local_54 & 0xffffff;
    std::
    __vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,dice::ref2::geom::IID_ICollisionMesh>>>
    ::erase_at_end(lVar3 + 0x120,uVar2 - uVar7,local_54);
  }
  iVar9 = 0;
  uVar8 = 0;
  do {
    if (local_50 <= uVar8) {
      return 1;
    }
    io::read(param_1,&local_4c);
    if (local_4c != 0) {
      io::read(param_1,&local_48);
      SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>::create
                ((SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>
                  *)(*(int *)(this + 0x114) + iVar9),local_48);
      piVar4 = *(int **)(*(int *)(this + 0x114) + iVar9);
      if (piVar4 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,0x53ce75fe);
        if ((piVar4 != (int *)0x0) &&
           (cVar6 = (**(code **)(*piVar4 + 0x10))(piVar4,param_1), cVar6 == '\0')) {
          return 0;
        }
        iVar1 = *(int *)(this + 0x120);
        piVar4 = *(int **)(*(int *)(this + 0x114) + iVar9);
        if (*(int **)(iVar1 + iVar9) != (int *)0x0) {
          (**(code **)(**(int **)(iVar1 + iVar9) + 4))();
          *(undefined4 *)(iVar1 + iVar9) = 0;
        }
        if (piVar4 != (int *)0x0) {
          uVar5 = (**(code **)(*piVar4 + 8))(piVar4,0xd0867dfb);
          *(undefined4 *)(iVar1 + iVar9) = uVar5;
        }
        (**(code **)**(undefined4 **)(*(int *)(this + 0x120) + iVar9))();
      }
    }
    uVar8 = uVar8 + 1;
    iVar9 = iVar9 + 4;
  } while( true );
}


