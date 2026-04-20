/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::resetLevel
 * Entry: 00735e98
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::resetLevel() */

ulonglong __thiscall dice::bf::ai::AIMain::resetLevel(AIMain *this)

{
  AIMain *pAVar1;
  ulonglong uVar2;
  int *piVar4;
  ulonglong uVar3;
  char cVar6;
  int iVar5;
  int iVar7;
  
  piVar4 = (int *)AIStrategicObjectManager::getInstance();
  uVar3 = (**(code **)(*piVar4 + 0xc))();
  iVar7 = 1;
  pAVar1 = this;
  while( true ) {
    iVar5 = (**(code **)(*IAISettings::instance + 0x3c))();
    if (iVar5 + 1 <= iVar7) break;
    if (*(SAI **)(pAVar1 + 0xa4) != (SAI *)0x0) {
      uVar2 = uVar3 & 0xff;
      uVar3 = 0;
      if ((uVar2 != 0) && (cVar6 = SAI::reset(*(SAI **)(pAVar1 + 0xa4)), cVar6 != '\0')) {
        uVar3 = 1;
      }
    }
    iVar7 = iVar7 + 1;
    pAVar1 = pAVar1 + 4;
  }
  (**(code **)(**(int **)(this + 0xbc) + 0x24))();
  return uVar3;
}


