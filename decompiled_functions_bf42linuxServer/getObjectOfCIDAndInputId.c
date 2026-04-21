// Original: getObjectOfCIDAndInputId
// Cleaned: getObjectOfCIDAndInputId
// Address: 0x081DC860


/* dice::ref2::world::ObjectTemplateManager::getObjectOfCIDAndInputId(dice::ref2::world::IObject*,
   unsigned int, int) const */

IObject * __thiscall
dice::ref2::world::ObjectTemplateManager::getObjectOfCIDAndInputId
          (ObjectTemplateManager *this,IObject *param_1,uint param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  IObject *pIVar6;
  
  pIVar6 = (IObject *)0x0;
  if (param_1 != (IObject *)0x0) {
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_IPlayerObject);
    pIVar6 = (IObject *)0x0;
    if ((piVar2 != (int *)0x0) &&
       (((piVar4 = (int *)piVar2[0x13], piVar4 == (int *)0x0 ||
         (uVar3 = (**(code **)(*piVar4 + 0xc))(piVar4), uVar3 != param_2)) ||
        (cVar1 = (**(code **)(*piVar2 + 0xa0))(piVar2), pIVar6 = param_1, cVar1 != param_3)))) {
      piVar4 = (int *)(**(code **)(*piVar2 + 0x7c))(piVar2);
      iVar5 = 0;
      if (piVar4 != (int *)0x0) {
        iVar5 = (**(code **)(*piVar4 + 8))(piVar4,IID_IPlayerObject,piVar2,piVar2);
      }
      while (iVar5 != 0) {
        piVar4 = (int *)(**(code **)(*(int *)this + 0x38))(this,iVar5,param_2,param_3);
        pIVar6 = (IObject *)0x0;
        if (piVar4 != (int *)0x0) {
          pIVar6 = (IObject *)(**(code **)(*piVar4 + 8))(piVar4,IID_IPlayerObject,piVar2,piVar2);
        }
        if (pIVar6 != (IObject *)0x0) {
          return pIVar6;
        }
        piVar4 = *(int **)(iVar5 + 0x54);
        iVar5 = 0;
        if (piVar4 != (int *)0x0) {
          iVar5 = (**(code **)(*piVar4 + 8))(piVar4,IID_IPlayerObject,piVar2,piVar2);
        }
      }
      pIVar6 = (IObject *)0x0;
    }
  }
  return pIVar6;
}

