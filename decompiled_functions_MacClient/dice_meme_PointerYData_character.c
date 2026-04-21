/*
 * Program: Battlefield 1942
 * Function: dice::meme::PointerYData::character
 * Entry: 00511290
 * Naming: semantic
 */


/* dice::meme::PointerYData::character(dice::meme::System&, int) */

undefined1 __thiscall
dice::meme::PointerYData::character(PointerYData *this,System *param_1,int param_2)

{
  float fVar1;
  Memory *pMVar2;
  int iVar3;
  undefined1 uVar4;
  double dVar5;
  
  pMVar2 = (Memory *)System::pointerPosition(param_1);
  fVar1 = *(float *)(pMVar2 + 4);
  dVar5 = (double)fVar1;
  if (*(int *)(this + 0xc) == 0) {
    pMVar2 = (Memory *)Memory::stringCreate(0x12);
    *(Memory **)(this + 0xc) = pMVar2;
    Memory::floatToString(pMVar2,(float)dVar5,9,(char *)pMVar2);
    *(float *)(this + 8) = (float)dVar5;
    iVar3 = Memory::stringLength(*(char **)(this + 0xc));
    if (*(char *)(*(int *)(this + 0xc) + iVar3 + -1) == '.') {
      *(undefined1 *)(*(int *)(this + 0xc) + iVar3 + -1) = 0;
    }
    uVar4 = *(undefined1 *)(*(int *)(this + 0xc) + param_2);
  }
  else if (dVar5 == (double)*(float *)(this + 8)) {
    uVar4 = *(undefined1 *)(*(int *)(this + 0xc) + param_2);
  }
  else {
    *(float *)(this + 8) = fVar1;
    Memory::floatToString(pMVar2,fVar1,9,*(char **)(this + 0xc));
    iVar3 = Memory::stringLength(*(char **)(this + 0xc));
    if (*(char *)(*(int *)(this + 0xc) + iVar3 + -1) == '.') {
      *(undefined1 *)(*(int *)(this + 0xc) + iVar3 + -1) = 0;
    }
    uVar4 = *(undefined1 *)(*(int *)(this + 0xc) + param_2);
  }
  return uVar4;
}


