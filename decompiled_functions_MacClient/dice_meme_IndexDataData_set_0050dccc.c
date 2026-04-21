/*
 * Program: Battlefield 1942
 * Function: dice::meme::IndexDataData::set
 * Entry: 0050dccc
 * Naming: semantic
 */


/* dice::meme::IndexDataData::set(dice::meme::System&, float) */

undefined8 __thiscall
dice::meme::IndexDataData::set(IndexDataData *this,System *param_1,float param_2)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = (double)param_2;
  if ((*(int **)(this + 0xc) == (int *)0x0) || (*(int *)(this + 8) == 0)) {
    uVar1 = 1;
  }
  else {
    dVar3 = (double)(**(code **)(**(int **)(this + 0xc) + 0x50))(dVar2);
    uVar1 = (**(code **)(**(int **)(this + 8) + 0x60))(dVar2,*(int **)(this + 8),param_1,(int)dVar3)
    ;
  }
  return uVar1;
}


