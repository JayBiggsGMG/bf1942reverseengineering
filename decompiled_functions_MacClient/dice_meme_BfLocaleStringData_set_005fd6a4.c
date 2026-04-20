/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfLocaleStringData::set
 * Entry: 005fd6a4
 * Naming: semantic
 */


/* dice::meme::BfLocaleStringData::set(dice::meme::System&, float) */

undefined8 __thiscall
dice::meme::BfLocaleStringData::set(BfLocaleStringData *this,System *param_1,float param_2)

{
  int iVar1;
  undefined8 uVar2;
  Memory *this_00;
  double dVar3;
  char acStack_40 [64];
  
  dVar3 = (double)param_2;
  if (*(int *)(this + 0x14) == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(this + 0x1c);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      this_00 = (Memory *)0x0;
      if (*(int **)(iVar1 + 8) != (int *)0x0) {
        this_00 = (Memory *)(**(code **)(**(int **)(iVar1 + 8) + 0x4c))(0);
      }
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x1c) = 0xffffffff;
      Memory::floatToString(this_00,(float)dVar3,7,acStack_40);
      (**(code **)(*(int *)this + 0x44))(this,param_1,acStack_40);
      uVar2 = 1;
    }
  }
  return uVar2;
}


