/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::addBehaviour
 * Entry: 006ff198
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::addBehaviour(dice::bf::ai::BotBehaviour*, int) */

void __thiscall dice::bf::ai::BotMain::addBehaviour(BotMain *this,BotBehaviour *param_1,int param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint local_50;
  uint local_4c;
  ushort local_48 [2];
  undefined1 auStack_44 [4];
  undefined4 local_40;
  undefined1 *local_3c;
  undefined1 auStack_38 [4];
  int local_34;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined1 *local_28;
  __list_deleter<unsigned_short,std::allocator<unsigned_short>> a_Stack_24 [4];
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  
  if (param_1 != (BotBehaviour *)0x0) {
    if (*(uint *)(this + 0x68) <= (uint)(byte)param_1[5]) {
      std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::__list_deleter(a_Stack_24)
      ;
      local_40 = local_1c;
      local_3c = auStack_20;
      std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::erase
                (auStack_44,a_Stack_24,&local_40,&local_3c);
      uVar2 = (ulonglong)*(uint *)(this + 0x68);
      uVar1 = (ulonglong)(byte)param_1[5] + 1;
      if (uVar2 < uVar1) {
        local_50 = local_50 & 0xffffff;
        std::
        __vec_deleter<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>
        ::append((longlong)(int)this + 100,uVar1 - uVar2,a_Stack_24,local_50);
      }
      else if (uVar1 < uVar2) {
        local_4c = local_4c & 0xffffff;
        std::
        __vec_deleter<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>
        ::erase_at_end((longlong)(int)this + 100,uVar2 - uVar1,local_4c);
      }
      local_2c = local_1c;
      local_28 = auStack_20;
      std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::erase
                (auStack_30,a_Stack_24,&local_2c,&local_28);
    }
    if (*(int *)(*(int *)(this + 0x70) + (uint)(byte)param_1[4] * 4) == 0) {
      local_48[0] = (ushort)(byte)param_1[4];
      lVar3 = (ulonglong)*(uint *)(this + 100) + (ulonglong)(byte)param_1[5] * 0xc;
      local_34 = (int)lVar3 + 4;
      std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::insert
                (auStack_38,lVar3,&local_34,local_48);
    }
  }
  *(BotBehaviour **)(*(int *)(this + 0x70) + param_2 * 4) = param_1;
  *(BotBehaviour **)(*(int *)(this + 0xac) + param_2 * 4) = param_1;
  return;
}


