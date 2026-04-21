// Original: operator==
// Cleaned: operator
// Address: 0x08582780


/* dice::bf::ai::DangerObject::TEMPNAMEPLACEHOLDERVALUE(dice::bf::ai::DangerObject const&) const */

undefined4 __thiscall
dice::bf::ai::DangerObject::operator==(DangerObject *this,DangerObject *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  cVar1 = (**(code **)(*(int *)this + 0xc))(this);
  if ((cVar1 != '\0') && (cVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1), cVar1 == '\0')) {
    return 0;
  }
  cVar1 = (**(code **)(*(int *)this + 8))(this);
  if ((cVar1 != '\0') && (cVar1 = (**(code **)(*(int *)param_1 + 8))(param_1), cVar1 == '\0')) {
    return 0;
  }
  uVar4 = 0;
  iVar2 = (**(code **)(*(int *)this + 0x14))(this);
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*(int *)this + 0x14))(this);
    iVar3 = (**(code **)(*(int *)param_1 + 0x14))(param_1);
    if (iVar2 == iVar3) {
      uVar4 = 1;
    }
  }
  return uVar4;
}

