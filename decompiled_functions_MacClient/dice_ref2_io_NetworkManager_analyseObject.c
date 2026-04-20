/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkManager::_analyseObject
 * Entry: 0027f738
 * Naming: semantic
 */


/* dice::ref2::io::NetworkManager::_analyseObject(dice::ref2::world::IPlayerObject*,
   std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,
   std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO> >&) */

void __thiscall
dice::ref2::io::NetworkManager::_analyseObject
          (NetworkManager *this,IPlayerObject *param_1,vector *param_2)

{
  int *piVar1;
  int iVar2;
  IPlayerObject *pIVar3;
  uint local_30;
  undefined4 local_28;
  IPlayerObject *local_24;
  
  if (*(int *)(param_1 + 0x68) != 0) {
    local_28 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))();
    local_30 = local_30 & 0xffffff;
    local_24 = param_1;
    std::
    __vec_deleter<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>
    ::push_back(param_2,&local_28,local_30);
  }
  piVar1 = (int *)(**(code **)(*(int *)param_1 + 0x74))(param_1);
  if (piVar1 == (int *)0x0) {
    pIVar3 = (IPlayerObject *)0x0;
  }
  else {
    pIVar3 = (IPlayerObject *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
  }
  while (pIVar3 != (IPlayerObject *)0x0) {
    iVar2 = (**(code **)(*(int *)pIVar3 + 8))(pIVar3,&DAT_0000c4c5);
    if (iVar2 == 0) {
      _analyseObject(this,pIVar3,param_2);
    }
    piVar1 = *(int **)(pIVar3 + 0x54);
    if (piVar1 == (int *)0x0) {
      pIVar3 = (IPlayerObject *)0x0;
    }
    else {
      pIVar3 = (IPlayerObject *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
    }
  }
  return;
}


