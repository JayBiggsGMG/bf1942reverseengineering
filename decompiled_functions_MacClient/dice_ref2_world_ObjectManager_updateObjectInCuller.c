/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::updateObjectInCuller
 * Entry: 001a2f38
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::updateObjectInCuller(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::ObjectManager::updateObjectInCuller(ObjectManager *this,IObject *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  uVar1 = *(uint *)(param_1 + 4);
  iVar4 = *(int *)(param_1 + 0x70);
  if ((uVar1 & 0x200) == 0) {
    if ((uVar1 & 0x8000000) == 0) {
      piVar3 = *(int **)(this + 0x14);
    }
    else {
      piVar3 = *(int **)(this + 0x18);
    }
  }
  else if ((uVar1 & 0x8000000) == 0) {
    piVar3 = *(int **)(this + 0x10);
  }
  else {
    piVar3 = *(int **)(this + 8);
  }
  iVar2 = (**(code **)(*(int *)param_1 + 0x38))(param_1);
  local_20 = *(undefined4 *)(iVar2 + 0x30);
  local_1c = *(undefined4 *)(iVar2 + 0x34);
  local_18 = *(undefined4 *)(iVar2 + 0x38);
  (**(code **)(*(int *)param_1 + 0x40))(param_1);
  iVar2 = (**(code **)(*piVar3 + 0x1c))(piVar3,iVar4,&local_20);
  if (iVar2 != -1) {
    iVar4 = iVar2;
  }
  *(int *)(param_1 + 0x70) = iVar4;
  return;
}


