/*
 * Program: Battlefield 1942
 * Function: dice::meme::IndexCountData::character
 * Entry: 0050e0d4
 * Naming: semantic
 */


/* dice::meme::IndexCountData::character(dice::meme::System&, int) */

char __thiscall
dice::meme::IndexCountData::character(IndexCountData *this,System *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  char acStack_30 [48];
  
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    cVar4 = '\0';
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x6c))(piVar1,param_1);
    Memory::intToString(iVar2,acStack_30);
    uVar3 = Memory::stringLength(acStack_30);
    if ((uint)param_2 < uVar3) {
      cVar4 = acStack_30[param_2];
    }
    else {
      cVar4 = '\0';
    }
  }
  return cVar4;
}


