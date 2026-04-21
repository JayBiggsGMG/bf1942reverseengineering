/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplateManager::getObjectOfCIDAndInputId
 * Entry: 0018e278
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0018e2bc) */
/* dice::ref2::world::ObjectTemplateManager::getObjectOfCIDAndInputId(dice::ref2::world::IObject*,
   unsigned int, int) const */

ulonglong __thiscall
dice::ref2::world::ObjectTemplateManager::getObjectOfCIDAndInputId
          (ObjectTemplateManager *this,IObject *param_1,uint param_2,int param_3)

{
  ulonglong uVar1;
  uint uVar2;
  char cVar5;
  int *piVar3;
  int iVar4;
  
  uVar1 = (ulonglong)(int)param_1;
  if (param_1 == (IObject *)0x0) {
    uVar1 = 0;
  }
  else {
    piVar3 = (int *)(**(code **)(*(int *)param_1 + 8))(uVar1,&DAT_0000c378);
    if (piVar3 == (int *)0x0) {
      uVar1 = 0;
    }
    else if ((((int *)piVar3[0x13] == (int *)0x0) ||
             (uVar2 = (**(code **)(*(int *)piVar3[0x13] + 0xc))(), param_2 != uVar2)) ||
            (cVar5 = (**(code **)(*piVar3 + 0x98))(piVar3), param_3 != cVar5)) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x74))(piVar3);
      if (piVar3 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      }
      while (iVar4 != 0) {
        piVar3 = (int *)(**(code **)(*(int *)this + 0x38))(this,iVar4,param_2,param_3);
        if (piVar3 == (int *)0x0) {
          uVar1 = 0;
        }
        else {
          uVar1 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
        }
        if ((uVar1 & 0xffffffff) != 0) {
          return uVar1;
        }
        piVar3 = *(int **)(iVar4 + 0x54);
        if (piVar3 == (int *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
        }
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}


