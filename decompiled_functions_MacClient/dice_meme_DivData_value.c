/*
 * Program: Battlefield 1942
 * Function: dice::meme::DivData::value
 * Entry: 00510bac
 * Naming: semantic
 */


/* dice::meme::DivData::value(dice::meme::System&) */

double __thiscall dice::meme::DivData::value(DivData *this,System *param_1)

{
  float fVar1;
  double dVar2;
  double dVar3;
  
  if (*(int *)(this + 8) != 0) {
    if (*(int **)(this + 0xc) != (int *)0x0) {
      dVar2 = (double)(**(code **)(**(int **)(this + 0xc) + 0x50))();
      dVar3 = (double)(**(code **)(**(int **)(this + 8) + 0x50))(*(int **)(this + 8),param_1);
      fVar1 = (float)(dVar3 / dVar2);
      goto LAB_00510c28;
    }
  }
  fVar1 = 0.0;
LAB_00510c28:
  return (double)fVar1;
}


