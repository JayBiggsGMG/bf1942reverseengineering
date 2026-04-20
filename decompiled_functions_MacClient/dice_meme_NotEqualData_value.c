/*
 * Program: Battlefield 1942
 * Function: dice::meme::NotEqualData::value
 * Entry: 0050f8e8
 * Naming: semantic
 */


/* dice::meme::NotEqualData::value(dice::meme::System&) */

undefined8 __thiscall dice::meme::NotEqualData::value(NotEqualData *this,System *param_1)

{
  double dVar1;
  double dVar2;
  
  if ((*(int *)(this + 8) != 0) && (*(int **)(this + 0xc) != (int *)0x0)) {
    dVar1 = (double)(**(code **)(**(int **)(this + 0xc) + 0x50))();
    dVar2 = (double)(**(code **)(**(int **)(this + 8) + 0x50))(*(int **)(this + 8),param_1);
    if (dVar2 != dVar1) {
      return 0x3ff0000000000000;
    }
    return 0;
  }
  return 0;
}


