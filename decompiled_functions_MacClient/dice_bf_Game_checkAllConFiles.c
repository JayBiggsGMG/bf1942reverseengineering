/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::checkAllConFiles
 * Entry: 0055310c
 * Naming: semantic
 */


/* dice::bf::Game::checkAllConFiles() */

uint dice::bf::Game::checkAllConFiles(void)

{
  byte bVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  
  uVar8 = 0;
  iVar6 = (**(code **)(*ref2::world::objectTemplateManager + 0x60))();
  iVar2 = *(int *)(iVar6 + 8);
  while( true ) {
    if (iVar2 == iVar6 + 4) break;
    pbVar7 = (byte *)(**(code **)(**(int **)(iVar2 + 8) + 0x14))();
    uVar3 = ((ulonglong)*pbVar7 << 0x20) >> 0x27;
    if (uVar3 == 0) {
      pbVar9 = pbVar7 + 1;
    }
    else {
      pbVar9 = *(byte **)(pbVar7 + 8);
    }
    while( true ) {
      if (uVar3 == 0) {
        pbVar5 = pbVar7 + 1;
        uVar4 = *pbVar7 & 0x7f;
      }
      else {
        pbVar5 = *(byte **)(pbVar7 + 8);
        uVar4 = *(uint *)(pbVar7 + 4);
      }
      if (pbVar9 == pbVar5 + uVar4) break;
      bVar1 = *pbVar9;
      pbVar9 = pbVar9 + 1;
      uVar8 = (int)(uVar8 + (int)(char)bVar1) % 0xff & 0xff;
    }
    iVar2 = *(int *)(iVar2 + 4);
  }
  return uVar8;
}


