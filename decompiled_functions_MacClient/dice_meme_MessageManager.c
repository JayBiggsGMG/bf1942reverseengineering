/*
 * Program: Battlefield 1942
 * Function: dice::meme::MessageManager::MessageManager
 * Entry: 00529f24
 * Naming: semantic
 */


/* dice::meme::MessageManager::MessageManager(int) */

void __thiscall dice::meme::MessageManager::MessageManager(MessageManager *this,int param_1)

{
  Message *this_00;
  Message *this_01;
  longlong lVar1;
  int iVar3;
  longlong lVar2;
  
  lVar2 = (longlong)param_1;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  lVar1 = lVar2;
  this_00 = Memory::operator_new((Memory *)0x18,param_1);
  if (this_00 != (Message *)0x0) {
    lVar1 = 0;
    Message::Message(this_00,0,0,0.0,0.0,0.0);
  }
  *(Message **)this = this_00;
  while( true ) {
    iVar3 = (int)lVar2;
    lVar2 = lVar2 + -1;
    if (iVar3 == 0) break;
    this_01 = Memory::operator_new((Memory *)0x18,(ulong)lVar1);
    if (this_01 != (Message *)0x0) {
      lVar1 = 0;
      Message::Message(this_01,0,0,0.0,0.0,0.0);
    }
    *(Message **)this_00 = this_01;
    this_00 = this_01;
  }
  return;
}


