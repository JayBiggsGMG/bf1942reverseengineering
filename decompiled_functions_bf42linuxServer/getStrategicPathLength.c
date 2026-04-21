// Original: getStrategicPathLength
// Cleaned: getStrategicPathLength
// Address: 0x0852D200


/* dice::bf::ai::BotMain::getStrategicPathLength() const */

int __thiscall dice::bf::ai::BotMain::getStrategicPathLength(BotMain *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x144);
  return (*(int *)(iVar1 + 0x88) - *(int *)(iVar1 + 0x8c) >> 2) * -0x55555555 + -0x2a +
         (*(int *)(iVar1 + 0x94) - *(int *)(iVar1 + 0x84) >> 2) * 0x2a +
         (*(int *)(iVar1 + 0x80) - *(int *)(iVar1 + 0x78) >> 2) * -0x55555555;
}

