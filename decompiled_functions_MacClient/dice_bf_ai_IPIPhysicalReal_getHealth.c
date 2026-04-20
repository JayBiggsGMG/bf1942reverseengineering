/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalReal::getHealth
 * Entry: 008dd8c8
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalReal::getHealth() const */

double __thiscall dice::bf::ai::IPIPhysicalReal::getHealth(IPIPhysicalReal *this)

{
  AIObjectPhysical *this_00;
  double dVar1;
  double dVar2;
  
  this_00 = (AIObjectPhysical *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),1);
  dVar2 = (double)*(float *)(*(int *)(this_00 + 8) + 4);
  dVar1 = (double)AIObjectPhysical::getHealth(this_00);
  return (double)(float)(dVar1 / dVar2);
}


