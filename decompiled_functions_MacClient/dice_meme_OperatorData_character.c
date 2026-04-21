/*
 * Program: Battlefield 1942
 * Function: dice::meme::OperatorData::character
 * Entry: 005105a4
 * Naming: semantic
 */


/* dice::meme::OperatorData::character(dice::meme::System&, int) */

char __thiscall dice::meme::OperatorData::character(OperatorData *this,System *param_1,int param_2)

{
  char *pcVar1;
  Memory *pMVar2;
  char cVar3;
  double extraout_f1;
  double dVar4;
  
  pMVar2 = (Memory *)(**(code **)(*(int *)this + 0x50))(this,param_1);
  pcVar1 = *(char **)(this + 0x14);
  if (pcVar1 == (char *)0x0) {
    dVar4 = extraout_f1;
    pMVar2 = (Memory *)Memory::stringCreate(0x12);
    *(Memory **)(this + 0x14) = pMVar2;
    Memory::floatToString(pMVar2,(float)dVar4,9,(char *)pMVar2);
    *(float *)(this + 0x10) = (float)dVar4;
    cVar3 = *(char *)(*(int *)(this + 0x14) + param_2);
  }
  else if (extraout_f1 == (double)*(float *)(this + 0x10)) {
    cVar3 = pcVar1[param_2];
  }
  else {
    dVar4 = extraout_f1;
    Memory::floatToString(pMVar2,(float)extraout_f1,9,pcVar1);
    *(float *)(this + 0x10) = (float)dVar4;
    cVar3 = *(char *)(*(int *)(this + 0x14) + param_2);
  }
  return cVar3;
}


