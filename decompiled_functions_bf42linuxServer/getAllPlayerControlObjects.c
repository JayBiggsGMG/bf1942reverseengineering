// Original: getAllPlayerControlObjects
// Cleaned: getAllPlayerControlObjects
// Address: 0x084358A0


/* dice::ref2::io::NetworkManager::getAllPlayerControlObjects(dice::ref2::world::IPlayerObject*,
   std::vector<dice::ref2::world::IPlayerControlObject*,
   std::allocator<dice::ref2::world::IPlayerControlObject*> >&) */

void __thiscall
dice::ref2::io::NetworkManager::getAllPlayerControlObjects
          (NetworkManager *this,IPlayerObject *param_1,vector *param_2)

{
  undefined4 *puVar1;
  IPlayerObject *pIVar2;
  int iVar3;
  int *piVar4;
  IPlayerObject *pIVar5;
  undefined4 extraout_ECX;
  undefined4 local_14;
  
  iVar3 = (**(code **)(*(int *)param_1 + 8))(param_1,world::IID_IPlayerControlObject);
  if (iVar3 != 0) {
    local_14 = (**(code **)(*(int *)param_1 + 8))
                         (param_1,world::IID_IPlayerControlObject,extraout_ECX,extraout_ECX);
    puVar1 = *(undefined4 **)(param_2 + 4);
    if (puVar1 == *(undefined4 **)(param_2 + 8)) {
      std::
      vector<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
      ::_M_insert_aux((vector<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
                       *)param_2,puVar1,&local_14,puVar1);
    }
    else {
      iVar3 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = local_14;
        iVar3 = *(int *)(param_2 + 4);
      }
      *(int *)(param_2 + 4) = iVar3 + 4;
    }
  }
  piVar4 = (int *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
  pIVar5 = (IPlayerObject *)0x0;
  if (piVar4 != (int *)0x0) {
    pIVar5 = (IPlayerObject *)
             (**(code **)(*piVar4 + 8))(piVar4,world::IID_IPlayerObject,param_1,param_1);
  }
  while (pIVar2 = pIVar5, pIVar2 != (IPlayerObject *)0x0) {
    getAllPlayerControlObjects(this,pIVar2,param_2);
    piVar4 = *(int **)(pIVar2 + 0x54);
    pIVar5 = (IPlayerObject *)0x0;
    if (piVar4 != (int *)0x0) {
      pIVar5 = (IPlayerObject *)
               (**(code **)(*piVar4 + 8))(piVar4,world::IID_IPlayerObject,pIVar2,pIVar2);
    }
  }
  return;
}

