/*
 * Program: Battlefield 1942
 * Function: dice::meme::ToggleData::set
 * Entry: 00512058
 * Naming: semantic
 */


/* dice::meme::ToggleData::set(dice::meme::System&, float) */

undefined8 __thiscall dice::meme::ToggleData::set(ToggleData *this,System *param_1,float param_2)

{
  int *piVar1;
  undefined8 uVar2;
  bool bVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = (double)param_2;
  bVar3 = false;
  if (*(int **)(this + 8) != (int *)0x0) {
    dVar5 = (double)(**(code **)(**(int **)(this + 8) + 0x50))();
    bVar3 = dVar5 == 0.0;
  }
  if (bVar3) {
    piVar1 = *(int **)(this + 0xc);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x4c))(dVar4,piVar1,param_1);
      return uVar2;
    }
  }
  else {
    piVar1 = *(int **)(this + 0x10);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x4c))(dVar4,piVar1,param_1);
      return uVar2;
    }
  }
  return 0;
}


