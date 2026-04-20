// Original: checkStrategicPositionForAll
// Cleaned: checkStrategicPositionForAll
// Address: 0x084839C0


/* dice::bf::ai::AIPathfinding::checkStrategicPositionForAll(dice::bf::ai::MapPos const&) */

undefined4 __thiscall
dice::bf::ai::AIPathfinding::checkStrategicPositionForAll(AIPathfinding *this,MapPos *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar2 = *(int *)(this + 0x20);
  do {
    if ((uint)(*(int *)(this + 0x24) - iVar2 >> 2) <= uVar3) {
      return 1;
    }
    iVar1 = *(int *)(uVar3 * 4 + *(int *)(this + 0x20));
    if (*(int *)(iVar1 + 0xc) != 0) {
      iVar2 = StrategicMap::getStrategicCellInfoNo
                        ((StrategicMap *)(*(int *)(iVar1 + 0xc) + 0xc5b4),param_1);
      if (iVar2 == -1) {
        return 0;
      }
      iVar2 = *(int *)(this + 0x20);
    }
    uVar3 = uVar3 + 1;
  } while( true );
}

