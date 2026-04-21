// Original: getWeaponIdFromActivationId
// Cleaned: getWeaponIdFromActivationId
// Address: 0x085D9CE0


/* dice::bf::ai::AIObjectArmament::getWeaponIdFromActivationId(int, int) */

uint __thiscall
dice::bf::ai::AIObjectArmament::getWeaponIdFromActivationId
          (AIObjectArmament *this,int param_1,int param_2)

{
  uint uVar1;
  
  switch(param_1) {
  case 0xe:
    uVar1 = 0;
    break;
  case 0xf:
    uVar1 = 1;
    break;
  case 0x10:
    uVar1 = 2;
    break;
  case 0x11:
    uVar1 = 3;
    break;
  case 0x12:
    uVar1 = 4;
    break;
  case 0x13:
    uVar1 = 5;
    break;
  case 0x14:
    uVar1 = 6;
    break;
  case 0x15:
    uVar1 = 7;
    break;
  default:
    uVar1 = 0xffffffff;
    break;
  case 0x37:
    uVar1 = (uint)(param_2 != 8);
  }
  return uVar1;
}

