/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::reactivateBot
 * Entry: 00716460
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::reactivateBot(dice::ref2::world::IPlayer*, int, std::string const&) */

undefined8 __thiscall
dice::bf::ai::BotManager::reactivateBot
          (BotManager *this,IPlayer *param_1,int param_2,string *param_3)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  AIPlayer *this_00;
  uint uVar5;
  int *piVar6;
  undefined8 uVar4;
  uint local_40;
  undefined1 auStack_3c [4];
  int local_38;
  undefined1 auStack_34 [4];
  BotManager *local_30 [12];
  
  lVar3 = (longlong)(int)this;
  if (*(int *)(this + 0x54) == 0) {
    uVar4 = 0;
  }
  else {
    iVar1 = *(int *)(this + 0x5c);
    this_00 = (AIPlayer *)
              (**(code **)(*(int *)**(undefined4 **)
                                     (*(int *)(this + 0x30) + *(int *)(iVar1 + 8) * 4) + 0xb4))();
    AIPlayer::setPlayer(this_00,param_1);
    piVar6 = (int *)**(undefined4 **)(*(int *)(this + 0x30) + *(int *)(iVar1 + 8) * 4);
    (**(code **)(*piVar6 + 0xc0))(piVar6,param_2);
    piVar6 = (int *)**(undefined4 **)(*(int *)(this + 0x30) + *(int *)(iVar1 + 8) * 4);
    (**(code **)(*piVar6 + 0xc4))(piVar6,param_3);
    piVar6 = (int *)**(undefined4 **)(*(int *)(this + 0x30) + *(int *)(iVar1 + 8) * 4);
    (**(code **)(*piVar6 + 0xcc))(piVar6,0);
    uVar5 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(this + 0x30) + *(int *)(iVar1 + 8) * 4)
                        + 0xac))();
    if (*(uint *)(this + 100) < uVar5) {
      uVar2 = *(uint *)(this + 100);
      if (uVar2 < uVar5) {
        local_40 = local_40 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                  (lVar3 + 0x60,uVar5 - uVar2,&DAT_0094555c,local_40);
      }
      else if (uVar5 < uVar2) {
        *(uint *)(this + 100) = uVar5;
      }
    }
    local_30[0] = this + 0x4c;
    *(undefined4 *)(*(int *)(this + 0x60) + uVar5 * 4) = *(undefined4 *)(iVar1 + 8);
    std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::insert
              (auStack_34,lVar3 + 0x48,local_30,iVar1 + 8);
    piVar6 = (int *)(**(code **)(**(int **)(this + 0x78) + 0x30))(*(int **)(this + 0x78),param_2);
    (**(code **)(*piVar6 + 0xc))
              (piVar6,**(undefined4 **)(*(int *)(this + 0x30) + *(int *)(iVar1 + 8) * 4));
    local_38 = iVar1;
    std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
              (auStack_3c,lVar3 + 0x54,&local_38);
    uVar4 = 1;
  }
  return uVar4;
}


