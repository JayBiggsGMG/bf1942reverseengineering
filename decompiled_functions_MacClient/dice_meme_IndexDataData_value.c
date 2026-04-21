/*
 * Program: Battlefield 1942
 * Function: dice::meme::IndexDataData::value
 * Entry: 0050dd68
 * Naming: semantic
 */


/* dice::meme::IndexDataData::value(dice::meme::System&) */

undefined8 __thiscall dice::meme::IndexDataData::value(IndexDataData *this,System *param_1)

{
  undefined8 uVar1;
  double dVar2;
  
  if ((*(int **)(this + 0xc) == (int *)0x0) || (*(int *)(this + 8) == 0)) {
    uVar1 = 0;
  }
  else {
    dVar2 = (double)(**(code **)(**(int **)(this + 0xc) + 0x50))();
    uVar1 = (**(code **)(**(int **)(this + 8) + 100))(*(int **)(this + 8),param_1,(int)dVar2);
  }
  return uVar1;
}


