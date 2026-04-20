/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::handleDeadBot
 * Entry: 006232b4
 * Naming: semantic
 */


/* dice::bf::ai::SAI::handleDeadBot(int) */

void __thiscall dice::bf::ai::SAI::handleDeadBot(SAI *this,int param_1)

{
  undefined4 uVar1;
  BotInfo *this_00;
  int iVar2;
  undefined1 auStack_20 [4];
  SAI *local_1c;
  int local_18;
  undefined4 local_14;
  
  iVar2 = param_1 * 4;
  if (*(int *)(*(int *)(this + 0x54) + iVar2) != 0) {
    this_00 = *(BotInfo **)(*(int *)(this + 0x54) + iVar2);
    uVar1 = *(undefined4 *)(this_00 + 4);
    BotInfo::remove(this_00,this);
    local_1c = this + 100;
    local_18 = param_1;
    local_14 = uVar1;
    std::__list_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::insert
              (auStack_20,(longlong)(int)this + 0x60,&local_1c,&local_18);
    BotInfo::setAsDead(*(SAI **)(*(int *)(this + 0x54) + iVar2));
  }
  return;
}


