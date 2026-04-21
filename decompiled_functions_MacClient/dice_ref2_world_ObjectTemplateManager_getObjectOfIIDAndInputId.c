/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplateManager::getObjectOfIIDAndInputId
 * Entry: 0018e41c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0018e45c) */
/* dice::ref2::world::ObjectTemplateManager::getObjectOfIIDAndInputId(dice::ref2::world::IObject*,
   unsigned int, int) const */

int * __thiscall
dice::ref2::world::ObjectTemplateManager::getObjectOfIIDAndInputId
          (ObjectTemplateManager *this,IObject *param_1,uint param_2,int param_3)

{
  int iVar1;
  char cVar3;
  int *piVar2;
  
  if (param_1 == (IObject *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      iVar1 = (**(code **)(*piVar2 + 8))(piVar2,param_2);
      if ((iVar1 == 0) || (cVar3 = (**(code **)(*piVar2 + 0x98))(piVar2), param_3 != cVar3)) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0x74))(piVar2);
        if (piVar2 == (int *)0x0) {
          iVar1 = 0;
        }
        else {
          iVar1 = (**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
        }
        while (iVar1 != 0) {
          piVar2 = (int *)(**(code **)(*(int *)this + 0x3c))(this,iVar1,param_2,param_3);
          if (piVar2 == (int *)0x0) {
            piVar2 = (int *)0x0;
          }
          else {
            piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
          }
          if (piVar2 != (int *)0x0) {
            return piVar2;
          }
          piVar2 = *(int **)(iVar1 + 0x54);
          if (piVar2 == (int *)0x0) {
            iVar1 = 0;
          }
          else {
            iVar1 = (**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
          }
        }
        piVar2 = (int *)0x0;
      }
    }
  }
  return piVar2;
}


