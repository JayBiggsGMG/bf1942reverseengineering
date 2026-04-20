/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::QuadDrawer::convert
 * Entry: 003419b4
 * Naming: semantic
 */


/* dice::ref2::menu::QuadDrawer::convert(dice::meme::BlendFunc) */

undefined8 __thiscall dice::ref2::menu::QuadDrawer::convert(undefined8 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  switch(param_2) {
  default:
    uVar1 = 2;
    break;
  case 1:
    uVar1 = 1;
    break;
  case 3:
    uVar1 = 3;
    break;
  case 4:
    uVar1 = 4;
    break;
  case 5:
    uVar1 = 9;
    break;
  case 6:
    uVar1 = 10;
    break;
  case 7:
    uVar1 = 5;
    break;
  case 8:
    uVar1 = 6;
    break;
  case 9:
    uVar1 = 7;
    break;
  case 10:
    uVar1 = 8;
    break;
  case 0xb:
    uVar1 = 0xb;
  }
  return uVar1;
}


