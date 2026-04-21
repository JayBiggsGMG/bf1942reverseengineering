/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::addObjectToCuller
 * Entry: 001a2ca4
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::addObjectToCuller(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::ObjectManager::addObjectToCuller(ObjectManager *this,IObject *param_1)

{
  uint uVar1;
  bool bVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 & 0x200) == 0) {
    if ((this[0xc] == (ObjectManager)0x0) && ((uVar1 & 8) == 0)) {
      (**(code **)(*(int *)param_1 + 0x24))(param_1,0,0x8000000);
      piVar3 = *(int **)(param_1 + 0x5c);
      piVar7 = *(int **)(this + 0x14);
      if ((piVar3 != (int *)0x0) &&
         (piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,0xebc881fa), piVar3 != (int *)0x0)) {
        pfVar4 = (float *)(**(code **)(*piVar3 + 0x10))();
        bVar2 = false;
        if (*pfVar4 == 1.0) {
          if (pfVar4[1] == 1.0) {
            if (pfVar4[2] == 1.0) {
              bVar2 = true;
            }
          }
        }
        if (!bVar2) {
          (**(code **)(*(int *)param_1 + 0x24))(param_1,0x80000,0);
        }
      }
    }
    else {
      (**(code **)(*(int *)param_1 + 0x24))(param_1,0x8000000,0);
      piVar7 = *(int **)(this + 0x18);
    }
  }
  else if ((this[0xc] == (ObjectManager)0x0) && ((uVar1 & 8) == 0)) {
    (**(code **)(*(int *)param_1 + 0x24))(param_1,0,0x8000000);
    piVar3 = *(int **)(param_1 + 0x5c);
    piVar7 = *(int **)(this + 0x10);
    if ((piVar3 != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,0xebc881fa), piVar3 != (int *)0x0)) {
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x10))();
      bVar2 = false;
      if (*pfVar4 == 1.0) {
        if (pfVar4[1] == 1.0) {
          if (pfVar4[2] == 1.0) {
            bVar2 = true;
          }
        }
      }
      if (!bVar2) {
        (**(code **)(*(int *)param_1 + 0x24))(param_1,0x80000,0);
      }
    }
  }
  else {
    (**(code **)(*(int *)param_1 + 0x24))(param_1,0x8000000,0);
    piVar7 = *(int **)(this + 8);
  }
  iVar5 = (**(code **)(*(int *)param_1 + 0x38))(param_1);
  local_20 = *(undefined4 *)(iVar5 + 0x30);
  local_1c = *(undefined4 *)(iVar5 + 0x34);
  local_18 = *(undefined4 *)(iVar5 + 0x38);
  (**(code **)(*(int *)param_1 + 0x40))(param_1);
  uVar6 = (**(code **)(*piVar7 + 0x10))(piVar7,&local_20);
  *(undefined4 *)(param_1 + 0x70) = uVar6;
  return;
}


