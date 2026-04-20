/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::setSide
 * Entry: 0070556c
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::setSide(int) */

undefined8 __thiscall dice::bf::ai::BotMain::setSide(BotMain *this,int param_1)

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
  if (iVar3 != 0) {
    (**(code **)(**(int **)(iVar3 + 0x20) + 0x24))(*(int **)(iVar3 + 0x20),param_1);
  }
  *(int *)(this + 0x30) = param_1;
  AIPlayer::setSide(*(AIPlayer **)(this + 0xb0),param_1);
  return 1;
}


