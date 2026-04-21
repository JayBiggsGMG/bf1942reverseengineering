/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConAnd::evaluate
 * Entry: 006ea1f0
 * Naming: semantic
 */


/* dice::bf::ai::BAPConAnd::evaluate(dice::bf::ai::Bot*) */

undefined8 __thiscall dice::bf::ai::BAPConAnd::evaluate(BAPConAnd *this,Bot *param_1)

{
  BAPConAnd *pBVar1;
  int iVar2;
  char cVar3;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar2 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar2) = 0x46;
  *(char **)(&codeCheckpointsStr + iVar2) = "BAPConAnd.cpp";
  pBVar1 = *(BAPConAnd **)(this + 0x10);
  while( true ) {
    if (pBVar1 == this + 0xc) {
      return 1;
    }
    cVar3 = (**(code **)**(undefined4 **)(pBVar1 + 8))(*(undefined4 **)(pBVar1 + 8),param_1);
    if (cVar3 == '\0') break;
    pBVar1 = *(BAPConAnd **)(pBVar1 + 4);
  }
  return 0;
}


