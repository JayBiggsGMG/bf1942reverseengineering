/*
 * Program: Battlefield 1942
 * Function: FUN_00672f58
 * Entry: 00672f58
 * Naming: address-based
 */


void FUN_00672f58(int *param_1,undefined8 param_2,undefined4 *param_3)

{
  char cVar8;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>> *this;
  IObject *pIVar5;
  IObject *pIVar6;
  int *piVar7;
  ulonglong uVar1;
  int *piStack00000018;
  uint local_50;
  uint local_4c;
  uint local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  IObject *local_38;
  IObject *local_34 [13];
  
  piStack00000018 = param_1;
  if ((param_3 == (undefined4 *)0x0) ||
     (cVar8 = (**(code **)*param_3)(param_3,param_1), cVar8 != '\0')) {
    local_50 = local_50 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&stack0x00000018,local_50);
  }
  piVar2 = (int *)(**(code **)(*piStack00000018 + 0x74))();
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0xc4e0);
    if (piVar3 != (int *)0x0) {
      dice::ref2::world::LodObject::m_forceHighestLod = 1;
      piVar2 = (int *)(**(code **)(*piVar3 + 0x28))();
      dice::ref2::world::LodObject::m_forceHighestLod = 0;
    }
  }
  for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0x15]) {
    local_44 = piVar2;
    if ((param_3 == (undefined4 *)0x0) ||
       (cVar8 = (**(code **)*param_3)(param_3,piVar2), cVar8 != '\0')) {
      local_4c = local_4c & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (param_2,&local_44,local_4c);
    }
    piVar3 = (int *)(**(code **)(*local_44 + 0x74))();
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar3 + 8))(piVar3,0xc4e0);
      if (piVar4 != (int *)0x0) {
        dice::ref2::world::LodObject::m_forceHighestLod = 1;
        piVar3 = (int *)(**(code **)(*piVar4 + 0x28))();
        dice::ref2::world::LodObject::m_forceHighestLod = 0;
      }
    }
    for (; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[0x15]) {
      local_40 = piVar3;
      if ((param_3 == (undefined4 *)0x0) ||
         (cVar8 = (**(code **)*param_3)(param_3,piVar3), cVar8 != '\0')) {
        local_48 = local_48 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (param_2,&local_40,local_48);
      }
      piVar4 = (int *)(**(code **)(*local_40 + 0x74))();
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(**(code **)(*piVar4 + 8))(piVar4,0xc4e0);
        if (piVar7 != (int *)0x0) {
          dice::ref2::world::LodObject::m_forceHighestLod = 1;
          piVar4 = (int *)(**(code **)(*piVar7 + 0x28))();
          dice::ref2::world::LodObject::m_forceHighestLod = 0;
        }
      }
      for (; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[0x15]) {
        this = (__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)param_2;
        local_3c = piVar4;
        if ((param_3 == (undefined4 *)0x0) ||
           (cVar8 = (**(code **)*param_3)(param_3,piVar4), cVar8 != '\0')) {
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (this,(ulong *)&local_3c);
        }
        pIVar5 = (IObject *)(**(code **)(*local_3c + 0x74))();
        if (pIVar5 == (IObject *)0x0) {
          pIVar5 = (IObject *)0x0;
        }
        else {
          piVar7 = (int *)(**(code **)(*(int *)pIVar5 + 8))(pIVar5,0xc4e0);
          if (piVar7 != (int *)0x0) {
            dice::ref2::world::LodObject::m_forceHighestLod = 1;
            pIVar5 = (IObject *)(**(code **)(*piVar7 + 0x28))();
            dice::ref2::world::LodObject::m_forceHighestLod = 0;
          }
        }
        for (; pIVar5 != (IObject *)0x0; pIVar5 = *(IObject **)(pIVar5 + 0x54)) {
          local_38 = pIVar5;
          if ((param_3 == (undefined4 *)0x0) ||
             (cVar8 = (**(code **)*param_3)(param_3,pIVar5), cVar8 != '\0')) {
            std::
            __vec_constructor<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>,(__bool8)1>
            ::push_back((__vec_constructor<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>,(__bool8)1>
                         *)this,&local_38);
          }
          pIVar6 = (IObject *)(**(code **)(*(int *)local_38 + 0x74))();
          if (pIVar6 == (IObject *)0x0) {
            pIVar6 = (IObject *)0x0;
          }
          else {
            piVar7 = (int *)(**(code **)(*(int *)pIVar6 + 8))(pIVar6,0xc4e0);
            if (piVar7 != (int *)0x0) {
              dice::ref2::world::LodObject::m_forceHighestLod = 1;
              pIVar6 = (IObject *)(**(code **)(*piVar7 + 0x28))();
              dice::ref2::world::LodObject::m_forceHighestLod = 0;
            }
          }
          for (; pIVar6 != (IObject *)0x0; pIVar6 = *(IObject **)(pIVar6 + 0x54)) {
            local_34[0] = pIVar6;
            if ((param_3 == (undefined4 *)0x0) ||
               (cVar8 = (**(code **)*param_3)(param_3,pIVar6), cVar8 != '\0')) {
              std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
              push_back((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                         *)this,local_34);
            }
            for (uVar1 = FUN_00673394(local_34[0]); (uVar1 & 0xffffffff) != 0;
                uVar1 = dice::ref2::world::IObject::getSibling((IObject *)uVar1)) {
              FUN_00672f58(uVar1,param_2,param_3);
            }
          }
        }
      }
    }
  }
  return;
}


