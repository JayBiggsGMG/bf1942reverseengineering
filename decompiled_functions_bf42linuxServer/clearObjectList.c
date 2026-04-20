// Original: clearObjectList
// Cleaned: clearObjectList
// Address: 0x08059B40


/* dice::bf::BFPlayer::clearObjectList() */

void __thiscall dice::bf::BFPlayer::clearObjectList(BFPlayer *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)**(int **)(this + 0x140);
  piVar3 = *(int **)(this + 0x140);
  if (piVar2 != piVar3) {
    do {
      iVar1 = (**(code **)(**(int **)(piVar2[2] + 0x68) + 8))
                        (*(int **)(piVar2[2] + 0x68),ref2::io::IID_INetworkableObject,piVar2,piVar2,
                         piVar3);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 4) = 0xffffffff;
      }
      piVar2 = (int *)*piVar2;
      piVar3 = *(int **)(this + 0x140);
    } while (piVar2 != piVar3);
  }
  std::
  _List_base<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>::
  clear((_List_base<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>
         *)(this + 0x140));
  return;
}

