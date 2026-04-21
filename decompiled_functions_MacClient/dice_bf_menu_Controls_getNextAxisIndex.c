/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::getNextAxisIndex
 * Entry: 0048b07c
 * Naming: semantic
 */


/* dice::bf::menu::Controls::getNextAxisIndex(int) */

undefined8 __thiscall dice::bf::menu::Controls::getNextAxisIndex(Controls *this,int param_1)

{
  undefined8 uVar1;
  
  switch(param_1) {
  case 6:
    uVar1 = 7;
    break;
  case 7:
    uVar1 = 6;
    break;
  case 8:
    uVar1 = 9;
    break;
  case 9:
    uVar1 = 8;
    break;
  default:
    uVar1 = 0;
    break;
  case 0x10:
    uVar1 = 0x11;
    break;
  case 0x11:
    uVar1 = 0x10;
    break;
  case 0x1a:
    uVar1 = 0x1b;
    break;
  case 0x1b:
    uVar1 = 0x1a;
    break;
  case 0x1c:
    uVar1 = 0x1d;
    break;
  case 0x1d:
    uVar1 = 0x1c;
    break;
  case 0x1e:
    uVar1 = 0x1f;
    break;
  case 0x1f:
    uVar1 = 0x1e;
    break;
  case 0x2b:
    uVar1 = 0x2c;
    break;
  case 0x2c:
    uVar1 = 0x2b;
    break;
  case 0x2d:
    uVar1 = 0x2e;
    break;
  case 0x2e:
    uVar1 = 0x2d;
    break;
  case 0x2f:
    uVar1 = 0x30;
    break;
  case 0x30:
    uVar1 = 0x2f;
    break;
  case 0x31:
    uVar1 = 0x32;
    break;
  case 0x32:
    uVar1 = 0x31;
  }
  return uVar1;
}


