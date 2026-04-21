// Original: getObjectsFromGrid
// Cleaned: getObjectsFromGrid
// Address: 0x081A4FF0


/* dice::ref2::world::ObjectManager::getObjectsFromGrid(dice::ref2::Pos3 const&, dice::ref2::Vec3
   const&, std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::ref2::world::ObjectPredicator*, bool) */

void __thiscall
dice::ref2::world::ObjectManager::getObjectsFromGrid
          (ObjectManager *this,Pos3 *param_1,Vec3 *param_2,vector *param_3,ObjectPredicator *param_4
          ,bool param_5)

{
  vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
  *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  IObject **ppIVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  vector *pvVar11;
  uint uVar12;
  vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
  *pvVar13;
  undefined4 local_94;
  undefined4 local_90;
  int local_88;
  undefined1 local_84 [4];
  undefined1 local_80 [4];
  undefined1 local_7c [4];
  world *local_78;
  IObject local_74 [4];
  undefined4 local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_20 [16];
  
  pvVar1 = (vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
            *)(this + 0x78);
  local_64 = 0;
  local_60 = 0;
  iVar9 = *(int *)(this + 0x78);
  if (*(int *)(this + 0x7c) - iVar9 >> 3 == 0) {
    std::
    vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
    ::_M_fill_insert(pvVar1,*(undefined4 *)(this + 0x7c),0,&local_64);
  }
  else {
    for (local_6c = iVar9; local_6c != *(int *)(this + 0x7c); local_6c = local_6c + 8) {
    }
    *(uint *)(this + 0x7c) = *(int *)(this + 0x7c) - (*(int *)(this + 0x7c) - iVar9 & 0xfffffff8U);
    local_68 = iVar9;
  }
  pvVar13 = pvVar1;
  (**(code **)(**(int **)(this + 0x10) + 0x2c))(*(undefined4 *)(this + 0x10),param_1,param_2,pvVar1)
  ;
  (**(code **)(**(int **)(this + 8) + 0x2c))(*(undefined4 *)(this + 8),param_1,param_2,pvVar1);
  iVar9 = *(int *)(this + 0x78);
  iVar2 = *(int *)(this + 0x7c);
  if (iVar9 != iVar2) {
    iVar5 = 0;
    for (iVar10 = iVar2 - iVar9 >> 3; iVar10 != 1; iVar10 = iVar10 >> 1) {
      iVar5 = iVar5 + 1;
    }
    uVar12 = iVar5 * 2;
    std::
    __introsort_loop<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,int,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
              (iVar9,iVar2,uVar12,(uint)pvVar13 & 0xffff0000);
    std::
    __final_insertion_sort<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
              (iVar9,iVar2,uVar12 & 0xffff0000);
  }
  local_70 = 0;
  iVar9 = *(int *)(param_3 + 4);
  pvVar11 = *(vector **)param_3;
  if (iVar9 - (int)pvVar11 >> 2 == 0) {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
    _M_fill_insert((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                    *)param_3,iVar9,0,&local_70);
    pvVar11 = param_3;
  }
  else {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::erase
              (local_20,param_3,pvVar11,iVar9);
  }
  std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::reserve
            ((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *)
             param_3,*(int *)(this + 0x7c) - *(int *)(this + 0x78) >> 3);
  local_88 = *(int *)(this + 0x78);
  iVar9 = *(int *)(this + 0x7c);
  if (local_88 != iVar9) {
    do {
      local_78 = *(world **)(local_88 + 4);
      ppIVar6 = (IObject **)0x0;
      if (((param_4 == (ObjectPredicator *)0x0) ||
          (ppIVar6 = (IObject **)
                     (*(code *)**(undefined4 **)param_4)(param_4,local_78,param_4,param_4),
          (char)ppIVar6 != '\0')) &&
         (piVar7 = (int *)getGeometry(local_78,local_74,ppIVar6), piVar7 != (int *)0x0)) {
        if (param_5) {
          piVar7 = (int *)(**(code **)(*piVar7 + 8))
                                    (piVar7,geom::IID_IVectorCollider,pvVar11,pvVar11);
          if (piVar7 != (int *)0x0) {
            local_3c = 0;
            local_38 = 0;
            local_34 = 0;
            local_4c = 0;
            local_48 = 0;
            local_44 = 0;
            local_5c = *(undefined4 *)param_1;
            local_58 = *(undefined4 *)(param_1 + 4);
            local_54 = *(undefined4 *)(param_1 + 8);
            pvVar11 = (vector *)*piVar7;
            uVar8 = (**(code **)(*(int *)local_78 + 0x40))
                              (local_78,param_2,param_2,&local_5c,param_2,&local_3c,&local_4c,
                               local_84,local_80,local_7c,0,local_5c);
            cVar4 = (**(code **)(pvVar11 + 0xc))(piVar7,0,uVar8);
            if (cVar4 != '\0') {
              puVar3 = *(undefined4 **)(param_3 + 4);
              if (puVar3 == *(undefined4 **)(param_3 + 8)) {
                std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                ::_M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                                 *)param_3,puVar3,&local_78,param_3);
              }
              else {
                if (puVar3 != (undefined4 *)0x0) {
                  *puVar3 = local_78;
                }
                *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 4;
              }
              iVar9 = *(int *)(this + 0x7c);
              break;
            }
          }
        }
        else {
          puVar3 = *(undefined4 **)(param_3 + 4);
          if (puVar3 == *(undefined4 **)(param_3 + 8)) {
            std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
            _M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                           *)param_3,puVar3,&local_78,piVar7);
            pvVar11 = param_3;
          }
          else {
            iVar9 = 0;
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = local_78;
              iVar9 = *(int *)(param_3 + 4);
            }
            *(int *)(param_3 + 4) = iVar9 + 4;
            pvVar11 = param_3;
          }
        }
      }
      local_88 = local_88 + 8;
      iVar9 = *(int *)(this + 0x7c);
    } while (local_88 != iVar9);
  }
  local_94 = 0;
  local_90 = 0;
  if (*(int *)(this + 0x7c) - *(int *)(this + 0x78) >> 3 == 0) {
    std::
    vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
    ::_M_fill_insert(pvVar1,iVar9,0,&local_94);
  }
  else {
    std::
    vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
    ::erase(local_20,pvVar1,*(int *)(this + 0x78),iVar9);
  }
  return;
}

