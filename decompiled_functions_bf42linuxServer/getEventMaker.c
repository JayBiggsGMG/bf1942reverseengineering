// Original: getEventMaker
// Cleaned: getEventMaker
// Address: 0x08122F10


/* dice::bf::GameEvent::getEventMaker(dice::bf::GameEventType) */

undefined4 dice::bf::GameEvent::getEventMaker(void)

{
  undefined4 uVar1;
  int local_2c [10];
  
  std::
  _Rb_tree<dice::bf::GameEventType,std::pair<dice::bf::GameEventType_const,dice::bf::GameEventMaker*>,std::_Select1st<std::pair<dice::bf::GameEventType_const,dice::bf::GameEventMaker*>>,std::less<dice::bf::GameEventType>,std::allocator<std::pair<dice::bf::GameEventType_const,dice::bf::GameEventMaker*>>>
  ::find((GameEventType *)local_2c);
  uVar1 = 0;
  if (local_2c[0] != mEventMakerMap) {
    uVar1 = *(undefined4 *)(local_2c[0] + 0x14);
  }
  return uVar1;
}

