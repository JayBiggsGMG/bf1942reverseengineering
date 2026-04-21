/*
 * Program: Battlefield 1942
 * Function: _WSAGetLastError
 * Entry: 00028284
 * Naming: semantic
 */


undefined * _WSAGetLastError(void)

{
  undefined *puVar1;
  
  switch(*(undefined4 *)PTR_DAT_00951754) {
  case 0x23:
    puVar1 = (undefined *)0x2733;
    break;
  case 0x24:
    puVar1 = (undefined *)0x2734;
    break;
  case 0x25:
    puVar1 = (undefined *)0x2735;
    break;
  case 0x26:
    puVar1 = (undefined *)0x2736;
    break;
  case 0x27:
    puVar1 = (undefined *)0x2737;
    break;
  case 0x28:
    puVar1 = (undefined *)0x2738;
    break;
  case 0x29:
    puVar1 = (undefined *)0x2739;
    break;
  case 0x2a:
    puVar1 = (undefined *)0x273a;
    break;
  case 0x2b:
    puVar1 = (undefined *)0x273b;
    break;
  case 0x2c:
    puVar1 = (undefined *)0x273c;
    break;
  case 0x2d:
    puVar1 = (undefined *)0x273d;
    break;
  case 0x2e:
    puVar1 = (undefined *)0x273e;
    break;
  case 0x2f:
    puVar1 = (undefined *)0x273f;
    break;
  case 0x30:
    puVar1 = &UNK_00002740;
    break;
  case 0x31:
    puVar1 = &UNK_00002741;
    break;
  case 0x32:
    puVar1 = &UNK_00002742;
    break;
  case 0x33:
    puVar1 = &UNK_00002743;
    break;
  case 0x34:
    puVar1 = &UNK_00002744;
    break;
  case 0x35:
    puVar1 = &UNK_00002745;
    break;
  case 0x36:
    puVar1 = &UNK_00002746;
    break;
  case 0x37:
    puVar1 = &UNK_00002747;
    break;
  case 0x38:
    puVar1 = &UNK_00002748;
    break;
  case 0x39:
    puVar1 = &UNK_00002749;
    break;
  case 0x3a:
    puVar1 = &UNK_0000274a;
    break;
  case 0x3b:
    puVar1 = &UNK_0000274b;
    break;
  case 0x3c:
    puVar1 = &UNK_0000274c;
    break;
  case 0x3d:
    puVar1 = &UNK_0000274d;
    break;
  case 0x3e:
    puVar1 = &UNK_0000274e;
    break;
  case 0x3f:
    puVar1 = &UNK_0000274f;
    break;
  case 0x40:
    puVar1 = &UNK_00002750;
    break;
  case 0x41:
    puVar1 = &UNK_00002751;
    break;
  case 0x42:
    puVar1 = &UNK_00002752;
    break;
  case 0x43:
    puVar1 = &UNK_00002753;
    break;
  case 0x44:
    puVar1 = &UNK_00002754;
    break;
  case 0x45:
    puVar1 = &UNK_00002755;
    break;
  case 0x46:
    puVar1 = &UNK_00002756;
    break;
  case 0x47:
    puVar1 = &UNK_00002757;
    break;
  default:
    puVar1 = (undefined *)0x2733;
  }
  return puVar1;
}


