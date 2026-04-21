// Original: addPlugIn
// Cleaned: addPlugIn
// Address: 0x085EE630


/* dice::bf::ai::Information::addPlugIn(dice::bf::ai::InformationPlugIn*) */

undefined4 __thiscall
dice::bf::ai::Information::addPlugIn(Information *this,InformationPlugIn *param_1)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*(int *)param_1 + 8))(param_1);
  if ((iVar2 < 6) &&
     (iVar2 = (**(code **)(*(int *)param_1 + 8))(param_1), *(int *)(this + iVar2 * 4 + 0x24) == 0))
  {
    iVar2 = (**(code **)(*(int *)param_1 + 8))(param_1);
    *(InformationPlugIn **)(this + iVar2 * 4 + 0x24) = param_1;
    bVar1 = (**(code **)(*(int *)param_1 + 8))(param_1);
    *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 1 << (bVar1 & 0x1f);
    return 1;
  }
  return 0;
}

