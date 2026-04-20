/*
 * Program: Battlefield 1942
 * Function: dice::meme::MessageManager::postMessage
 * Entry: 0052a05c
 * Naming: semantic
 */


/* dice::meme::MessageManager::postMessage(dice::meme::System&, dice::meme::Message&) */

void __thiscall
dice::meme::MessageManager::postMessage(MessageManager *this,System *param_1,Message *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  Message *this_00;
  
  if (*(int *)this == 0) {
    this_00 = Memory::operator_new((Memory *)0x18,(ulong)param_1);
    if (this_00 != (Message *)0x0) {
      Message::Message(this_00,0,0,0.0,0.0,0.0);
    }
    *(Message **)this = this_00;
  }
  if (*(int *)(this + 4) == 0) {
    *(undefined4 *)(this + 4) = *(undefined4 *)this;
    puVar1 = *(undefined4 **)this;
    *(undefined4 **)(this + 8) = puVar1;
    *(undefined4 *)this = **(undefined4 **)this;
    *puVar1 = 0;
    puVar1 = *(undefined4 **)(this + 8);
    *puVar1 = *(undefined4 *)param_2;
    uVar2 = *(undefined4 *)(param_2 + 8);
    puVar1[1] = *(undefined4 *)(param_2 + 4);
    puVar1[2] = uVar2;
    uVar2 = *(undefined4 *)(param_2 + 0x10);
    puVar1[3] = *(undefined4 *)(param_2 + 0xc);
    puVar1[4] = uVar2;
    puVar1[5] = *(undefined4 *)(param_2 + 0x14);
  }
  else {
    **(undefined4 **)(this + 8) = *(undefined4 *)this;
    *(undefined4 *)this = **(undefined4 **)this;
    puVar1 = (undefined4 *)**(undefined4 **)(this + 8);
    *(undefined4 **)(this + 8) = puVar1;
    *puVar1 = 0;
    puVar1 = *(undefined4 **)(this + 8);
    *puVar1 = *(undefined4 *)param_2;
    uVar2 = *(undefined4 *)(param_2 + 8);
    puVar1[1] = *(undefined4 *)(param_2 + 4);
    puVar1[2] = uVar2;
    uVar2 = *(undefined4 *)(param_2 + 0x10);
    puVar1[3] = *(undefined4 *)(param_2 + 0xc);
    puVar1[4] = uVar2;
    puVar1[5] = *(undefined4 *)(param_2 + 0x14);
  }
  return;
}


