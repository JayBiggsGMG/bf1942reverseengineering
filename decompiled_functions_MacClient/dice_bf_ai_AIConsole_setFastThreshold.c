/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::setFastThreshold
 * Entry: 0070ead0
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::setFastThreshold(float) */

void dice::bf::ai::AIConsole::setFastThreshold(float param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  SAIMap *pSVar4;
  double dVar5;
  
  dVar5 = (double)param_1;
  iVar1 = getActiveAIMain();
  if (iVar1 != 0) {
    piVar2 = (int *)getActiveAIMain();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x44))(piVar2,1);
    piVar3 = (int *)getActiveAIMain();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x44))(piVar3,2);
    if ((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) {
      pSVar4 = (SAIMap *)(**(code **)(*piVar2 + 0x28))(piVar2);
      SAIMap::setFastThreshold(pSVar4,(float)dVar5);
      pSVar4 = (SAIMap *)(**(code **)(*piVar3 + 0x28))(piVar3);
      SAIMap::setFastThreshold(pSVar4,(float)dVar5);
    }
  }
  return;
}


