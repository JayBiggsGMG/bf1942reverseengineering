// Original: update
// Cleaned: update
// Address: 0x08444880


/* dice::ref2::io::ResourceManager::update(float) */

void __thiscall dice::ref2::io::ResourceManager::update(ResourceManager *this,float param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 extraout_EDX;
  longdouble lVar8;
  longdouble lVar9;
  uint in_stack_fffffe88;
  ResourceInfo *pRVar10;
  int *local_1c;
  
  lVar8 = (longdouble)System::getExactTime();
  if (*(int *)(this + 0x2c) != 0) {
    cVar3 = (**(code **)(**(int **)(this + 0x30) + 0xc))(*(int **)(this + 0x30));
    if (cVar3 == '\0') {
      return;
    }
    in_stack_fffffe88 = *(uint *)(this + 0x30);
    (**(code **)(**(int **)(this + 0x2c) + 0x14))(*(int **)(this + 0x2c),in_stack_fffffe88);
    piVar1 = *(int **)(this + 0x2c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
      *(undefined4 *)(this + 0x2c) = 0;
    }
    piVar1 = *(int **)(this + 0x30);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
      *(undefined4 *)(this + 0x30) = 0;
    }
  }
  updateResourcesInfo(this);
  std::list<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>::
  sort<std::greater<dice::ref2::io::ResourceInfo>>(this + 0xc,in_stack_fffffe88 & 0xffff0000);
  uVar4 = (**(code **)(*(int *)this + 0x48))(this);
  if (*(uint *)(this + 0x34) < uVar4) {
    pRVar10 = (ResourceInfo *)0x0;
    iVar5 = (**(code **)(*(int *)this + 0x48))(this,uVar4,0,uVar4);
    freeMemory(this,iVar5 - *(int *)(this + 0x34),pRVar10);
  }
  local_1c = (int *)**(int **)(this + 0xc);
  if (local_1c != *(int **)(this + 0xc)) {
    do {
      cVar3 = (**(code **)(*(int *)local_1c[2] + 0x38))((int *)local_1c[2]);
      if (cVar3 != '\0') {
        iVar5 = (**(code **)(*(int *)this + 0x48))(this);
        iVar6 = (**(code **)(*(int *)local_1c[2] + 0x30))((int *)local_1c[2]);
        iVar5 = (iVar6 + iVar5) - *(int *)(this + 0x34);
        if ((0 < iVar5) &&
           (cVar3 = freeMemory(this,iVar5,(ResourceInfo *)(local_1c + 2)), cVar3 == '\0')) break;
        cVar3 = (**(code **)(*(int *)local_1c[2] + 0x34))((int *)local_1c[2]);
        if (cVar3 != '\0') {
          piVar7 = (int *)(**(code **)(*(int *)local_1c[2] + 0x10))((int *)local_1c[2]);
          piVar1 = *(int **)(this + 0x30);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))(piVar1);
            *(undefined4 *)(this + 0x30) = 0;
          }
          *(int **)(this + 0x30) = piVar7;
          if (piVar7 == (int *)0x0) break;
          cVar3 = (**(code **)(*piVar7 + 0xc))(piVar7);
          if (cVar3 == '\0') {
            piVar1 = *(int **)(this + 0x2c);
            puVar2 = (undefined4 *)local_1c[2];
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 4))(piVar1);
              *(undefined4 *)(this + 0x2c) = 0;
            }
            *(undefined4 **)(this + 0x2c) = puVar2;
            if (puVar2 != (undefined4 *)0x0) {
              (**(code **)*puVar2)(puVar2);
            }
            break;
          }
          (**(code **)(*(int *)local_1c[2] + 0x14))
                    ((int *)local_1c[2],*(undefined4 *)(this + 0x30),extraout_EDX,extraout_EDX);
          *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
          iVar5 = (**(code **)(*(int *)local_1c[2] + 0x30))((int *)local_1c[2]);
          *(int *)(this + 0x28) = *(int *)(this + 0x28) + iVar5;
          lVar9 = (longdouble)System::getExactTime();
          if ((longdouble)param_1 <= lVar9 - (longdouble)(double)lVar8) break;
        }
      }
      local_1c = (int *)*local_1c;
    } while (local_1c != (int *)*(int *)(this + 0xc));
  }
  resetPriorities(this);
  *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + 1;
  return;
}

