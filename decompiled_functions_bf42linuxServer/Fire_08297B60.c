// Original: Fire
// Cleaned: Fire
// Address: 0x08297B60


/* dice::ref2::world::FireArmsBundle::Fire(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void __thiscall
dice::ref2::world::FireArmsBundle::Fire(FireArmsBundle *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int local_20;
  int *local_1c;
  
  iVar8 = 0;
  iVar1 = *(int *)(this + 0x4c);
  iVar2 = *(int *)(this + 0x104);
  local_1c = (int *)0x0;
  local_20 = 0;
  piVar5 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
  iVar6 = 0;
  if (piVar5 != (int *)0x0) {
    iVar6 = (**(code **)(*piVar5 + 8))(piVar5,IID_IPlayerObject);
  }
  while (iVar4 = iVar6, iVar4 != 0) {
    iVar6 = (**(code **)(**(int **)(iVar4 + 0x4c) + 0xc))(*(int **)(iVar4 + 0x4c));
    if (iVar6 == CID_FireArmsTemplate) {
      iVar8 = iVar8 + 1;
    }
    piVar5 = *(int **)(iVar4 + 0x54);
    iVar6 = 0;
    if (piVar5 != (int *)0x0) {
      iVar6 = (**(code **)(*piVar5 + 8))(piVar5,IID_IPlayerObject,iVar4,iVar4);
    }
  }
  *(uint *)(this + 0x104) =
       *(int *)(this + 0x104) + 1U & (iVar8 <= (int)(*(int *)(this + 0x104) + 1U)) - 1;
  piVar7 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
  piVar5 = (int *)0x0;
  if (piVar7 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar7 + 8))(piVar7,IID_IPlayerObject,0,0);
  }
  while (piVar7 = piVar5, piVar7 != (int *)0x0) {
    iVar6 = (**(code **)(*(int *)piVar7[0x13] + 0xc))((int *)piVar7[0x13]);
    if (iVar6 == CID_FireArmsTemplate) {
      if (local_1c == (int *)0x0) {
        local_1c = piVar7;
      }
      if ((local_20 == iVar2) || (*(char *)(iVar1 + 0x164) != '\0')) {
        (**(code **)(*piVar7 + 0x9c))(piVar7,param_2,param_3,iVar8);
      }
      iVar8 = local_20 + 1;
      local_20 = iVar8;
    }
    piVar3 = (int *)piVar7[0x15];
    piVar5 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_IPlayerObject,piVar7,piVar7);
    }
  }
  *(float *)(this + 0x10c) = 1.0 / *(float *)(iVar1 + 0x158);
  return;
}

