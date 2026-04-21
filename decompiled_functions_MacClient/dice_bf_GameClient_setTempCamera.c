/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::setTempCamera
 * Entry: 00405ee4
 * Naming: semantic
 */


/* dice::bf::GameClient::setTempCamera(int) */

void __thiscall dice::bf::GameClient::setTempCamera(GameClient *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_40 [4];
  int local_3c;
  undefined1 *local_38;
  int local_34;
  undefined1 auStack_30 [4];
  int local_2c;
  
  if (0.0 < *(float *)(this + 0x1e8)) {
    piVar1 = (int *)(**(code **)(*ref2::io::networkManager + 0x28))
                              (ref2::io::networkManager,param_1 & 0xffff);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
    }
    while (piVar1 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c4c5);
      if (piVar2 != (int *)0x0) goto LAB_00405fd4;
      piVar1 = (int *)piVar1[0x14];
      if (piVar1 == (int *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
      }
    }
    piVar2 = (int *)0x0;
LAB_00405fd4:
    if (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 0x34))();
      std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
                ((allocator *)&local_34);
      std::__list_imp<void_const*,std::allocator<void_const*>>::
      init<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
                ((__list_imp<void_const*,std::allocator<void_const*>> *)&local_34,
                 *(undefined4 *)(iVar3 + 8),iVar3 + 4);
      if (local_34 != 0) {
        (**(code **)(**(int **)(local_2c + 8) + 0x4c))
                  ((double)*(float *)(this + 0x1e8),*(int **)(local_2c + 8),
                   (longlong)(int)this + 0x1ec);
      }
      local_38 = auStack_30;
      local_3c = local_2c;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_40,&local_34,&local_3c,&local_38);
    }
    *(float *)(this + 0x1e8) = -1.0;
  }
  return;
}


