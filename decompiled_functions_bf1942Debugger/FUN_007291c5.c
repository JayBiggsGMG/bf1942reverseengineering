/*
 * Program: BF1942_r.exe
 * Function: FUN_007291c5
 * Entry: 007291c5
 * Naming: address-based
 */


undefined4 FUN_007291c5(undefined4 param_1)

{
  undefined4 uStack_4;
  
  switch(param_1) {
  case 1:
    uStack_4 = 1;
    break;
  default:
    uStack_4 = 2;
    break;
  case 3:
    uStack_4 = 3;
    break;
  case 4:
    uStack_4 = 4;
    break;
  case 5:
    uStack_4 = 9;
    break;
  case 6:
    uStack_4 = 10;
    break;
  case 7:
    uStack_4 = 5;
    break;
  case 8:
    uStack_4 = 6;
    break;
  case 9:
    uStack_4 = 7;
    break;
  case 10:
    uStack_4 = 8;
    break;
  case 0xb:
    uStack_4 = 0xb;
  }
  return uStack_4;
}


