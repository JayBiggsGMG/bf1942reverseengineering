/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkManager::getAllPlayerControlObjects
 * Entry: 00280348
 * Naming: semantic
 */


/* dice::ref2::io::NetworkManager::getAllPlayerControlObjects(dice::ref2::world::IPlayerObject*,
   std::vector<dice::ref2::world::IPlayerControlObject*,
   std::allocator<dice::ref2::world::IPlayerControlObject*> >&) */

void __thiscall
dice::ref2::io::NetworkManager::getAllPlayerControlObjects
          (NetworkManager *this,IPlayerObject *param_1,vector *param_2)

{
  int iVar1;
  int *piVar2;
  IPlayerObject *pIVar3;
  uint local_30;
  undefined4 local_2c [11];
  
  iVar1 = (**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c4c5);
  if (iVar1 != 0) {
    local_2c[0] = (**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c4c5);
    local_30 = local_30 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,local_2c,local_30);
  }
  piVar2 = (int *)(**(code **)(*(int *)param_1 + 0x74))(param_1);
  if (piVar2 == (int *)0x0) {
    pIVar3 = (IPlayerObject *)0x0;
  }
  else {
    pIVar3 = (IPlayerObject *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
  }
  while (pIVar3 != (IPlayerObject *)0x0) {
    getAllPlayerControlObjects(this,pIVar3,param_2);
    piVar2 = *(int **)(pIVar3 + 0x54);
    if (piVar2 == (int *)0x0) {
      pIVar3 = (IPlayerObject *)0x0;
    }
    else {
      pIVar3 = (IPlayerObject *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    }
  }
  return;
}


