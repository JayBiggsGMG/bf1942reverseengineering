/*
 * Program: Battlefield 1942
 * Function: dice::meme::ToggleData::value
 * Entry: 00512138
 * Naming: semantic
 */


/* dice::meme::ToggleData::value(dice::meme::System&) */

undefined8 __thiscall dice::meme::ToggleData::value(ToggleData *this,System *param_1)

{
  int *piVar1;
  bool bVar2;
  double dVar3;
  undefined8 uVar4;
  
  bVar2 = false;
  if (*(int **)(this + 8) != (int *)0x0) {
    dVar3 = (double)(**(code **)(**(int **)(this + 8) + 0x50))();
    bVar2 = dVar3 == 0.0;
  }
  if (bVar2) {
    piVar1 = *(int **)(this + 0xc);
    if (piVar1 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar1 + 0x50))(piVar1,param_1);
      return uVar4;
    }
  }
  else {
    piVar1 = *(int **)(this + 0x10);
    if (piVar1 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar1 + 0x50))(piVar1,param_1);
      return uVar4;
    }
  }
  return 0;
}


