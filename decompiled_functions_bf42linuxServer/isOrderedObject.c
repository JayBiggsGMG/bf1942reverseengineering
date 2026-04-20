// Original: isOrderedObject
// Cleaned: isOrderedObject
// Address: 0x0852CDA0


/* dice::bf::ai::BotMain::isOrderedObject(unsigned int, dice::bf::ai::BotBehaviour*) */

bool __thiscall
dice::bf::ai::BotMain::isOrderedObject(BotMain *this,uint param_1,BotBehaviour *param_2)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  int *local_10c;
  
  if (((this[0x50] == (BotMain)0x0) || (piVar1 = *(int **)(this + 0x84), (int *)*piVar1 == piVar1))
     || (*(BotMain *)(param_2 + 4) != this[0x8c])) {
    bVar3 = false;
  }
  else {
    local_10c = (int *)*piVar1;
    if (local_10c != *(int **)(this + 0x84)) {
      uVar2 = local_10c[2];
      while ((uVar2 != param_1 &&
             (local_10c = (int *)*local_10c, local_10c != *(int **)(this + 0x84)))) {
        uVar2 = local_10c[2];
      }
    }
    bVar3 = piVar1 != local_10c;
  }
  return bVar3;
}

