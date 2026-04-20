// Original: _analyseObject
// Cleaned: analyseObject
// Address: 0x08434360


/* dice::ref2::io::NetworkManager::_analyseObject(dice::ref2::world::IPlayerObject*,
   std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,
   std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO> >&) */

void __thiscall
dice::ref2::io::NetworkManager::_analyseObject
          (NetworkManager *this,IPlayerObject *param_1,vector *param_2)

{
  undefined4 *puVar1;
  IPlayerObject *pIVar2;
  int *piVar3;
  IPlayerObject *pIVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar6;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 local_1c;
  IPlayerObject *local_18;
  
  if (*(int *)(param_1 + 0x68) != 0) {
    local_1c = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c));
    local_18 = param_1;
    puVar1 = *(undefined4 **)(param_2 + 4);
    if (puVar1 == *(undefined4 **)(param_2 + 8)) {
      std::
      vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>
      ::_M_insert_aux((vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>
                       *)param_2,puVar1,&local_1c,puVar1);
    }
    else {
      iVar5 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = param_1;
        *puVar1 = local_1c;
        iVar5 = *(int *)(param_2 + 4);
      }
      *(int *)(param_2 + 4) = iVar5 + 8;
    }
  }
  piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
  pIVar4 = (IPlayerObject *)0x0;
  uVar6 = extraout_ECX;
  if (piVar3 != (int *)0x0) {
    pIVar4 = (IPlayerObject *)(**(code **)(*piVar3 + 8))(piVar3,world::IID_IPlayerObject,0,0);
    uVar6 = extraout_ECX_00;
  }
  while (pIVar2 = pIVar4, pIVar2 != (IPlayerObject *)0x0) {
    iVar5 = (**(code **)(*(int *)pIVar2 + 8))(pIVar2,world::IID_IPlayerControlObject,uVar6,uVar6);
    uVar6 = extraout_ECX_01;
    if (iVar5 == 0) {
      _analyseObject(this,pIVar2,param_2);
      uVar6 = extraout_ECX_03;
    }
    piVar3 = *(int **)(pIVar2 + 0x54);
    pIVar4 = (IPlayerObject *)0x0;
    if (piVar3 != (int *)0x0) {
      pIVar4 = (IPlayerObject *)
               (**(code **)(*piVar3 + 8))(piVar3,world::IID_IPlayerObject,pIVar2,pIVar2);
      uVar6 = extraout_ECX_02;
    }
  }
  return;
}

