// Original: execute
// Cleaned: execute
// Address: 0x0854E650


/* dice::bf::ai::BAPAPhysicsEnable::execute(dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::BAPAPhysicsEnable::execute
          (BAPAPhysicsEnable *this,Bot *param_1,bool *param_2,bool *param_3)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  AIObjectPhysical *this_00;
  int iVar4;
  
  piVar1 = informationManager;
  uVar3 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar3 & 0xffff) == 0) ||
     (iVar4 = *piVar1 + (uVar3 & 0xffff) * 8, (uint)*(ushort *)(iVar4 + -2) != uVar3 >> 0x10)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + -8);
  }
  if ((iVar4 != 0) &&
     (cVar2 = (**(code **)(**(int **)(iVar4 + 0x20) + 0x6c))(*(int **)(iVar4 + 0x20)), cVar2 != '\0'
     )) {
    this_00 = (AIObjectPhysical *)
              (**(code **)(**(int **)(iVar4 + 0x20) + 0x98))(*(int **)(iVar4 + 0x20),1,iVar4,iVar4);
    if (this[0x14] == (BAPAPhysicsEnable)0x0) {
      cVar2 = AIObjectPhysical::hasPhysicsEnabled(this_00);
      if (cVar2 != '\0') {
        iVar4 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
        AIObjectPhysical::disablePhysics(this_00,iVar4);
      }
    }
    else {
      cVar2 = AIObjectPhysical::hasPhysicsEnabled(this_00);
      if (cVar2 == '\0') {
        iVar4 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
        AIObjectPhysical::enablePhysics(this_00,iVar4);
      }
    }
  }
  *param_3 = true;
  *param_2 = true;
  return 1;
}

