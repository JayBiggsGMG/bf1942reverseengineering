/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Camera::setViewMode
 * Entry: 00166dcc
 * Naming: semantic
 */


/* dice::ref2::world::Camera::setViewMode(dice::ref2::world::CameraViewMode,
   dice::ref2::world::IObject*, __bool8) */

undefined8 __thiscall
dice::ref2::world::Camera::setViewMode(Camera *this,int param_2,undefined8 param_3,Camera param_4)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  bool bVar4;
  float *pfVar5;
  undefined4 *puVar6;
  IBase *pIVar7;
  int *piVar8;
  char cVar13;
  ICompositeObject *pIVar9;
  int iVar10;
  int *piVar11;
  BFSoldier *pBVar12;
  double dVar14;
  double dVar15;
  double dVar16;
  
  iVar10 = *(int *)(this + 0x4c);
  switch(param_2) {
  case 0:
    param_2 = 3;
  case 3:
    if (*(char *)(iVar10 + 0x1fc) == '\0') {
      return 0;
    }
    pIVar7 = (IBase *)getPlayerControlObject((IObject *)this);
    if (((pIVar7 != (IBase *)0x0) &&
        ((piVar8 = (int *)(**(code **)(*(int *)pIVar7 + 0xc))(), piVar8 == (int *)0x0 ||
         ((cVar13 = (**(code **)(*piVar8 + 0x54))(), cVar13 == '\0' &&
          (cVar13 = (**(code **)(*piVar8 + 0x5c))(piVar8), cVar13 == '\0')))))) &&
       (pIVar9 = (ICompositeObject *)getCompositeObject(pIVar7), pIVar7 != (IBase *)0x0)) {
      do {
        pIVar9 = (ICompositeObject *)findFirstChildOfCID(pIVar9,(uint)5.33264e-41,(uint)7.05834e-41)
        ;
        if ((pIVar9 == (ICompositeObject *)0x0) ||
           (piVar8 = (int *)(**(code **)(*(int *)pIVar9 + 8))(pIVar9,0xc4e0), piVar8 == (int *)0x0))
        goto LAB_00167298;
        piVar8 = (int *)(**(code **)(*piVar8 + 0xc))();
        iVar10 = (**(code **)(*piVar8 + 0x18))();
      } while (iVar10 != 0x94b1);
      (**(code **)(*piVar8 + 0x10))(0x3ff0000000000000,piVar8);
    }
LAB_00167298:
    this[0x270] = param_4;
    break;
  default:
    return 0;
  case 0xc:
    if (*(char *)(iVar10 + 0x1fd) == '\0') {
      return 0;
    }
    pIVar7 = (IBase *)getPlayerControlObject((IObject *)this);
    if (((pIVar7 != (IBase *)0x0) &&
        ((piVar8 = (int *)(**(code **)(*(int *)pIVar7 + 0xc))(), piVar8 == (int *)0x0 ||
         ((cVar13 = (**(code **)(*piVar8 + 0x54))(), cVar13 == '\0' &&
          (cVar13 = (**(code **)(*piVar8 + 0x5c))(piVar8), cVar13 == '\0')))))) &&
       (pIVar9 = (ICompositeObject *)getCompositeObject(pIVar7), pIVar7 != (IBase *)0x0)) {
      do {
        pIVar9 = (ICompositeObject *)findFirstChildOfCID(pIVar9,(uint)5.33264e-41,(uint)7.05834e-41)
        ;
        if ((pIVar9 == (ICompositeObject *)0x0) ||
           (piVar8 = (int *)(**(code **)(*(int *)pIVar9 + 8))(pIVar9,0xc4e0), piVar8 == (int *)0x0))
        goto LAB_001675f0;
        piVar8 = (int *)(**(code **)(*piVar8 + 0xc))();
        iVar10 = (**(code **)(*piVar8 + 0x18))();
      } while (iVar10 != 0x94b1);
      (**(code **)(*piVar8 + 0x10))(0,piVar8);
    }
    break;
  case 0xd:
    if (*(char *)(iVar10 + 0x201) == '\0') {
      return 0;
    }
    pIVar7 = (IBase *)getPlayerControlObject((IObject *)this);
    if ((pIVar7 != (IBase *)0x0) &&
       (((piVar8 = (int *)(**(code **)(*(int *)pIVar7 + 0xc))(), piVar8 == (int *)0x0 ||
         ((cVar13 = (**(code **)(*piVar8 + 0x54))(), cVar13 == '\0' &&
          (cVar13 = (**(code **)(*piVar8 + 0x5c))(piVar8), cVar13 == '\0')))) &&
        (pIVar9 = (ICompositeObject *)getCompositeObject(pIVar7), pIVar7 != (IBase *)0x0)))) {
      do {
        pIVar9 = (ICompositeObject *)findFirstChildOfCID(pIVar9,(uint)5.33264e-41,(uint)7.05834e-41)
        ;
        if ((pIVar9 == (ICompositeObject *)0x0) ||
           (piVar8 = (int *)(**(code **)(*(int *)pIVar9 + 8))(pIVar9,0xc4e0), piVar8 == (int *)0x0))
        goto LAB_001675f0;
        piVar8 = (int *)(**(code **)(*piVar8 + 0xc))();
        iVar10 = (**(code **)(*piVar8 + 0x18))();
      } while (iVar10 != 0x94b1);
      (**(code **)(*piVar8 + 0x10))(0,piVar8);
    }
    break;
  case 0xe:
    if (*(char *)(iVar10 + 0x1fe) == '\0') {
      return 0;
    }
    pIVar7 = (IBase *)getPlayerControlObject((IObject *)this);
    if (((pIVar7 != (IBase *)0x0) &&
        ((piVar8 = (int *)(**(code **)(*(int *)pIVar7 + 0xc))(), piVar8 == (int *)0x0 ||
         ((cVar13 = (**(code **)(*piVar8 + 0x54))(), cVar13 == '\0' &&
          (cVar13 = (**(code **)(*piVar8 + 0x5c))(piVar8), cVar13 == '\0')))))) &&
       (pIVar9 = (ICompositeObject *)getCompositeObject(pIVar7), pIVar7 != (IBase *)0x0)) {
      do {
        pIVar9 = (ICompositeObject *)findFirstChildOfCID(pIVar9,(uint)5.33264e-41,(uint)7.05834e-41)
        ;
        if ((pIVar9 == (ICompositeObject *)0x0) ||
           (piVar8 = (int *)(**(code **)(*(int *)pIVar9 + 8))(pIVar9,0xc4e0), piVar8 == (int *)0x0))
        goto LAB_001675f0;
        piVar8 = (int *)(**(code **)(*piVar8 + 0xc))();
        iVar10 = (**(code **)(*piVar8 + 0x18))();
      } while (iVar10 != 0x94b1);
      (**(code **)(*piVar8 + 0x10))(0,piVar8);
    }
    break;
  case 0x10:
    if (*(char *)(iVar10 + 0x1ff) == '\0') {
      return 0;
    }
    pIVar7 = (IBase *)getPlayerControlObject((IObject *)this);
    if (((pIVar7 != (IBase *)0x0) &&
        ((piVar8 = (int *)(**(code **)(*(int *)pIVar7 + 0xc))(), piVar8 == (int *)0x0 ||
         ((cVar13 = (**(code **)(*piVar8 + 0x54))(), cVar13 == '\0' &&
          (cVar13 = (**(code **)(*piVar8 + 0x5c))(piVar8), cVar13 == '\0')))))) &&
       (pIVar9 = (ICompositeObject *)getCompositeObject(pIVar7), pIVar7 != (IBase *)0x0)) {
      do {
        pIVar9 = (ICompositeObject *)findFirstChildOfCID(pIVar9,(uint)5.33264e-41,(uint)7.05834e-41)
        ;
        if ((pIVar9 == (ICompositeObject *)0x0) ||
           (piVar8 = (int *)(**(code **)(*(int *)pIVar9 + 8))(pIVar9,0xc4e0), piVar8 == (int *)0x0))
        goto LAB_001673b0;
        piVar8 = (int *)(**(code **)(*piVar8 + 0xc))();
        iVar10 = (**(code **)(*piVar8 + 0x18))();
      } while (iVar10 != 0x94b1);
      (**(code **)(*piVar8 + 0x10))(0,piVar8);
    }
LAB_001673b0:
    iVar10 = (**(code **)(**(int **)(this + 0x50) + 0x38))();
    dVar16 = (double)(*(float *)(iVar10 + 0x28) * 20.0);
    dVar15 = (double)(*(float *)(iVar10 + 0x24) * 20.0);
    dVar14 = (double)(*(float *)(iVar10 + 0x20) * 20.0);
    pfVar5 = (float *)(**(code **)(*(int *)this + 0x30))(this);
    fVar1 = pfVar5[1];
    fVar2 = pfVar5[2];
    *(float *)(this + 0x1fc) = (float)((double)*pfVar5 + dVar14);
    *(float *)(this + 0x200) = (float)((double)fVar1 + dVar15);
    *(float *)(this + 0x204) = (float)((double)fVar2 + dVar16);
    puVar6 = (undefined4 *)(**(code **)(*(int *)this + 0x30))(this);
    uVar3 = puVar6[1];
    *(undefined4 *)(this + 0x208) = *puVar6;
    *(undefined4 *)(this + 0x20c) = uVar3;
    *(undefined4 *)(this + 0x210) = puVar6[2];
    break;
  case 0x11:
    if (*(char *)(iVar10 + 0x200) == '\0') {
      return 0;
    }
    pIVar7 = (IBase *)getPlayerControlObject((IObject *)this);
    if ((pIVar7 != (IBase *)0x0) &&
       (((piVar8 = (int *)(**(code **)(*(int *)pIVar7 + 0xc))(), piVar8 == (int *)0x0 ||
         ((cVar13 = (**(code **)(*piVar8 + 0x54))(), cVar13 == '\0' &&
          (cVar13 = (**(code **)(*piVar8 + 0x5c))(piVar8), cVar13 == '\0')))) &&
        (pIVar9 = (ICompositeObject *)getCompositeObject(pIVar7), pIVar7 != (IBase *)0x0)))) {
      do {
        pIVar9 = (ICompositeObject *)findFirstChildOfCID(pIVar9,(uint)5.33264e-41,(uint)7.05834e-41)
        ;
        if ((pIVar9 == (ICompositeObject *)0x0) ||
           (piVar8 = (int *)(**(code **)(*(int *)pIVar9 + 8))(pIVar9,0xc4e0), piVar8 == (int *)0x0))
        goto LAB_0016755c;
        piVar8 = (int *)(**(code **)(*piVar8 + 0xc))();
        iVar10 = (**(code **)(*piVar8 + 0x18))();
      } while (iVar10 != 0x94b1);
      (**(code **)(*piVar8 + 0x10))(0,piVar8);
    }
LAB_0016755c:
    bVar4 = false;
    if (((*(float *)(this + 0x250) == 0.0) && (*(float *)(this + 0x254) == 0.0)) &&
       (*(float *)(this + 600) == 0.0)) {
      bVar4 = true;
    }
    if (bVar4) {
      return 0;
    }
    *(float *)(this + 0x1fc) = *(float *)(this + 0x250) + *(float *)(this + 0x240) * 20.0;
    *(float *)(this + 0x200) = *(float *)(this + 0x254) + *(float *)(this + 0x244) * 20.0;
    *(float *)(this + 0x204) = *(float *)(this + 600) + *(float *)(this + 0x248) * 20.0;
  }
