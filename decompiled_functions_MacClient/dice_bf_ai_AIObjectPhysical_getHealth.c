/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPhysical::getHealth
 * Entry: 0065c4dc
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPhysical::getHealth() */

double __thiscall dice::bf::ai::AIObjectPhysical::getHealth(AIObjectPhysical *this)

{
  float fVar1;
  int *piVar2;
  double dVar3;
  double dVar4;
  
  piVar2 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))(piVar2,&DAT_0000c4a4,&DAT_0000c4a4);
  if (piVar2 == (int *)0x0) {
    fVar1 = 0.0;
  }
  else {
    dVar3 = (double)(**(code **)(*piVar2 + 0x2c))();
    dVar4 = (double)(**(code **)(*piVar2 + 0x1c))(piVar2);
    fVar1 = (float)(dVar4 - dVar3);
  }
  return (double)fVar1;
}


