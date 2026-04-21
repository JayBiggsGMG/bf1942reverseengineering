/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::event_airborn
 * Entry: 00705c78
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::event_airborn() */

void __thiscall dice::bf::ai::BotMain::event_airborn(BotMain *this)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = *(uint *)(this + 0xa0);
  if (((uVar1 & 0xffff) == 0) ||
     (piVar2 = (int *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
     uVar1 >> 0x10 != (uint)*(ushort *)(piVar2 + 1))) {
    iVar3 = 0;
  }
  else {
    iVar3 = *piVar2;
  }
  if ((iVar3 == 0) || ((*(uint *)(iVar3 + 4) & 0x10) == 0)) {
    this[0x225] = (BotMain)0x0;
  }
  else {
    this[0x225] = (BotMain)0x1;
  }
  return;
}


