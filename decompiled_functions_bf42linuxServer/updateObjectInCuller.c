// Original: updateObjectInCuller
// Cleaned: updateObjectInCuller
// Address: 0x081A3600


/* dice::ref2::world::ObjectManager::updateObjectInCuller(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::ObjectManager::updateObjectInCuller(ObjectManager *this,IObject *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  longdouble lVar4;
  int local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  
  local_160 = *(int *)(param_1 + 0x70);
  uVar1 = *(uint *)(param_1 + 4);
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
  iVar2 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
  local_15c = *(undefined4 *)(iVar2 + 0x30);
  local_158 = *(undefined4 *)(iVar2 + 0x34);
  local_154 = *(undefined4 *)(iVar2 + 0x38);
  iVar2 = *piVar3;
  lVar4 = (longdouble)(**(code **)(*(int *)param_1 + 0x48))(param_1);
  iVar2 = (**(code **)(iVar2 + 0x1c))(piVar3,local_160,&local_15c,(float)lVar4);
  if (iVar2 != -1) {
    local_160 = iVar2;
  }
  *(int *)(param_1 + 0x70) = local_160;
  return;
}

