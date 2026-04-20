// Original: getObjectsFromGrid
// Cleaned: getObjectsFromGrid
// Address: 0x081A4CB0


/* dice::ref2::world::ObjectManager::getObjectsFromGrid(dice::ref2::Pos3 const&, float,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::ref2::world::ObjectPredicator*) */

void __thiscall
dice::ref2::world::ObjectManager::getObjectsFromGrid
          (ObjectManager *this,Pos3 *param_1,float param_2,vector *param_3,ObjectPredicator *param_4
          )

{
  int *piVar1;
  uint uVar2;
  vector *pvVar3;
  ICompositeObject *pIVar4;
  int *piVar5;
  vector *extraout_ECX;
  uint uVar6;
  vector *pvVar7;
  vector *pvVar8;
  vector *pvVar9;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_20 [16];
  
  local_40 = 0;
  pvVar7 = *(vector **)(param_3 + 4);
  pvVar8 = *(vector **)param_3;
  if ((int)pvVar7 - (int)pvVar8 >> 2 == 0) {
    pvVar9 = (vector *)&local_40;
    pvVar8 = (vector *)0x0;
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
    _M_fill_insert((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                    *)param_3,pvVar7,0,pvVar9);
  }
  else {
    pvVar3 = param_3;
    pvVar9 = pvVar7;
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::erase
              (local_20,param_3,pvVar8,pvVar7);
    pvVar7 = pvVar3;
  }
  local_38 = *(undefined4 *)(param_1 + 4);
  local_3c = *(undefined4 *)param_1;
  local_34 = *(undefined4 *)(param_1 + 8);
  (**(code **)(**(int **)(this + 0x10) + 0x30))
            (*(undefined4 *)(this + 0x10),&local_3c,param_2,param_3,param_4);
  local_38 = *(undefined4 *)(param_1 + 4);
  local_3c = *(undefined4 *)param_1;
  local_34 = *(undefined4 *)(param_1 + 8);
  (**(code **)(**(int **)(this + 8) + 0x30))
            (*(undefined4 *)(this + 8),&local_3c,param_2,param_3,param_4);
  if ((param_4 != (ObjectPredicator *)0x0) &&
     (uVar2 = (**(code **)(*(int *)param_4 + 4))(param_4), (uVar2 & 0x2000000) != 0)) {
    return;
  }
  uVar2 = 0;
  uVar6 = *(int *)(param_3 + 4) - *(int *)param_3 >> 2;
  if (uVar6 != 0) {
    do {
      pvVar3 = (vector *)(uVar2 * 4 + *(int *)param_3);
      piVar1 = *(int **)pvVar3;
      if ((*(byte *)((int)piVar1 + 7) & 1) != 0) {
        piVar5 = (int *)0x0;
        if (piVar1 != (int *)0x0) {
          pvVar7 = IID_ICompositeObject;
          pvVar9 = pvVar3;
          piVar5 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,pvVar3,pvVar3);
          pvVar8 = pvVar3;
        }
        if ((piVar5 != (int *)0x0) &&
           (pIVar4 = (ICompositeObject *)(**(code **)(*piVar5 + 0x7c))(piVar5,pvVar7,pvVar8,pvVar9),
           pIVar4 != (ICompositeObject *)0x0)) {
          pvVar7 = param_3;
          pvVar8 = (vector *)param_4;
          pvVar9 = extraout_ECX;
          addChildObjects(pIVar4,param_3,param_4);
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar6);
  }
  return;
}

