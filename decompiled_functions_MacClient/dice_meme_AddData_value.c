/*
 * Program: Battlefield 1942
 * Function: dice::meme::AddData::value
 * Entry: 005107d4
 * Naming: semantic
 */


/* dice::meme::AddData::value(dice::meme::System&) */

double __thiscall dice::meme::AddData::value(AddData *this,System *param_1)

{
  float fVar1;
  double dVar2;
  double dVar3;
  
  if (*(int *)(this + 8) != 0) {
    if (*(int **)(this + 0xc) != (int *)0x0) {
      dVar2 = (double)(**(code **)(**(int **)(this + 0xc) + 0x50))();
      dVar3 = (double)(**(code **)(**(int **)(this + 8) + 0x50))(*(int **)(this + 8),param_1);
      fVar1 = (float)(dVar3 + dVar2);
      goto LAB_00510850;
    }
  }
  fVar1 = 0.0;
LAB_00510850:
  return (double)fVar1;
}


