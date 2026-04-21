/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConOr::evaluate
 * Entry: 006efaf8
 * Naming: semantic
 */


/* dice::bf::ai::BAPConOr::evaluate(dice::bf::ai::Bot*) */

undefined8 __thiscall dice::bf::ai::BAPConOr::evaluate(BAPConOr *this,Bot *param_1)

{
  BAPConOr *pBVar1;
  int iVar2;
  char cVar3;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar2 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar2) = 0x46;
  *(char **)(&codeCheckpointsStr + iVar2) = "BAPConOr.cpp";
  pBVar1 = *(BAPConOr **)(this + 0x10);
  while( true ) {
    if (pBVar1 == this + 0xc) {
      return 0;
    }
    cVar3 = (**(code **)**(undefined4 **)(pBVar1 + 8))(*(undefined4 **)(pBVar1 + 8),param_1);
    if (cVar3 != '\0') break;
    pBVar1 = *(BAPConOr **)(pBVar1 + 4);
  }
  return 1;
}


