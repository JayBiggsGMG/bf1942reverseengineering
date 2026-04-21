// Original: isBailAllowed
// Cleaned: isBailAllowed
// Address: 0x08566DE0


/* dice::bf::ai::BBChange::isBailAllowed(dice::bf::ai::Bot*) const */

undefined1 __thiscall dice::bf::ai::BBChange::isBailAllowed(BBChange *this,Bot *param_1)

{
  char cVar1;
  uint uVar2;
  AIPlayer *this_00;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  AIObjectMobile *this_01;
  int *piVar6;
  undefined4 extraout_ECX;
  int iVar7;
  int iVar8;
  undefined1 local_29;
  int local_28;
  int *local_24;
  undefined4 local_1c;
  undefined4 local_18;
  
  piVar3 = informationManager;
  uVar2 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  piVar6 = informationManager;
  if (((uVar2 & 0xffff) == 0) ||
     (iVar8 = *piVar3 + (uVar2 & 0xffff) * 8, (uint)*(ushort *)(iVar8 + -2) != uVar2 >> 0x10)) {
    local_24 = (int *)0x0;
  }
  else {
    local_24 = *(int **)(iVar8 + -8);
  }
  this_00 = (AIPlayer *)(**(code **)(*(int *)param_1 + 0xb4))(param_1);
  piVar3 = (int *)AIPlayer::getSoldier(this_00);
  iVar8 = *piVar3;
  uVar4 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
  uVar2 = (**(code **)(iVar8 + 0x58))(piVar3,uVar4);
  if (((uVar2 & 0xffff) == 0) ||
     (iVar8 = *piVar6 + (uVar2 & 0xffff) * 8, (uint)*(ushort *)(iVar8 + -2) != uVar2 >> 0x10)) {
    iVar8 = 0;
  }
  else {
    iVar8 = *(int *)(iVar8 + -8);
  }
  local_29 = 0;
  if (iVar8 != 0) {
    if ((*(uint *)(iVar8 + 0x10) >> 2 & 1) != 0) {
      iVar7 = 0;
      if (iVar8 != -0x24) {
        iVar7 = *(int *)(iVar8 + 0x2c);
      }
      puVar5 = (undefined4 *)(**(code **)(*local_24 + 0x1c))(local_24);
      local_1c = *puVar5;
      local_18 = puVar5[2];
      local_28 = 0;
      if (local_24 != (int *)0xffffffdc) {
        local_28 = local_24[0xc];
      }
      piVar3 = *(int **)(*(int *)(iVar7 + 4) + 0x20);
      iVar7 = (**(code **)(*piVar3 + 0x98))(piVar3,2,local_18,local_18);
      uVar4 = *(undefined4 *)(*(int *)(iVar7 + 0x14) + 4);
      cVar1 = (**(code **)(*IAIPathfinding::instance + 0x78))
                        (IAIPathfinding::instance,uVar4,&local_1c);
      if (cVar1 == '\0') {
        piVar3 = *(int **)(*(int *)(local_28 + 4) + 0x20);
        iVar8 = (**(code **)(*piVar3 + 0x98))(piVar3,3,uVar4,uVar4);
        if ((*(char *)(*(int *)(iVar8 + 8) + 0x15) == '\0') &&
           ((((uint)local_24[4] >> 2 & 1) != 0 ||
            (cVar1 = (**(code **)(*(int *)local_24[8] + 0x6c))((int *)local_24[8]), cVar1 == '\0')))
           ) {
          return 0;
        }
      }
      else {
        this_01 = (AIObjectMobile *)
                  (**(code **)(**(int **)(iVar8 + 0x20) + 0x98))
                            (*(int **)(iVar8 + 0x20),2,extraout_ECX,extraout_ECX);
        AIObjectMobile::setValidPosition(this_01,(Pos3 *)puVar5);
      }
    }
    if ((((uint)local_24[4] >> 2 & 1) == 0) &&
       (cVar1 = (**(code **)(*(int *)local_24[8] + 0x6c))((int *)local_24[8]), cVar1 != '\0')) {
      local_29 = 1;
    }
    else {
      local_29 = 1;
      piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x174))(param_1);
      piVar3 = *(int **)*piVar6;
      if (piVar3 != (int *)*piVar6) {
        do {
          uVar2 = piVar3[2] & 0xffff;
          if ((uVar2 == 0) ||
             (iVar8 = *informationManager + uVar2 * 8,
             (uint)*(ushort *)(iVar8 + -2) != (uint)piVar3[2] >> 0x10)) {
            iVar8 = 0;
          }
          else {
            iVar8 = *(int *)(iVar8 + -8);
          }
          if ((iVar8 != 0) && ((*(byte *)(iVar8 + 7) & 8) != 0)) {
            return 0;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)*piVar6);
      }
    }
  }
  return local_29;
}

