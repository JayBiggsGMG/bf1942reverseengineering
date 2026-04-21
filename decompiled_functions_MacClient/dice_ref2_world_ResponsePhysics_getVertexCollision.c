/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ResponsePhysics::getVertexCollision
 * Entry: 0003a638
 * Naming: semantic
 */


/* dice::ref2::world::ResponsePhysics::getVertexCollision(unsigned char) */

undefined4 __thiscall
dice::ref2::world::ResponsePhysics::getVertexCollision(ResponsePhysics *this,uchar param_1)

{
  int *piVar1;
  int iVar2;
  ICompositeObject *pIVar3;
  IObject *pIVar4;
  byte bVar5;
  ulonglong uVar6;
  
  if (this[0xd8] == (ResponsePhysics)0x0) goto LAB_0003a83c;
  piVar1 = (int *)(**(code **)(*(int *)this + 0x10))();
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,0x492fe0fe,0xd0867dfb);
  *(int *)(this + 0xdc) = iVar2;
  if (iVar2 == 0) {
    piVar1 = (int *)(**(code **)(*(int *)this + 0x10))(this);
    pIVar3 = (ICompositeObject *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
    iVar2 = (**(code **)(*(int *)pIVar3 + 0x74))();
    if (iVar2 == 0) {
      uVar6 = 0;
    }
    else {
      piVar1 = (int *)(**(code **)(*(int *)pIVar3 + 0x74))(pIVar3);
      piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,0xc4e0);
      if (piVar1 != (int *)0x0) {
        LodObject::m_forceHighestLod = 1;
        pIVar4 = (IObject *)(**(code **)(*piVar1 + 0x28))();
        piVar1 = (int *)IObject::getGeometry(pIVar4);
        LodObject::m_forceHighestLod = 0;
        if ((piVar1 != (int *)0x0) &&
           (uVar6 = (**(code **)(*piVar1 + 8))(piVar1,0xd0867dfb), uVar6 != 0)) goto LAB_0003a830;
      }
      piVar1 = (int *)findChildOfLodSelectorCID
                                (pIVar3,(uint)5.33264e-41,(uint)5.33404e-41,(uint)7.05834e-41);
      if (piVar1 != (int *)0x0) {
        LodObject::m_forceHighestLod = 1;
        pIVar4 = (IObject *)(**(code **)(*piVar1 + 0x28))(piVar1);
        piVar1 = (int *)IObject::getGeometry(pIVar4);
        LodObject::m_forceHighestLod = 0;
        if ((piVar1 != (int *)0x0) &&
           (uVar6 = (**(code **)(*piVar1 + 8))(piVar1,0xd0867dfb), (uVar6 & 0xffffffff) != 0))
        goto LAB_0003a830;
      }
      uVar6 = 0;
    }
LAB_0003a830:
    *(int *)(this + 0xdc) = (int)uVar6;
  }
  this[0xd8] = (ResponsePhysics)0x0;
LAB_0003a83c:
  if ((*(int **)(this + 0xdc) != (int *)0x0) &&
     (bVar5 = (**(code **)(**(int **)(this + 0xdc) + 0x14))(), bVar5 != 0)) {
    if (param_1 < bVar5) {
      (**(code **)(**(int **)(this + 0xdc) + 0xc))(*(int **)(this + 0xdc),param_1);
    }
    else {
      (**(code **)(**(int **)(this + 0xdc) + 0xc))(*(int **)(this + 0xdc),0);
    }
  }
  return *(undefined4 *)(this + 0xdc);
}


