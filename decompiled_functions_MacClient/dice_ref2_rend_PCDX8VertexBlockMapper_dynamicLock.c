/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlockMapper::dynamicLock
 * Entry: 002441d0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlockMapper::dynamicLock(void**, unsigned int, unsigned int&,
   unsigned int&) */

undefined8 __thiscall
dice::ref2::rend::PCDX8VertexBlockMapper::dynamicLock
          (PCDX8VertexBlockMapper *this,void **param_1,uint param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  
  lVar5 = (longlong)(int)param_2;
  *param_1 = (void *)0x0;
  uVar2 = *(uint *)(this + 0x38);
  uVar6 = (ulonglong)uVar2 + lVar5;
  uVar7 = (uint)uVar6;
  if (*(int *)(this + 0x28) == 0) {
    return 0;
  }
  if (((uVar6 & 0xffffffff) < (ulonglong)*(uint *)(this + 0x44)) &&
     (uVar1 = (**(code **)(*renderer + 0x150))(), uVar1 <= *(uint *)(this + 0x58))) {
    iVar4 = (**(code **)(**(int **)(this + 0x28) + 0x2c))
                      (*(int **)(this + 0x28),(ulonglong)uVar2,lVar5,param_1,0x1000);
    if (iVar4 < 0) {
      return 0;
    }
    if (param_1 == (void **)0x0) {
      return 0;
    }
  }
  else {
    uVar2 = (**(code **)(*renderer + 0x150))();
    if (*(uint *)(this + 0x58) < uVar2) {
      uVar3 = (**(code **)(*renderer + 0x150))();
      *(undefined4 *)(this + 0x58) = uVar3;
    }
    uVar2 = 0;
    iVar4 = (**(code **)(**(int **)(this + 0x28) + 0x2c))
                      (*(int **)(this + 0x28),0,lVar5,param_1,0x2000);
    if (iVar4 < 0) {
      return 0;
    }
    uVar7 = param_2;
    if (param_1 == (void **)0x0) {
      return 0;
    }
  }
  *param_3 = uVar2;
  *param_4 = uVar7;
  *(uint *)(this + 0x38) = uVar7;
  return 1;
}


