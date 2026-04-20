/*
 * Program: Battlefield 1942
 * Function: dice::meme::System::init
 * Entry: 0052ee04
 * Naming: semantic
 */


/* dice::meme::System::init() */

undefined8 dice::meme::System::init(void)

{
  System *in_r3;
  undefined4 *puVar2;
  longlong lVar1;
  undefined4 uVar3;
  MessageManager *this_00;
  RuntimeClass *pRVar4;
  ulong in_r4;
  Style *this;
  
  puVar2 = Memory::operator_new((Memory *)0x10,in_r4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = &PTR__NameLink_00971400;
    in_r4 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    *puVar2 = &PTR__NameTree_00933328;
  }
  *(undefined4 **)(in_r3 + 0x38) = puVar2;
  this = Memory::operator_new((Memory *)0x14,in_r4);
  lVar1 = (longlong)(int)this;
  if (lVar1 != 0) {
    Style::Style(this,"System",0);
  }
  uVar3 = registerStyle(in_r3,this,(char *)0x0);
  *(undefined4 *)(in_r3 + 0x28) = uVar3;
  this_00 = Memory::operator_new((Memory *)0xc,(ulong)lVar1);
  if (this_00 != (MessageManager *)0x0) {
    MessageManager::MessageManager(this_00,10);
  }
  *(MessageManager **)(in_r3 + 0x4c) = this_00;
  pRVar4 = (RuntimeClass *)Pointer::absoluteClass();
  Object::create(in_r3,(Object **)(in_r3 + 0x24),pRVar4);
  return 1;
}


