// Original: getStrategicCellInfoId
// Cleaned: getStrategicCellInfoId
// Address: 0x08487ED0


/* dice::bf::ai::StrategicMap::StrategicCell::getStrategicCellInfoId(unsigned int) const */

uint __thiscall
dice::bf::ai::StrategicMap::StrategicCell::getStrategicCellInfoId(StrategicCell *this,uint param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)(byte)this[0xc];
  cVar1 = (char)param_1;
  uVar2 = param_1;
  if ((((((int)uVar3 >> (cVar1 + 4U & 0x1f) & 1U) == 0) &&
       (uVar2 = param_1 + 1, ((int)uVar3 >> (cVar1 + 5U & 0x1f) & 1U) == 0)) &&
      (uVar2 = param_1 + 2, ((int)uVar3 >> (cVar1 + 6U & 0x1f) & 1U) == 0)) &&
     (uVar2 = param_1, ((int)uVar3 >> (cVar1 + 7U & 0x1f) & 1U) != 0)) {
    uVar2 = param_1 + 3;
  }
  return uVar2;
}

