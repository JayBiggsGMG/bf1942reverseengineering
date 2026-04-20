/*
 * Program: Battlefield 1942
 * Function: dice::meme::FloatRefData::character
 * Entry: 0050e9f0
 * Naming: semantic
 */


/* dice::meme::FloatRefData::character(dice::meme::System&, int) */

Memory __thiscall
dice::meme::FloatRefData::character(FloatRefData *this,System *param_1,int param_2)

{
  Memory *pMVar1;
  Memory MVar2;
  
  pMVar1 = *(Memory **)(this + 0x10);
  if (pMVar1 == (Memory *)0x0) {
    pMVar1 = (Memory *)Memory::stringCreate(0x12);
    *(Memory **)(this + 0x10) = pMVar1;
    Memory::floatToString(pMVar1,**(float **)(this + 8),9,(char *)pMVar1);
    *(undefined4 *)(this + 0xc) = **(undefined4 **)(this + 8);
    MVar2 = *(Memory *)(*(int *)(this + 0x10) + param_2);
  }
  else if (**(float **)(this + 8) == *(float *)(this + 0xc)) {
    MVar2 = pMVar1[param_2];
  }
  else {
    *(float *)(this + 0xc) = **(float **)(this + 8);
    Memory::floatToString(pMVar1,**(float **)(this + 8),9,*(char **)(this + 0x10));
    MVar2 = *(Memory *)(*(int *)(this + 0x10) + param_2);
  }
  return MVar2;
}


