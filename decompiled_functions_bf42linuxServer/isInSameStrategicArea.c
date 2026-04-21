// Original: isInSameStrategicArea
// Cleaned: isInSameStrategicArea
// Address: 0x08483B80


/* dice::bf::ai::AIPathfinding::isInSameStrategicArea(int, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos const&) const */

undefined4 __thiscall
dice::bf::ai::AIPathfinding::isInSameStrategicArea
          (AIPathfinding *this,int param_1,MapPos *param_2,MapPos *param_3)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  StrategicCell *this_00;
  
  iVar1 = *(int *)(*(int *)(param_1 * 4 + *(int *)(this + 0x20)) + 0xc);
  bVar2 = (byte)*(undefined4 *)(iVar1 + 0xc5c4);
  iVar1 = *(int *)(iVar1 + 0xc5b8);
  this_00 = (StrategicCell *)
            (iVar1 + (((*(int *)(param_2 + 8) >> 6) << (bVar2 & 0x1f)) + (*(int *)param_2 >> 6)) *
                     0x10);
  uVar4 = 0;
  if (this_00 ==
      (StrategicCell *)
      (iVar1 + (((*(int *)(param_3 + 8) >> 6) << (bVar2 & 0x1f)) + (*(int *)param_3 >> 6)) * 0x10))
  {
    uVar4 = 0;
    cVar3 = StrategicMap::StrategicCell::isUsed(this_00,*(int *)(param_2 + 4));
    if ((cVar3 != '\0') && (*(int *)(param_2 + 4) == *(int *)(param_3 + 4))) {
      uVar4 = 1;
    }
  }
  return uVar4;
}

