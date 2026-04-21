/*
 * Program: Battlefield 1942
 * Function: dice::bf::Performance::setModifier
 * Entry: 003c9fc8
 * Naming: semantic
 */


/* dice::bf::Performance::setModifier(unsigned int, float) */

void __thiscall dice::bf::Performance::setModifier(Performance *this,uint param_1,float param_2)

{
  undefined4 *puVar1;
  double dVar2;
  
  dVar2 = (double)param_2;
  for (puVar1 = *(undefined4 **)(this + 4);
      puVar1 != (undefined4 *)(*(int *)(this + 4) + *(int *)(this + 8) * 4); puVar1 = puVar1 + 1) {
    (**(code **)(*(int *)*puVar1 + 0x20))(dVar2,(int *)*puVar1,param_1);
  }
  return;
}


