/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VehicleAmmo::setAmmo
 * Entry: 004359bc
 * Naming: semantic
 */


/* dice::bf::menu::VehicleAmmo::setAmmo(dice::ref2::world::FireArms*, __bool8) */

void __thiscall dice::bf::menu::VehicleAmmo::setAmmo(VehicleAmmo *this,int *param_1,char param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  char cStack00000023;
  
  iVar5 = 0;
  lVar7 = 0;
  lVar9 = 0;
  iVar4 = param_1[0x13];
  cStack00000023 = param_3;
  iVar1 = (**(code **)(*param_1 + 0x140))(param_1);
  if (*(int *)(iVar1 + 4) != 0) {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x140))(param_1);
    uVar8 = 0;
    lVar9 = (longlong)*(int *)(iVar4 + 0x2a0) * (longlong)*(int *)(iVar4 + 0x2ac);
    iVar5 = *(int *)*puVar2;
    while( true ) {
      iVar4 = (**(code **)(*param_1 + 0x140))(param_1);
      if (*(uint *)(iVar4 + 4) <= uVar8) break;
      piVar3 = (int *)(**(code **)(*param_1 + 0x140))(param_1);
      iVar4 = uVar8 * 4;
      uVar8 = uVar8 + 1;
      lVar7 = lVar7 + (ulonglong)*(uint *)(*piVar3 + iVar4);
    }
  }
  iVar4 = (int)lVar9;
  if (cStack00000023 == '\0') {
    uVar6 = 1;
    if ((iVar5 != -1) && (iVar4 != -1)) {
      uVar6 = 0;
    }
    setSecondaryAmmo(this,lVar7,lVar9,iVar5,uVar6);
  }
  else {
    uVar6 = 1;
    if ((iVar5 != -1) && (iVar4 != -1)) {
      uVar6 = 0;
    }
    setPrimaryAmmo(this,iVar5,uVar6);
    iVar5 = (**(code **)(*param_1 + 0x140))(param_1);
    Ammo::setPrimaryAmmo(*(Ammo **)(this + 8),(int)lVar7,iVar4,*(int *)(iVar5 + 4) + -1);
  }
  return;
}


