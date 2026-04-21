// Original: getObjectOfIIDAndInputId
// Cleaned: getObjectOfIIDAndInputId
// Address: 0x081DC960


/* dice::ref2::world::ObjectTemplateManager::getObjectOfIIDAndInputId(dice::ref2::world::IObject*,
   unsigned int, int) const */

int * __thiscall
dice::ref2::world::ObjectTemplateManager::getObjectOfIIDAndInputId
          (ObjectTemplateManager *this,IObject *param_1,uint param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)0x0;
  if (param_1 != (IObject *)0x0) {
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_IPlayerObject);
    piVar4 = (int *)0x0;
    if ((piVar2 != (int *)0x0) &&
       ((iVar3 = (**(code **)(*piVar2 + 8))(piVar2,param_2,piVar2,piVar2), iVar3 == 0 ||
        (cVar1 = (**(code **)(*piVar2 + 0xa0))(piVar2), piVar4 = piVar2, cVar1 != param_3)))) {
      piVar4 = (int *)(**(code **)(*piVar2 + 0x7c))(piVar2);
      iVar3 = 0;
      if (piVar4 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar4 + 8))(piVar4,IID_IPlayerObject,piVar2,piVar2);
      }
      while (iVar3 != 0) {
        piVar4 = (int *)(**(code **)(*(int *)this + 0x3c))(this,iVar3,param_2,param_3);
        piVar2 = (int *)0x0;
        if (piVar4 != (int *)0x0) {
          piVar2 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_IPlayerObject,0,0);
        }
        if (piVar2 != (int *)0x0) {
          return piVar2;
        }
        piVar4 = *(int **)(iVar3 + 0x54);
        iVar3 = 0;
        if (piVar4 != (int *)0x0) {
          iVar3 = (**(code **)(*piVar4 + 8))(piVar4,IID_IPlayerObject,0,0);
        }
      }
      piVar4 = (int *)0x0;
    }
  }
  return piVar4;
}

