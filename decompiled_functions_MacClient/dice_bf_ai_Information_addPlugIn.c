/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Information::addPlugIn
 * Entry: 00667df8
 * Naming: semantic
 */


/* dice::bf::ai::Information::addPlugIn(dice::bf::ai::InformationPlugIn*) */

undefined8 __thiscall
dice::bf::ai::Information::addPlugIn(Information *this,InformationPlugIn *param_1)

{
  int iVar2;
  undefined8 uVar1;
  uint uVar3;
  
  iVar2 = (**(code **)(*(int *)param_1 + 8))(param_1);
  if ((iVar2 < 6) &&
     (iVar2 = (**(code **)(*(int *)param_1 + 8))(param_1), *(int *)(this + iVar2 * 4 + 0x24) == 0))
  {
    iVar2 = (**(code **)(*(int *)param_1 + 8))(param_1);
    *(InformationPlugIn **)(this + iVar2 * 4 + 0x24) = param_1;
    uVar3 = (**(code **)(*(int *)param_1 + 8))(param_1);
    *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 1 << (uVar3 & 0x3f);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


