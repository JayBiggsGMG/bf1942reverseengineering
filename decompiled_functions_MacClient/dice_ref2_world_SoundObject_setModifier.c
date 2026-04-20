/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SoundObject::setModifier
 * Entry: 000608e8
 * Naming: semantic
 */


/* dice::ref2::world::SoundObject::setModifier(unsigned int, float) */

void __thiscall
dice::ref2::world::SoundObject::setModifier(SoundObject *this,uint param_1,float param_2)

{
  int *piVar1;
  int *piVar2;
  double dVar3;
  
  dVar3 = (double)param_2;
  for (piVar2 = *(int **)(this + 8);
      piVar2 != (int *)(*(int *)(this + 8) + *(int *)(this + 0xc) * 4); piVar2 = piVar2 + 1) {
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x20))(dVar3,piVar1,param_1);
    }
  }
  return;
}


