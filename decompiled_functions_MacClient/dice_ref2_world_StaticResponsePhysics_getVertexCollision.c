/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::StaticResponsePhysics::getVertexCollision
 * Entry: 00040c34
 * Naming: semantic
 */


/* dice::ref2::world::StaticResponsePhysics::getVertexCollision(unsigned char) */

undefined4 __thiscall
dice::ref2::world::StaticResponsePhysics::getVertexCollision
          (StaticResponsePhysics *this,uchar param_1)

{
  int *piVar1;
  int iVar2;
  ICompositeObject *pIVar3;
  IObject *pIVar4;
  byte bVar5;
  ulonglong uVar6;
  
  if (this[0x20] == (StaticResponsePhysics)0x0) goto LAB_00040e38;
  piVar1 = (int *)(**(code **)(*(int *)this + 0x10))();
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,0x492fe0fe,0xd0867dfb);
  *(int *)(this + 0x24) = iVar2;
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
           (uVar6 = (**(code **)(*piVar1 + 8))(piVar1,0xd0867dfb), uVar6 != 0)) goto LAB_00040e2c;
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
        goto LAB_00040e2c;
      }
      uVar6 = 0;
    }
LAB_00040e2c:
    *(int *)(this + 0x24) = (int)uVar6;
  }
  this[0x20] = (StaticResponsePhysics)0x0;
LAB_00040e38:
  if ((*(int **)(this + 0x24) != (int *)0x0) &&
     (bVar5 = (**(code **)(**(int **)(this + 0x24) + 0x14))(), bVar5 != 0)) {
    if (param_1 < bVar5) {
      (**(code **)(**(int **)(this + 0x24) + 0xc))(*(int **)(this + 0x24),param_1);
    }
    else {
      (**(code **)(**(int **)(this + 0x24) + 0xc))(*(int **)(this + 0x24),0);
    }
  }
  return *(undefined4 *)(this + 0x24);
}


