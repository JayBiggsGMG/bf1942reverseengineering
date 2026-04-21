/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::DangerObject::operator==
 * Entry: 008de51c
 * Naming: semantic
 */


/* dice::bf::ai::DangerObject::TEMPNAMEPLACEHOLDERVALUE(dice::bf::ai::DangerObject const&) const */

undefined8 __thiscall
dice::bf::ai::DangerObject::operator==(DangerObject *this,DangerObject *param_1)

{
  char cVar4;
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  
  cVar4 = (**(code **)(*(int *)this + 0xc))();
  if ((cVar4 == '\0') || (cVar4 = (**(code **)(*(int *)param_1 + 0xc))(param_1), cVar4 != '\0')) {
    cVar4 = (**(code **)(*(int *)this + 8))(this);
    if ((cVar4 == '\0') || (cVar4 = (**(code **)(*(int *)param_1 + 8))(param_1), cVar4 != '\0')) {
      uVar1 = 0;
      iVar2 = (**(code **)(*(int *)this + 0x14))(this);
      if (iVar2 != 0) {
        iVar2 = (**(code **)(*(int *)param_1 + 0x14))(param_1);
        iVar3 = (**(code **)(*(int *)this + 0x14))(this);
        if (iVar3 == iVar2) {
          uVar1 = 1;
        }
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


