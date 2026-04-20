// Original: appendGetObjectsFromGrid
// Cleaned: appendGetObjectsFromGrid
// Address: 0x081A4DF0


/* dice::ref2::world::ObjectManager::appendGetObjectsFromGrid(dice::ref2::Pos3 const&, float,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::ref2::world::ObjectPredicator*) */

void __thiscall
dice::ref2::world::ObjectManager::appendGetObjectsFromGrid
          (ObjectManager *this,Pos3 *param_1,float param_2,vector *param_3,ObjectPredicator *param_4
          )

{
  allocator *paVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  ICompositeObject *pIVar6;
  int *piVar7;
  uint uVar8;
  char *pcVar9;
  allocator *paVar10;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  allocator local_14c [16];
  allocator *local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  std::string::string((string *)local_11c,"",local_12c);
  paVar10 = local_14c;
  std::string::string((string *)local_13c,"",paVar10);
  Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c);
  pcVar9 = "staticCuller doesn\'t support this, Do not use it. Ask MatsD about it";
  std::operator<<(local_fc,"staticCuller doesn\'t support this, Do not use it. Ask MatsD about it");
  Debug::~Debug(local_10c);
  LOCK();
  paVar1 = local_13c[0] + -4;
  iVar3 = *(int *)paVar1;
  *(int *)paVar1 = *(int *)paVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    pcVar9 = (char *)&local_15c;
    std::string::_Rep::_M_destroy(local_13c[0] + -0xc);
    paVar10 = local_13c[0];
  }
  LOCK();
  piVar2 = (int *)(local_11c[0] + -4);
  iVar3 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    paVar10 = (allocator *)0xffffffff;
    pcVar9 = (char *)&local_15c;
    std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
  }
  local_158 = *(undefined4 *)(param_1 + 4);
  local_15c = *(undefined4 *)param_1;
  local_154 = *(undefined4 *)(param_1 + 8);
  (**(code **)(**(int **)(this + 0x10) + 0x3c))
            (*(undefined4 *)(this + 0x10),&local_15c,param_2,param_3,param_4,pcVar9,paVar10);
  local_154 = *(undefined4 *)(param_1 + 8);
  local_15c = *(undefined4 *)param_1;
  local_158 = *(undefined4 *)(param_1 + 4);
  (**(code **)(**(int **)(this + 8) + 0x3c))
            (*(undefined4 *)(this + 8),&local_15c,param_2,param_3,param_4);
  if ((param_4 != (ObjectPredicator *)0x0) &&
     (uVar4 = (**(code **)(*(int *)param_4 + 4))(param_4), (uVar4 & 0x2000000) != 0)) {
    return;
  }
  uVar4 = 0;
  uVar8 = *(int *)(param_3 + 4) - *(int *)param_3 >> 2;
  if (uVar8 != 0) {
    do {
      piVar5 = (int *)(uVar4 * 4 + *(int *)param_3);
      piVar2 = (int *)*piVar5;
      if ((*(byte *)((int)piVar2 + 7) & 1) != 0) {
        piVar7 = (int *)0x0;
        if (piVar2 != (int *)0x0) {
          piVar7 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_ICompositeObject,piVar5,piVar5);
        }
        if ((piVar7 != (int *)0x0) &&
           (pIVar6 = (ICompositeObject *)(**(code **)(*piVar7 + 0x7c))(piVar7),
           pIVar6 != (ICompositeObject *)0x0)) {
          addChildObjects(pIVar6,param_3,param_4);
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar8);
  }
  return;
}

