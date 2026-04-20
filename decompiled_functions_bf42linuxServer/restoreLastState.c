// Original: restoreLastState
// Cleaned: restoreLastState
// Address: 0x08539AC0


/* dice::bf::ai::BotMain::Path::restoreLastState() */

void __thiscall dice::bf::ai::BotMain::Path::restoreLastState(Path *this)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xc);
  if (iVar3 == 1) {
    if (((byte)this[0xc0] & 2) != 0) {
      piVar1 = *(int **)(this + 0x78);
      if (*(int **)(this + 0x88) != piVar1) {
        bVar2 = false;
        if (((*piVar1 == *(int *)(this + 0x50)) && (piVar1[1] == *(int *)(this + 0x54))) &&
           (piVar1[2] == *(int *)(this + 0x58))) {
          bVar2 = true;
        }
        if (bVar2) {
          return;
        }
      }
      iVar3 = *(int *)(this + 0x78);
      if (iVar3 == *(int *)(this + 0x7c)) {
        std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::_M_push_front_aux
                  ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)(this + 0x70)
                   ,(MapPos *)(this + 0x50));
      }
      else {
        if (iVar3 != 0xc) {
          *(undefined4 *)(iVar3 + -0xc) = *(undefined4 *)(this + 0x50);
          *(undefined4 *)(iVar3 + -8) = *(undefined4 *)(this + 0x54);
          *(undefined4 *)(iVar3 + -4) = *(undefined4 *)(this + 0x58);
          iVar3 = *(int *)(this + 0x78);
        }
        *(int *)(this + 0x78) = iVar3 + -0xc;
      }
    }
  }
  else if ((1 < iVar3) && (iVar3 == 2)) {
    *(undefined4 *)(this + 0xc) = 1;
  }
  return;
}

