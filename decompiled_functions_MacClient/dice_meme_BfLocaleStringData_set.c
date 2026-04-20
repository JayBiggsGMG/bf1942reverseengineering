/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfLocaleStringData::set
 * Entry: 005fd5c4
 * Naming: semantic
 */


/* dice::meme::BfLocaleStringData::set(dice::meme::System&, char const*) */

undefined8 __thiscall
dice::meme::BfLocaleStringData::set(BfLocaleStringData *this,System *param_1,char *param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(int *)(this + 0x18) == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(this + 0x14) == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(this + 0x1c);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      if (*(int **)(iVar1 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 8) + 0x4c))(0);
      }
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x1c) = 0xffffffff;
      (**(code **)(**(int **)(this + 0x18) + 0x44))(*(int **)(this + 0x18),param_1,param_2);
      uVar2 = 1;
    }
  }
  return uVar2;
}