LAB_001675f0:
  iVar10 = *(int *)(this + 0x154);
  *(int *)(this + 0x260) = iVar10;
  *(int *)(this + 0x154) = param_2;
  if (iVar10 != param_2) {
    if (this == (Camera *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c378);
    }
    while (piVar8 != (int *)0x0) {
      piVar11 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c4c5);
      if (piVar11 != (int *)0x0) goto LAB_001676a0;
      piVar8 = (int *)piVar8[0x14];
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
      }
    }
    piVar11 = (int *)0x0;
LAB_001676a0:
    if (((piVar11 != (int *)0x0) &&
        (pBVar12 = (BFSoldier *)(**(code **)(*piVar11 + 0x10))(), pBVar12 != (BFSoldier *)0x0)) &&
       (iVar10 = (**(code **)(**(int **)(pBVar12 + 0x4c) + 0xc))(), iVar10 == 0x9493)) {
      BFSoldier::setFirstPerson
                (pBVar12,(ulonglong)(LZCOUNT(3 - *(int *)(this + 0x154)) << 0x20) >> 0x25);
    }
    if ((*(int *)(this + 0x50) != 0) &&
       (iVar10 = (**(code **)(**(int **)(*(int *)(this + 0x50) + 0x4c) + 0xc))(), iVar10 == 0x9493))
    {
      BFSoldier::setFirstPerson
                (*(BFSoldier **)(this + 0x50),
                 (ulonglong)(LZCOUNT(3 - *(int *)(this + 0x154)) << 0x20) >> 0x25);
    }
  }
  return 1;
}


