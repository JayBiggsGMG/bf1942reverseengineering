/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::getLocalPathCoord
 * Entry: 006ff424
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::getLocalPathCoord(int) const */

longlong __thiscall dice::bf::ai::BotMain::getLocalPathCoord(BotMain *this,int param_1)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  iVar1 = *(int *)(this + 0x184);
  uVar4 = (longlong)param_1 + (ulonglong)*(uint *)(iVar1 + 0x98);
  uVar2 = (uVar4 & 0xffffffff) * 0x86186187 >> 0x20;
  uVar2 = (((uVar4 - uVar2 << 0x20) >> 0x21) + uVar2 << 0x20) >> 0x25;
  uVar3 = *(uint *)(iVar1 + 0x90) + uVar2;
  return (ulonglong)
         *(uint *)(*(int *)(iVar1 + 0x94) +
                  (int)((uVar3 - (longlong)
                                 (int)((uVar3 & 0xffffffff) / (ulonglong)*(uint *)(iVar1 + 0x88)) *
                                 (longlong)(int)*(uint *)(iVar1 + 0x88) & 0xffffffff) << 2)) +
         (uVar4 + uVar2 * -0x2a) * 0xc;
}


