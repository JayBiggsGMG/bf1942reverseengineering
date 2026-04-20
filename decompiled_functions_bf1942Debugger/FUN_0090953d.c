/*
 * Program: BF1942_r.exe
 * Function: FUN_0090953d
 * Entry: 0090953d
 * Naming: address-based
 */


undefined ** FUN_0090953d(void)

{
  undefined4 in_ECX;
  
  switch(in_ECX) {
  case 0:
    return (undefined **)"No button";
  case 1:
    return (undefined **)0xb7bac4;
  case 2:
    return (undefined **)"Cancel";
  case 3:
    return (undefined **)&DAT_00bbffec;
  case 4:
    return (undefined **)&DAT_00b6a060;
  case 5:
    return (undefined **)"Leftwards";
  case 6:
    return (undefined **)"Upwards";
  case 7:
    return (undefined **)"Rightwards";
  case 8:
    return (undefined **)"Downwards";
  case 9:
    return (undefined **)&DAT_00bbffb8;
  case 10:
    return (undefined **)&DAT_00bbffb4;
  case 0xb:
    return (undefined **)"PageUp";
  case 0xc:
    return (undefined **)"PageDown";
  case 0xd:
    return (undefined **)"Insert";
  case 0xe:
    return (undefined **)"Delete";
  case 0xf:
    return (undefined **)"Backspace";
  case 0x10:
    return &PTR_LAB_00626153_1_00b91328;
  case 0x11:
    return (undefined **)"Start";
  case 0x12:
    return (undefined **)"Enter";
  case 0x13:
    return (undefined **)"Scroll up";
  case 0x14:
    return (undefined **)"Scroll down";
  default:
    return (undefined **)0x0;
  }
}


