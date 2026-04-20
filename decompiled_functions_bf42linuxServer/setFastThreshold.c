// Original: setFastThreshold
// Cleaned: setFastThreshold
// Address: 0x08476A40


/* dice::bf::ai::AIConsole::setFastThreshold(float) */

void __thiscall dice::bf::ai::AIConsole::setFastThreshold(AIConsole *this,float param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  SAIMap *pSVar4;
  undefined4 extraout_ECX;
  float fVar5;
  
  iVar1 = getActiveAIMain();
  if (iVar1 != 0) {
    piVar2 = (int *)getActiveAIMain();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x44))(piVar2,1);
    piVar3 = (int *)getActiveAIMain();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x44))(piVar3,2);
    if ((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) {
      fVar5 = param_1;
      pSVar4 = (SAIMap *)(**(code **)(*piVar2 + 0x28))(piVar2,param_1,extraout_ECX,extraout_ECX);
      SAIMap::setFastThreshold(pSVar4,fVar5);
      pSVar4 = (SAIMap *)(**(code **)(*piVar3 + 0x28))(piVar3);
      SAIMap::setFastThreshold(pSVar4,param_1);
    }
  }
  return;
}

