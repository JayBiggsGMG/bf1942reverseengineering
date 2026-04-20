/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::giveDamage
 * Entry: 006743f0
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::giveDamage(dice::bf::ai::Information*, dice::bf::ai::Bot*, float) */

void __thiscall
dice::bf::ai::BFEnvironment::giveDamage
          (BFEnvironment *this,Information *param_1,Bot *param_2,float param_3)

{
  int *piVar1;
  int *piVar5;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  double dVar6;
  
  dVar6 = (double)param_3;
  if ((((game != (int *)0x0) &&
       (piVar5 = (int *)(**(code **)(*game + 8))(dVar6,game,0x1d4c1), piVar5 != (int *)0x0)) &&
      (param_1 != (Information *)0x0)) && (param_2 != (Bot *)0x0)) {
    piVar1 = *(int **)(param_1 + 0x20);
    uVar2 = (**(code **)(*(int *)param_2 + 0xd8))(param_2);
    uVar3 = (**(code **)(*(int *)param_2 + 0xac))(param_2);
    uVar4 = (**(code **)(*piVar1 + 0x10))(piVar1);
    (**(code **)(*piVar5 + 0xf4))
              (dVar6,piVar5,uVar4,0xffffffffffffffff,uVar3,uVar2,0xffffffffffffffff);
  }
  return;
}


