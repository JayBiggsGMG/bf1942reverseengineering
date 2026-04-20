/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::StaticResponsePhysics::getFaceCollision
 * Entry: 00040a24
 * Naming: semantic
 */


/* dice::ref2::world::StaticResponsePhysics::getFaceCollision(unsigned char) */

undefined4 __thiscall
dice::ref2::world::StaticResponsePhysics::getFaceCollision
          (StaticResponsePhysics *this,uchar param_1)

{
  IObject *pIVar2;
  int *piVar3;
  undefined4 uVar4;
  ulonglong uVar1;
  IObject *this_00;
  
  (**(code **)(*(int *)this + 0x5c))(this,param_1);
  if (this[0x21] == (StaticResponsePhysics)0x0) goto LAB_00040c1c;
  pIVar2 = (IObject *)(**(code **)(*(int *)this + 0x10))(this);
  piVar3 = (int *)(**(code **)(*(int *)pIVar2 + 0x20))(pIVar2,0x492fe0fe,0x492fe0fe);
  if (piVar3 == (int *)0x0) {
    if (pIVar2 == (IObject *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      uVar1 = IObject::getFlags(pIVar2);
      if ((uVar1 & 0x1000000) == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*(int *)pIVar2 + 0x74))(pIVar2);
        piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,0xc4e0);
        if (piVar3 != (int *)0x0) {
          LodObject::m_forceHighestLod = 1;
          this_00 = (IObject *)(**(code **)(*piVar3 + 0x28))();
          piVar3 = (int *)IObject::getGeometry(this_00);
          LodObject::m_forceHighestLod = 0;
          if (piVar3 != (int *)0x0) goto LAB_00040be4;
        }
        piVar3 = (int *)findChildOfLodSelectorCID
                                  ((ICompositeObject *)pIVar2,(uint)5.33264e-41,(uint)5.33404e-41,
                                   (uint)7.05834e-41);
        if (piVar3 != (int *)0x0) {
          LodObject::m_forceHighestLod = 1;
          pIVar2 = (IObject *)(**(code **)(*piVar3 + 0x28))(piVar3);
          piVar3 = (int *)IObject::getGeometry(pIVar2);
          LodObject::m_forceHighestLod = 0;
          if (piVar3 != (int *)0x0) goto LAB_00040be4;
        }
        piVar3 = (int *)0x0;
      }
    }
LAB_00040be4:
    if (piVar3 == (int *)0x0) {
      *(undefined4 *)(this + 0x28) = 0;
    }
    else {
      uVar4 = (**(code **)(*piVar3 + 8))(piVar3,0xb54616fc);
      *(undefined4 *)(this + 0x28) = uVar4;
    }
  }
  else {
    uVar4 = (**(code **)(*piVar3 + 8))(piVar3,0xb54616fc);
    *(undefined4 *)(this + 0x28) = uVar4;
  }
  this[0x21] = (StaticResponsePhysics)0x0;
LAB_00040c1c:
  return *(undefined4 *)(this + 0x28);
}


