/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointResponsePhysics::getVertexCollision
 * Entry: 00038d50
 * Naming: semantic
 */


/* dice::ref2::world::PointResponsePhysics::getVertexCollision(unsigned char) */

undefined4 dice::ref2::world::PointResponsePhysics::getVertexCollision(uchar param_1)

{
  int *piVar1;
  int iVar2;
  ICompositeObject *pIVar3;
  IObject *pIVar4;
  ulonglong uVar5;
  
  if (*(char *)((char)param_1 + 0x70) == '\0') goto LAB_00038f50;
  piVar1 = (int *)(**(code **)(*(int *)(int)(char)param_1 + 0x10))();
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,0x492fe0fe,0xd0867dfb);
  *(int *)((char)param_1 + 0x74) = iVar2;
  if (iVar2 == 0) {
    piVar1 = (int *)(**(code **)(*(int *)(int)(char)param_1 + 0x10))(param_1);
    pIVar3 = (ICompositeObject *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
    iVar2 = (**(code **)(*(int *)pIVar3 + 0x74))();
    if (iVar2 == 0) {
      uVar5 = 0;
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
           (uVar5 = (**(code **)(*piVar1 + 8))(piVar1,0xd0867dfb), uVar5 != 0)) goto LAB_00038f44;
      }
      piVar1 = (int *)findChildOfLodSelectorCID
                                (pIVar3,(uint)5.33264e-41,(uint)5.33404e-41,(uint)7.05834e-41);
      if (piVar1 != (int *)0x0) {
        LodObject::m_forceHighestLod = 1;
        pIVar4 = (IObject *)(**(code **)(*piVar1 + 0x28))(piVar1);
        piVar1 = (int *)IObject::getGeometry(pIVar4);
        LodObject::m_forceHighestLod = 0;
        if ((piVar1 != (int *)0x0) &&
           (uVar5 = (**(code **)(*piVar1 + 8))(piVar1,0xd0867dfb), (uVar5 & 0xffffffff) != 0))
        goto LAB_00038f44;
      }
      uVar5 = 0;
    }
LAB_00038f44:
    *(int *)((char)param_1 + 0x74) = (int)uVar5;
  }
  *(undefined1 *)((char)param_1 + 0x70) = 0;
LAB_00038f50:
  return *(undefined4 *)((char)param_1 + 0x74);
}


