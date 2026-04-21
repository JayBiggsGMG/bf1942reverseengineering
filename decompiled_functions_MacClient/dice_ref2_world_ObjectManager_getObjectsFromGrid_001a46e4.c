/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::getObjectsFromGrid
 * Entry: 001a46e4
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::getObjectsFromGrid(dice::ref2::Pos3 const&, float,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::ref2::world::ObjectPredicator*) */

void dice::ref2::world::ObjectManager::getObjectsFromGrid
               (Pos3 *param_1,float param_2,vector *param_3,ObjectPredicator *param_4)

{
  uint uVar1;
  ulonglong uVar2;
  int *piVar3;
  ICompositeObject *pIVar4;
  vector *in_r6;
  ObjectPredicator *in_r7;
  uint uVar5;
  int iVar6;
  double dVar7;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  dVar7 = (double)param_2;
  if (*(int *)(in_r6 + 4) != 0) {
    *(undefined4 *)(in_r6 + 4) = 0;
  }
  local_48 = *(undefined4 *)(param_3 + 8);
  local_4c = *(undefined4 *)(param_3 + 4);
  local_50 = *(undefined4 *)param_3;
  (**(code **)(**(int **)(param_1 + 0x10) + 0x30))
            (dVar7,*(int **)(param_1 + 0x10),&local_50,param_4,in_r6,in_r7);
  local_3c = *(undefined4 *)(param_3 + 8);
  local_40 = *(undefined4 *)(param_3 + 4);
  local_44 = *(undefined4 *)param_3;
  (**(code **)(**(int **)(param_1 + 8) + 0x30))(dVar7,*(int **)(param_1 + 8),&local_44);
  if ((in_r7 == (ObjectPredicator *)0x0) ||
     (uVar2 = (**(code **)(*(int *)in_r7 + 4))(in_r7), (uVar2 & 0x2000000) == 0)) {
    uVar1 = *(uint *)(in_r6 + 4);
    uVar5 = 0;
    iVar6 = 0;
    while( true ) {
      if (uVar1 <= uVar5) break;
      piVar3 = *(int **)(*(int *)in_r6 + iVar6);
      if ((piVar3[1] & 0x1000000U) != 0) {
        if (piVar3 == (int *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
        }
        if ((piVar3 != (int *)0x0) &&
           (pIVar4 = (ICompositeObject *)(**(code **)(*piVar3 + 0x74))(),
           pIVar4 != (ICompositeObject *)0x0)) {
          addChildObjects(pIVar4,in_r6,in_r7);
        }
      }
      iVar6 = iVar6 + 4;
      uVar5 = uVar5 + 1;
    }
  }
  return;
}


