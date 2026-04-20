/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::stepInPath
 * Entry: 00703164
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::stepInPath(dice::bf::ai::BotMain::Path*) */

void __thiscall dice::bf::ai::BotMain::stepInPath(BotMain *this,Path *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (*(uint *)(param_1 + 4) != 0) {
    if (1 < *(uint *)(param_1 + 0x9c)) {
      if ((((*(uint *)(param_1 + 4) & 2) == 0) || (param_1 != *(Path **)(this + 0x184))) ||
         (*(int *)(param_1 + 8) != 0)) {
        uVar1 = *(uint *)(param_1 + 0x98);
        uVar4 = (ulonglong)uVar1 * 0x86186187 >> 0x20;
        lVar3 = ((uVar1 - uVar4 << 0x20) >> 0x21) + uVar4;
        uVar4 = (ulonglong)*(uint *)(param_1 + 0x90) + ((ulonglong)(lVar3 << 0x20) >> 0x25);
        puVar2 = (undefined4 *)
                 (*(int *)(*(int *)(param_1 + 0x94) +
                          (int)((uVar4 - (longlong)
                                         (int)((uVar4 & 0xffffffff) /
                                              (ulonglong)*(uint *)(param_1 + 0x88)) *
                                         (longlong)(int)*(uint *)(param_1 + 0x88) & 0xffffffff) << 2
                               )) + (uVar1 + ((uint)lVar3 >> 5) * -0x2a) * 0xc);
        *(undefined4 *)(param_1 + 0x34) = *puVar2;
        *(undefined4 *)(param_1 + 0x38) = puVar2[1];
        *(undefined4 *)(param_1 + 0x3c) = puVar2[2];
        std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::
        pop_front((__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
                   *)(param_1 + 0x88));
        if (*(int *)(param_1 + 8) != 0) {
          *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
        }
        *(undefined4 *)(param_1 + 4) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 4) = 0;
      }
    }
  }
  return;
}


