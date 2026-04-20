// Original: scoreEvent
// Cleaned: scoreEvent
// Address: 0x08168830


/* dice::ref2::world::ScoreManager::scoreEvent(dice::bf::BFPlayer*, dice::ref2::world::ScoreMsg) */

void __thiscall
dice::ref2::world::ScoreManager::scoreEvent(ScoreManager *this,int param_1,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if ((((param_1 != 0) && (0 < *(int *)(param_1 + 0x7c))) && (*(int *)(param_1 + 0x7c) < 3)) &&
     ((iVar2 = (**(code **)(*bf::game + 0x74))(bf::game), iVar2 != 2 &&
      (iVar2 = (**(code **)(*bf::game + 0x74))(bf::game), iVar2 != 5)))) {
    switch(param_3) {
    case 0:
      *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
      *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + 1;
      iVar2 = *(int *)(this + 0x48);
      *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar2;
      *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + iVar2;
      iVar2 = *(int *)(param_1 + 0x7c) * 0x50;
      *(int *)(this + iVar2 + 0x18) = *(int *)(this + iVar2 + 0x18) + 1;
      *(int *)(this + iVar2 + 0x3c) = *(int *)(this + iVar2 + 0x3c) + 1;
      iVar2 = *(int *)(this + 0x48);
      this = this + *(int *)(param_1 + 0x7c) * 0x50 + 0x10;
      break;
    case 1:
      *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
      *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + 1;
      iVar2 = *(int *)(this + 0x4c);
      *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar2;
      *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + iVar2;
      iVar2 = *(int *)(param_1 + 0x7c) * 0x50;
      *(int *)(this + iVar2 + 0x28) = *(int *)(this + iVar2 + 0x28) + 1;
      *(int *)(this + iVar2 + 0x4c) = *(int *)(this + iVar2 + 0x4c) + 1;
      iVar2 = *(int *)(this + 0x4c);
      this = this + *(int *)(param_1 + 0x7c) * 0x50 + 0x10;
      break;
    case 2:
      *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
      *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
      iVar2 = *(int *)(this + 0x50);
      *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar2;
      *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + iVar2;
      iVar2 = *(int *)(param_1 + 0x7c) * 0x50;
      *(int *)(this + iVar2 + 0x1c) = *(int *)(this + iVar2 + 0x1c) + 1;
      *(int *)(this + iVar2 + 0x40) = *(int *)(this + iVar2 + 0x40) + 1;
      iVar2 = *(int *)(this + 0x50);
      this = this + *(int *)(param_1 + 0x7c) * 0x50 + 0x10;
      break;
    case 3:
      *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + 1;
      *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
      iVar2 = *(int *)(this + 0x40);
      *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar2;
      *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + iVar2;
      iVar2 = *(int *)(param_1 + 0x7c) * 0x50;
      *(int *)(this + iVar2 + 0x14) = *(int *)(this + iVar2 + 0x14) + 1;
      *(int *)(this + iVar2 + 0x38) = *(int *)(this + iVar2 + 0x38) + 1;
      iVar2 = *(int *)(this + 0x40);
      this = this + *(int *)(param_1 + 0x7c) * 0x50 + 0x10;
      break;
    case 4:
    case 5:
      *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
      *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + 1;
      iVar2 = *(int *)(this + 0x3c);
      *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar2;
      iVar1 = *(int *)(param_1 + 0x7c);
      *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + iVar2;
      *(int *)(this + iVar1 * 0x50 + 0x10) = *(int *)(this + iVar1 * 0x50 + 0x10) + 1;
      *(int *)(this + iVar1 * 0x50 + 0x34) = *(int *)(this + iVar1 * 0x50 + 0x34) + 1;
      iVar2 = *(int *)(this + 0x3c);
      this = this + *(int *)(param_1 + 0x7c) * 0x50 + 0x10;
      break;
    case 6:
      *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
      *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
      iVar2 = *(int *)(this + 0x44);
      *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar2;
      *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + iVar2;
      iVar2 = *(int *)(param_1 + 0x7c) * 0x50;
      *(int *)(this + iVar2 + 0x2c) = *(int *)(this + iVar2 + 0x2c) + 1;
      *(int *)(this + iVar2 + 0x50) = *(int *)(this + iVar2 + 0x50) + 1;
      iVar2 = *(int *)(this + 0x44);
      this = this + *(int *)(param_1 + 0x7c) * 0x50 + 0x10;
      break;
    default:
      goto switchD_08168891_caseD_7;
    case 8:
      *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
      *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + 1;
      iVar2 = *(int *)(this + 0x54);
      *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar2;
      *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + iVar2;
      iVar2 = *(int *)(param_1 + 0x7c) * 0x50;
      *(int *)(this + iVar2 + 0x20) = *(int *)(this + iVar2 + 0x20) + 1;
      *(int *)(this + iVar2 + 0x44) = *(int *)(this + iVar2 + 0x44) + 1;
      iVar2 = *(int *)(this + 0x54);
      this = this + *(int *)(param_1 + 0x7c) * 0x50 + 0x10;
      break;
    case 9:
      *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
      *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 1;
      iVar2 = *(int *)(this + 0x58);
      *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar2;
      *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + iVar2;
      iVar2 = *(int *)(param_1 + 0x7c) * 0x50;
      *(int *)(this + iVar2 + 0x24) = *(int *)(this + iVar2 + 0x24) + 1;
      *(int *)(this + iVar2 + 0x48) = *(int *)(this + iVar2 + 0x48) + 1;
      iVar2 = *(int *)(this + 0x58);
      this = this + *(int *)(param_1 + 0x7c) * 0x50 + 0x10;
    }
    *(int *)(this + 0x20) = *(int *)(this + 0x20) + iVar2;
    *(int *)(this + 0x44) = *(int *)(this + 0x44) + iVar2;
  }
switchD_08168891_caseD_7:
  return;
}

