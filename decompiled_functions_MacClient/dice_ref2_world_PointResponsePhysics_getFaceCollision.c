/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointResponsePhysics::getFaceCollision
 * Entry: 00038b74
 * Naming: semantic
 */


/* dice::ref2::world::PointResponsePhysics::getFaceCollision(unsigned char) */

undefined4 dice::ref2::world::PointResponsePhysics::getFaceCollision(uchar param_1)

{
  IObject *pIVar2;
  undefined4 uVar3;
  ulonglong uVar1;
  int *piVar4;
  IObject *this;
  
  if (*(char *)((char)param_1 + 0x71) == '\0') goto LAB_00038d38;
  pIVar2 = (IObject *)(**(code **)(*(int *)(int)(char)param_1 + 0x10))();
  piVar4 = *(int **)(pIVar2 + 0x5c);
  if (piVar4 == (int *)0x0) {
    if (pIVar2 == (IObject *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      uVar1 = IObject::getFlags(pIVar2);
      if ((uVar1 & 0x1000000) == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(*(int *)pIVar2 + 0x74))(pIVar2);
        piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,0xc4e0);
        if (piVar4 != (int *)0x0) {
          LodObject::m_forceHighestLod = 1;
          this = (IObject *)(**(code **)(*piVar4 + 0x28))();
          piVar4 = (int *)IObject::getGeometry(this);
          LodObject::m_forceHighestLod = 0;
          if (piVar4 != (int *)0x0) goto LAB_00038d00;
        }
        piVar4 = (int *)findChildOfLodSelectorCID
                                  ((ICompositeObject *)pIVar2,(uint)5.33264e-41,(uint)5.33404e-41,
                                   (uint)7.05834e-41);
        if (piVar4 != (int *)0x0) {
          LodObject::m_forceHighestLod = 1;
          pIVar2 = (IObject *)(**(code **)(*piVar4 + 0x28))(piVar4);
          piVar4 = (int *)IObject::getGeometry(pIVar2);
          LodObject::m_forceHighestLod = 0;
          if (piVar4 != (int *)0x0) goto LAB_00038d00;
        }
        piVar4 = (int *)0x0;
      }
    }
LAB_00038d00:
    if (piVar4 == (int *)0x0) {
      *(undefined4 *)((char)param_1 + 0x78) = 0;
    }
    else {
      uVar3 = (**(code **)(*piVar4 + 8))(piVar4,0xb54616fc);
      *(undefined4 *)((char)param_1 + 0x78) = uVar3;
    }
  }
  else {
    uVar3 = (**(code **)(*piVar4 + 8))(piVar4,0xb54616fc);
    *(undefined4 *)((char)param_1 + 0x78) = uVar3;
  }
  *(undefined1 *)((char)param_1 + 0x71) = 0;
LAB_00038d38:
  return *(undefined4 *)((char)param_1 + 0x78);
}


