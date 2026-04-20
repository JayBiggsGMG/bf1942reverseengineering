/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::getStrategicPathCoord
 * Entry: 006ff3a0
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::getStrategicPathCoord(int) const */

longlong __thiscall dice::bf::ai::BotMain::getStrategicPathCoord(BotMain *this,int param_1)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  iVar1 = *(int *)(this + 0x184);
  uVar4 = (longlong)param_1 + (ulonglong)*(uint *)(iVar1 + 0x80);
  uVar2 = (uVar4 & 0xffffffff) * 0x86186187 >> 0x20;
  uVar2 = (((uVar4 - uVar2 << 0x20) >> 0x21) + uVar2 << 0x20) >> 0x25;
  uVar3 = *(uint *)(iVar1 + 0x78) + uVar2;
  return (ulonglong)
         *(uint *)(*(int *)(iVar1 + 0x7c) +
                  (int)((uVar3 - (longlong)
                                 (int)((uVar3 & 0xffffffff) / (ulonglong)*(uint *)(iVar1 + 0x70)) *
                                 (longlong)(int)*(uint *)(iVar1 + 0x70) & 0xffffffff) << 2)) +
         (uVar4 + uVar2 * -0x2a) * 0xc;
}


