/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNodeManager::update
 * Entry: 00037740
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNodeManager::update(float, int, dice::ref2::world::IPhysicsNode*) */

void dice::ref2::world::PhysicsNodeManager::update(float param_1,int param_2,IPhysicsNode *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int *in_r6;
  double dVar5;
  
  dVar5 = (double)param_1;
  (**(code **)(*basicPhysicsSystem + 0xc))(dVar5,basicPhysicsSystem,param_3);
  if (in_r6 == (int *)0x0) {
    iVar2 = *(int *)(param_2 + 0x10);
    while( true ) {
      if (iVar2 == param_2 + 0xc) break;
      piVar1 = *(int **)(iVar2 + 8);
      iVar3 = (**(code **)(*piVar1 + 0x10))(piVar1);
      if (((*(uint *)(iVar3 + 4) & 1) == 0) &&
         (cVar4 = (**(code **)(*piVar1 + 0xbc))(piVar1), cVar4 == '\0')) {
        (**(code **)(*piVar1 + 0x90))(dVar5,piVar1);
      }
      iVar2 = *(int *)(iVar2 + 4);
    }
  }
  else {
    iVar2 = (**(code **)(*in_r6 + 0x10))(in_r6);
    if ((*(uint *)(iVar2 + 4) & 1) == 0) {
      (**(code **)(*in_r6 + 0x90))(dVar5,in_r6);
    }
  }
  return;
}


