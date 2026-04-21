/*
 * Program: Battlefield 1942
 * Function: dice::meme::IndexDataData::character
 * Entry: 0050ddfc
 * Naming: semantic
 */


/* dice::meme::IndexDataData::character(dice::meme::System&, int) */

undefined8 __thiscall
dice::meme::IndexDataData::character(IndexDataData *this,System *param_1,int param_2)

{
  undefined8 uVar1;
  double dVar2;
  
  if ((*(int **)(this + 0xc) == (int *)0x0) || (*(int *)(this + 8) == 0)) {
    uVar1 = 0;
  }
  else {
    dVar2 = (double)(**(code **)(**(int **)(this + 0xc) + 0x50))();
    uVar1 = (**(code **)(**(int **)(this + 8) + 0x68))
                      (*(int **)(this + 8),param_1,(int)dVar2,param_2);
  }
  return uVar1;
}


