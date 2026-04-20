/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ScoreManager::scoreEvent
 * Entry: 003d98c0
 * Naming: semantic
 */


/* dice::ref2::world::ScoreManager::scoreEvent(dice::bf::BFPlayer*, dice::ref2::world::ScoreMsg) */

void __thiscall
dice::ref2::world::ScoreManager::scoreEvent(ScoreManager *this,int param_1,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if ((((param_1 != 0) && (0 < *(int *)(param_1 + 0x8c))) && (*(int *)(param_1 + 0x8c) < 3)) &&
     ((iVar2 = (**(code **)(*bf::game + 0x74))(), iVar2 != 2 &&
      (iVar2 = (**(code **)(*bf::game + 0x74))(), iVar2 != 5)))) {
    switch(param_3) {
    case 0:
      *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
      *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + 1;
      iVar2 = *(int *)(this + 0x48);
      *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + iVar2;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + iVar2;
      iVar2 = *(int *)(param_1 + 0x8c) + -1;
      *(int *)(this + iVar2 * 0x50 + 0x68) = *(int *)(this + iVar2 * 0x50 + 0x68) + 1;
      *(int *)(this + iVar2 * 0x50 + 0x8c) = *(int *)(this + iVar2 * 0x50 + 0x8c) + 1;
      iVar2 = *(int *)(this + 0x48);
      iVar1 = *(int *)(param_1 + 0x8c) + -1;
      *(int *)(this + iVar1 * 0x50 + 0x80) = *(int *)(this + iVar1 * 0x50 + 0x80) + iVar2;
      *(int *)(this + iVar1 * 0x50 + 0xa4) = *(int *)(this + iVar1 * 0x50 + 0xa4) + iVar2;
      break;
    case 1:
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
      *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + 1;
      iVar2 = *(int *)(this + 0x4c);
      *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + iVar2;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + iVar2;
      iVar2 = *(int *)(param_1 + 0x8c) + -1;
      *(int *)(this + iVar2 * 0x50 + 0x78) = *(int *)(this + iVar2 * 0x50 + 0x78) + 1;
      *(int *)(this + iVar2 * 0x50 + 0x9c) = *(int *)(this + iVar2 * 0x50 + 0x9c) + 1;
      iVar2 = *(int *)(this + 0x4c);
      iVar1 = *(int *)(param_1 + 0x8c) + -1;
      *(int *)(this + iVar1 * 0x50 + 0x80) = *(int *)(this + iVar1 * 0x50 + 0x80) + iVar2;
      *(int *)(this + iVar1 * 0x50 + 0xa4) = *(int *)(this + iVar1 * 0x50 + 0xa4) + iVar2;
      break;
    case 2:
      *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
      *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
      iVar2 = *(int *)(this + 0x50);
      *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + iVar2;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + iVar2;
      iVar2 = *(int *)(param_1 + 0x8c) + -1;
      *(int *)(this + iVar2 * 0x50 + 0x6c) = *(int *)(this + iVar2 * 0x50 + 0x6c) + 1;
      *(int *)(this + iVar2 * 0x50 + 0x90) = *(int *)(this + iVar2 * 0x50 + 0x90) + 1;
      iVar2 = *(int *)(this + 0x50);
      iVar1 = *(int *)(param_1 + 0x8c) + -1;
      *(int *)(this + iVar1 * 0x50 + 0x80) = *(int *)(this + iVar1 * 0x50 + 0x80) + iVar2;
      *(int *)(this + iVar1 * 0x50 + 0xa4) = *(int *)(this + iVar1 * 0x50 + 0xa4) + iVar2;
      break;
    case 3:
      *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
      *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 1;
      iVar2 = *(int *)(this + 0x40);
      *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + iVar2;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + iVar2;
      iVar2 = *(int *)(param_1 + 0x8c) + -1;
      *(int *)(this + iVar2 * 0x50 + 100) = *(int *)(this + iVar2 * 0x50 + 100) + 1;
      *(int *)(this + iVar2 * 0x50 + 0x88) = *(int *)(this + iVar2 * 0x50 + 0x88) + 1;
      iVar2 = *(int *)(this + 0x40);
      iVar1 = *(int *)(param_1 + 0x8c) + -1;
      *(int *)(this + iVar1 * 0x50 + 0x80) = *(int *)(this + iVar1 * 0x50 + 0x80) + iVar2;
      *(int *)(this + iVar1 * 0x50 + 0xa4) = *(int *)(this + iVar1 * 0x50 + 0xa4) + iVar2;
      break;
    case 4:
    case 5:
      *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
      *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + 1;
      iVar2 = *(int *)(this + 0x3c);
      *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + iVar2;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + iVar2;
      iVar2 = *(int *)(param_1 + 0x8c) + -1;
      *(int *)(this + iVar2 * 0x50 + 0x60) = *(int *)(this + iVar2 * 0x50 + 0x60) + 1;
      *(int *)(this + iVar2 * 0x50 + 0x84) = *(int *)(this + iVar2 * 0x50 + 0x84) + 1;
      iVar2 = *(int *)(this + 0x3c);
      iVar1 = *(int *)(param_1 + 0x8c) + -1;
      *(int *)(this + iVar1 * 0x50 + 0x80) = *(int *)(this + iVar1 * 0x50 + 0x80) + iVar2;
      *(int *)(this + iVar1 * 0x50 + 0xa4) = *(int *)(this + iVar1 * 0x50 + 0xa4) + iVar2;
      break;
    case 6:
      *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + 1;
      *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + 1;
      iVar2 = *(int *)(this + 0x44);
      *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + iVar2;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + iVar2;
      iVar2 = *(int *)(param_1 + 0x8c) + -1;
      *(int *)(this + iVar2 * 0x50 + 0x7c) = *(int *)(this + iVar2 * 0x50 + 0x7c) + 1;
      *(int *)(this + iVar2 * 0x50 + 0xa0) = *(int *)(this + iVar2 * 0x50 + 0xa0) + 1;
      iVar2 = *(int *)(this + 0x44);
      iVar1 = *(int *)(param_1 + 0x8c) + -1;
      *(int *)(this + iVar1 * 0x50 + 0x80) = *(int *)(this + iVar1 * 0x50 + 0x80) + iVar2;
      *(int *)(this + iVar1 * 0x50 + 0xa4) = *(int *)(this + iVar1 * 0x50 + 0xa4) + iVar2;
      break;
    case 8:
      *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
      *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
      iVar2 = *(int *)(this + 0x54);
      *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + iVar2;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + iVar2;
      iVar2 = *(int *)(param_1 + 0x8c) + -1;
      *(int *)(this + iVar2 * 0x50 + 0x70) = *(int *)(this + iVar2 * 0x50 + 0x70) + 1;
      *(int *)(this + iVar2 * 0x50 + 0x94) = *(int *)(this + iVar2 * 0x50 + 0x94) + 1;
      iVar2 = *(int *)(this + 0x54);
      iVar1 = *(int *)(param_1 + 0x8c) + -1;
      *(int *)(this + iVar1 * 0x50 + 0x80) = *(int *)(this + iVar1 * 0x50 + 0x80) + iVar2;
      *(int *)(this + iVar1 * 0x50 + 0xa4) = *(int *)(this + iVar1 * 0x50 + 0xa4) + iVar2;
      break;
    case 9:
      *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + 1;
      *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
      iVar2 = *(int *)(this + 0x58);
      *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + iVar2;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + iVar2;
      iVar2 = *(int *)(param_1 + 0x8c) + -1;
      *(int *)(this + iVar2 * 0x50 + 0x74) = *(int *)(this + iVar2 * 0x50 + 0x74) + 1;
      *(int *)(this + iVar2 * 0x50 + 0x98) = *(int *)(this + iVar2 * 0x50 + 0x98) + 1;
      iVar2 = *(int *)(this + 0x58);
      iVar1 = *(int *)(param_1 + 0x8c) + -1;
      *(int *)(this + iVar1 * 0x50 + 0x80) = *(int *)(this + iVar1 * 0x50 + 0x80) + iVar2;
      *(int *)(this + iVar1 * 0x50 + 0xa4) = *(int *)(this + iVar1 * 0x50 + 0xa4) + iVar2;
    }
  }
  return;
}


