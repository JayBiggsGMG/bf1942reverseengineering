// Original: merge<dice::ref2::world::(anonymous_namespace)::PortalCollisionPred>
// Cleaned: world::PortalCollisionPred
// Address: 0x08243D90


/* void std::list<dice::ref2::world::PortalManager::PortalCollision*,
   std::allocator<dice::ref2::world::PortalManager::PortalCollision*>
   >::merge<dice::ref2::world::(anonymous
   namespace)::PortalCollisionPred>(std::list<dice::ref2::world::PortalManager::PortalCollision*,
   std::allocator<dice::ref2::world::PortalManager::PortalCollision*> >&,
   dice::ref2::world::(anonymous namespace)::PortalCollisionPred) */

void std::
     list<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>
     ::merge<dice::ref2::world::(anonymous_namespace)::PortalCollisionPred>
               (int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  piVar1 = *(int **)*param_1;
  param_1 = (int *)*param_1;
  piVar2 = (int *)*param_2;
  piVar5 = piVar1;
  piVar3 = *(int **)*param_2;
  while ((piVar6 = piVar3, piVar5 != param_1 && (piVar6 != piVar2))) {
    if (*(float *)(piVar6[2] + 0x24) <= *(float *)(piVar5[2] + 0x24)) {
      piVar1 = (int *)*piVar5;
      piVar5 = piVar1;
      piVar3 = piVar6;
    }
    else {
      piVar3 = (int *)*piVar6;
      if (piVar5 != piVar3) {
        *(int **)piVar3[1] = piVar5;
        *(int **)piVar6[1] = piVar3;
        *(int **)piVar5[1] = piVar6;
        iVar4 = piVar5[1];
        piVar5[1] = piVar3[1];
        piVar3[1] = piVar6[1];
        piVar6[1] = iVar4;
        piVar5 = piVar1;
      }
    }
  }
  if ((piVar6 != piVar2) && (param_1 != piVar2)) {
    *(int **)piVar2[1] = param_1;
    *(int **)piVar6[1] = piVar2;
    *(int **)param_1[1] = piVar6;
    iVar4 = param_1[1];
    param_1[1] = piVar2[1];
    piVar2[1] = piVar6[1];
    piVar6[1] = iVar4;
  }
  return;
}

