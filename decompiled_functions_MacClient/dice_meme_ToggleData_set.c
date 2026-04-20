/*
 * Program: Battlefield 1942
 * Function: dice::meme::ToggleData::set
 * Entry: 00511f78
 * Naming: semantic
 */


/* dice::meme::ToggleData::set(dice::meme::System&, char const*) */

undefined8 __thiscall dice::meme::ToggleData::set(ToggleData *this,System *param_1,char *param_2)

{
  int *piVar1;
  undefined8 uVar2;
  bool bVar3;
  double dVar4;
  
  bVar3 = false;
  if (*(int **)(this + 8) != (int *)0x0) {
    dVar4 = (double)(**(code **)(**(int **)(this + 8) + 0x50))();
    bVar3 = dVar4 == 0.0;
  }
  if (bVar3) {
    piVar1 = *(int **)(this + 0xc);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_1,param_2);
      return uVar2;
    }
  }
  else {
    piVar1 = *(int **)(this + 0x10);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_1,param_2);
      return uVar2;
    }
  }
  return 0;
}


