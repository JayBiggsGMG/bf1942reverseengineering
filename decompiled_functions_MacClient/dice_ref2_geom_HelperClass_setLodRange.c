/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::HelperClass::setLodRange
 * Entry: 00308338
 * Naming: semantic
 */


/* dice::ref2::geom::HelperClass::setLodRange(int, float, int, float, int, float) */

void dice::ref2::geom::HelperClass::setLodRange
               (int param_1,float param_2,int param_3,float param_4,int param_5,float param_6)

{
  int *piVar1;
  undefined8 in_r6;
  undefined8 in_r8;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar4 = (double)param_6;
  dVar3 = (double)param_4;
  dVar2 = (double)param_2;
  piVar1 = (int *)getStandardMeshTemplate();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x28))(dVar2,piVar1,param_3);
    (**(code **)(*piVar1 + 0x28))(dVar3,piVar1,in_r6);
    (**(code **)(*piVar1 + 0x28))(dVar4,piVar1,in_r8);
  }
  return;
}


