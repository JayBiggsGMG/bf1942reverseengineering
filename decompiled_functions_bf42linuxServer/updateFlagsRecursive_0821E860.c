// Original: updateFlagsRecursive
// Cleaned: updateFlagsRecursive
// Address: 0x0821E860


/* dice::ref2::world::LodObject::updateFlagsRecursive(unsigned int, unsigned int) */

void __thiscall
dice::ref2::world::LodObject::updateFlagsRecursive(LodObject *this,uint param_1,uint param_2)

{
  int *piVar1;
  int *extraout_ECX;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(this + 0x10c);
  piVar2 = *(int **)(this + 0x110);
  if (piVar1 != piVar2) {
    do {
      piVar3 = (int *)*piVar1;
      if (piVar3 != (int *)0x0) {
        do {
          (**(code **)(*piVar3 + 0x2c))(piVar3,param_1,param_2,piVar2);
          piVar3 = (int *)piVar3[0x15];
          piVar2 = extraout_ECX;
        } while (piVar3 != (int *)0x0);
        piVar2 = *(int **)(this + 0x110);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != piVar2);
  }
  return;
}

