/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::getFastThreshold
 * Entry: 0070eba0
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::getFastThreshold() */

undefined8 dice::bf::ai::AIConsole::getFastThreshold(void)

{
  int iVar1;
  int *piVar2;
  SAIMap *this;
  undefined8 uVar3;
  
  iVar1 = getActiveAIMain();
  if (iVar1 == 0) {
    uVar3 = 0xbff0000000000000;
  }
  else {
    piVar2 = (int *)getActiveAIMain();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x44))(piVar2,1);
    if (piVar2 == (int *)0x0) {
      uVar3 = 0xbff0000000000000;
    }
    else {
      this = (SAIMap *)(**(code **)(*piVar2 + 0x28))();
      uVar3 = SAIMap::getFastThreshold(this);
    }
  }
  return uVar3;
}


