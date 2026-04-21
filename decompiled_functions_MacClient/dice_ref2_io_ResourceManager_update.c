/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ResourceManager::update
 * Entry: 002757e8
 * Naming: semantic
 */


/* dice::ref2::io::ResourceManager::update(float) */

void __thiscall dice::ref2::io::ResourceManager::update(ResourceManager *this,float param_1)

{
  ResourceManager *pRVar1;
  undefined4 *puVar2;
  char cVar8;
  uint uVar5;
  int iVar6;
  longlong lVar3;
  longlong lVar4;
  int *piVar7;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined4 local_40;
  
  dVar9 = (double)param_1;
  dVar10 = (double)System::getExactTime();
  if (*(int *)(this + 0x34) != 0) {
    cVar8 = (**(code **)(**(int **)(this + 0x38) + 0xc))();
    if (cVar8 == '\0') {
      return;
    }
    (**(code **)(**(int **)(this + 0x34) + 0x14))
              (*(int **)(this + 0x34),*(undefined4 *)(this + 0x38));
    if (*(int **)(this + 0x34) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x34) + 4))();
      *(undefined4 *)(this + 0x34) = 0;
    }
    if (*(int **)(this + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x38) + 4))();
      *(undefined4 *)(this + 0x38) = 0;
    }
  }
  updateResourcesInfo(this);
  std::__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>::
  sort<std::greater<dice::ref2::io::ResourceInfo>>
            ((__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>
              *)(this + 0xc),local_40);
  uVar5 = (**(code **)(*(int *)this + 0x48))(this);
  if (*(uint *)(this + 0x3c) < uVar5) {
    iVar6 = (**(code **)(*(int *)this + 0x48))(this);
    freeMemory(this,iVar6 - *(int *)(this + 0x3c),(ResourceInfo *)0x0);
  }
  pRVar1 = *(ResourceManager **)(this + 0x14);
  do {
    if (pRVar1 == this + 0x10) {
LAB_00275aa4:
      resetPriorities(this);
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
      return;
    }
    cVar8 = (**(code **)(**(int **)(pRVar1 + 8) + 0x38))();
    if (cVar8 != '\0') {
      lVar3 = (**(code **)(**(int **)(pRVar1 + 8) + 0x30))();
      lVar4 = (**(code **)(*(int *)this + 0x48))(this);
      lVar3 = (lVar4 + lVar3) - (ulonglong)*(uint *)(this + 0x3c);
      if ((0 < lVar3) &&
         (cVar8 = freeMemory(this,(int)lVar3,(ResourceInfo *)(pRVar1 + 8)), cVar8 == '\0'))
      goto LAB_00275aa4;
      cVar8 = (**(code **)(**(int **)(pRVar1 + 8) + 0x34))();
      if (cVar8 != '\0') {
        piVar7 = (int *)(**(code **)(**(int **)(pRVar1 + 8) + 0x10))();
        if (*(int **)(this + 0x38) != (int *)0x0) {
          (**(code **)(**(int **)(this + 0x38) + 4))();
          *(undefined4 *)(this + 0x38) = 0;
        }
        *(int **)(this + 0x38) = piVar7;
        if (piVar7 == (int *)0x0) goto LAB_00275aa4;
        cVar8 = (**(code **)(*piVar7 + 0xc))(piVar7);
        if (cVar8 == '\0') {
          puVar2 = *(undefined4 **)(pRVar1 + 8);
          if (*(int **)(this + 0x34) != (int *)0x0) {
            (**(code **)(**(int **)(this + 0x34) + 4))();
            *(undefined4 *)(this + 0x34) = 0;
          }
          *(undefined4 **)(this + 0x34) = puVar2;
          if (puVar2 != (undefined4 *)0x0) {
            (**(code **)*puVar2)(puVar2);
          }
          goto LAB_00275aa4;
        }
        (**(code **)(**(int **)(pRVar1 + 8) + 0x14))
                  (*(int **)(pRVar1 + 8),*(undefined4 *)(this + 0x38));
        *(int *)(this + 0x28) = *(int *)(this + 0x28) + 1;
        iVar6 = (**(code **)(**(int **)(pRVar1 + 8) + 0x30))();
        *(int *)(this + 0x30) = *(int *)(this + 0x30) + iVar6;
        dVar11 = (double)System::getExactTime();
        if (dVar9 <= dVar11 - dVar10) goto LAB_00275aa4;
      }
    }
    pRVar1 = *(ResourceManager **)(pRVar1 + 4);
  } while( true );
}


