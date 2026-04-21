/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPDebugger::popStatement
 * Entry: 0062b5b8
 * Naming: semantic
 */


/* dice::bf::ai::BAPDebugger::popStatement(dice::bf::ai::BAPStatement*) */

undefined8 __thiscall
dice::bf::ai::BAPDebugger::popStatement(BAPDebugger *this,BAPStatement *param_1)

{
  BAPDebugger *pBVar1;
  undefined8 uVar2;
  undefined1 auStack_10 [4];
  undefined4 local_c;
  undefined1 auStack_8 [4];
  undefined4 local_4;
  
  if (*(int *)(this + 0x1c) == 0) {
    uVar2 = 0;
  }
  else if (*(BAPStatement **)(*(int *)(this + 0x20) + 8) == param_1) {
    local_c = *(undefined4 *)(this + 0x20);
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_10,this + 0x1c,&local_c);
    uVar2 = 1;
  }
  else {
    for (pBVar1 = *(BAPDebugger **)(this + 0x24);
        (pBVar1 != this + 0x20 && (*(BAPStatement **)(pBVar1 + 8) != param_1));
        pBVar1 = *(BAPDebugger **)(pBVar1 + 4)) {
    }
    if (*(BAPStatement **)(pBVar1 + 8) == param_1) {
      local_4 = *(undefined4 *)(this + 0x20);
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_8,this + 0x1c,&local_4);
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


