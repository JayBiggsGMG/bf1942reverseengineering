/*
 * Program: Battlefield 1942
 * Function: dice::meme::AndData::value
 * Entry: 0050fe94
 * Naming: semantic
 */


/* dice::meme::AndData::value(dice::meme::System&) */

undefined8 __thiscall dice::meme::AndData::value(AndData *this,System *param_1)

{
  undefined8 uVar1;
  double dVar2;
  
  if ((*(int **)(this + 8) == (int *)0x0) || (*(int *)(this + 0xc) == 0)) {
    uVar1 = 0;
  }
  else {
    dVar2 = (double)(**(code **)(**(int **)(this + 8) + 0x50))();
    if ((dVar2 == 0.0) ||
       (dVar2 = (double)(**(code **)(**(int **)(this + 0xc) + 0x50))(*(int **)(this + 0xc),param_1),
       dVar2 == 0.0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0x3ff0000000000000;
    }
  }
  return uVar1;
}


