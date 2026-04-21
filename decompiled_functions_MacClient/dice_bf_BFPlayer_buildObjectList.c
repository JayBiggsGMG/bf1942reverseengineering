/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::buildObjectList
 * Entry: 005484a8
 * Naming: semantic
 */


/* dice::bf::BFPlayer::buildObjectList(dice::ref2::world::IPlayerObject*, int) */

void __thiscall
dice::bf::BFPlayer::buildObjectList(BFPlayer *this,IPlayerObject *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  IPlayerObject *pIVar3;
  IPlayerObject *pIStack0000001c;
  undefined1 auStack_30 [4];
  BFPlayer *local_2c [11];
  
  piVar2 = *(int **)(param_1 + 0x68);
  pIStack0000001c = param_1;
  if (piVar2 != (int *)0x0) {
    iVar1 = (**(code **)(*piVar2 + 8))(piVar2,0x57f7b4d2);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(this + 0x60);
    }
    local_2c[0] = this + 0x154;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_30,(longlong)(int)this + 0x150,local_2c,&stack0x0000001c);
  }
  piVar2 = (int *)(**(code **)(*(int *)pIStack0000001c + 0x74))();
  if (piVar2 == (int *)0x0) {
    pIVar3 = (IPlayerObject *)0x0;
  }
  else {
    pIVar3 = (IPlayerObject *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
  }
  while (pIVar3 != (IPlayerObject *)0x0) {
    iVar1 = (**(code **)(**(int **)(pIVar3 + 0x4c) + 0xc))();
    if ((iVar1 == 0x9493) ||
       ((iVar1 = (**(code **)(*(int *)pIVar3 + 8))(pIVar3,&DAT_0000c4c5), iVar1 == 0 &&
        (iVar1 = (**(code **)(**(int **)(pIVar3 + 0x4c) + 0xc))(), iVar1 == 0x949a)))) {
      buildObjectList(this,pIVar3,param_2);
    }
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


