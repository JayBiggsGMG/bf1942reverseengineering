/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::appendGetObjectsFromGrid
 * Entry: 001a486c
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::appendGetObjectsFromGrid(dice::ref2::Pos3 const&, float,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::ref2::world::ObjectPredicator*) */

void dice::ref2::world::ObjectManager::appendGetObjectsFromGrid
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
  string asStack_100 [12];
  string asStack_f4 [12];
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  Debug aDStack_d0 [32];
  ostream aoStack_b0 [176];
  
  dVar7 = (double)param_2;
  std::string::string(asStack_100,"");
  std::string::string(asStack_f4,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_100,0,asStack_f4);
  std::operator<<(aoStack_b0,"staticCuller doesn\'t support this, Do not use it. Ask MatsD about it"
                 );
  Debug::~Debug(aDStack_d0);
  std::string::~string(asStack_f4);
  std::string::~string(asStack_100);
  local_e0 = *(undefined4 *)(param_3 + 8);
  local_e4 = *(undefined4 *)(param_3 + 4);
  local_e8 = *(undefined4 *)param_3;
  (**(code **)(**(int **)(param_1 + 0x10) + 0x3c))(dVar7,*(int **)(param_1 + 0x10),&local_e8);
  local_d4 = *(undefined4 *)(param_3 + 8);
  local_d8 = *(undefined4 *)(param_3 + 4);
  local_dc = *(undefined4 *)param_3;
  (**(code **)(**(int **)(param_1 + 8) + 0x3c))(dVar7,*(int **)(param_1 + 8),&local_dc);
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


