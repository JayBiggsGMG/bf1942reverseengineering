// Original: clearAllStrategicObjectsModifiers
// Cleaned: clearAllStrategicObjectsModifiers
// Address: 0x086411C0


/* dice::bf::ai::Strategy::clearAllStrategicObjectsModifiers() */

void __thiscall dice::bf::ai::Strategy::clearAllStrategicObjectsModifiers(Strategy *this)

{
  Strategy *pSVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    pSVar1 = this + 0x48;
    iVar2 = 2;
    do {
      *(undefined4 *)pSVar1 = 0x3f800000;
      pSVar1 = pSVar1 + 0x6c;
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
    iVar3 = iVar3 + 1;
    this = this + 4;
  } while (iVar3 < 0x1b);
  return;
}

