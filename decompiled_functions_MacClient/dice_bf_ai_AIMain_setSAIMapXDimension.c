/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::setSAIMapXDimension
 * Entry: 007355cc
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::setSAIMapXDimension(int) */

void __thiscall dice::bf::ai::AIMain::setSAIMapXDimension(AIMain *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  lVar4 = (longlong)(int)this;
  *(int *)(this + 0xb0) = param_1;
  if (lVar4 != -0xa0) {
    iVar3 = 1;
    while( true ) {
      lVar4 = lVar4 + 4;
      iVar2 = (**(code **)(*IAISettings::instance + 0x3c))();
      if (iVar2 + 1 <= iVar3) break;
      piVar1 = *(int **)((int)lVar4 + 0xa0);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x1c))(piVar1,param_1);
      }
      iVar3 = iVar3 + 1;
    }
  }
  return;
}


