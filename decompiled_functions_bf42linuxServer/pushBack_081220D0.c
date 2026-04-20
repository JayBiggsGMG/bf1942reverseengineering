// Original: pushBack
// Cleaned: pushBack
// Address: 0x081220D0


/* dice::bf::GameEventList::pushBack(dice::bf::GameEvent*) */

undefined4 __thiscall dice::bf::GameEventList::pushBack(GameEventList *this,GameEvent *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != (GameEvent *)0x0) {
    if (*(int *)(param_1 + 8) != 0) {
      *(undefined4 *)(param_1 + 8) = 0;
    }
    if (*(int *)this == 0) {
      *(GameEvent **)this = param_1;
    }
    else {
      *(GameEvent **)(*(int *)(this + 4) + 8) = param_1;
    }
    *(GameEvent **)(this + 4) = param_1;
    *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
    uVar1 = 1;
  }
  return uVar1;
}

