/*
 * Program: BF1942_r.exe
 * Function: FUN_00782d3d
 * Entry: 00782d3d
 * Naming: address-based
 */


undefined1 FUN_00782d3d(undefined4 param_1,uint param_2)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  int in_ECX;
  undefined4 uVar4;
  
  uVar1 = 0;
  cVar2 = thunk_FUN_00477959(5);
  if (cVar2 == '\0') {
    cVar2 = thunk_FUN_00477959(6);
    if (cVar2 == '\0') goto LAB_00782dd0;
    uVar4 = 7;
  }
  else {
    uVar4 = 5;
  }
  do {
    FUN_008f2790(uVar4);
LAB_00782dd0:
    while( true ) {
      do {
        bVar3 = thunk_FUN_00470099();
        if (bVar3 == 0) {
          return uVar1;
        }
      } while ((bVar3 == param_2) || (bVar3 == 0));
      if (bVar3 == 8) break;
      if (bVar3 != 9) {
        if (bVar3 == 0xd) {
          if (*(char *)(in_ECX + 0x474) == '\0') {
            FUN_007829a9();
          }
          else {
            FUN_00782860();
          }
          FUN_00782ccb();
          uVar1 = 1;
        }
        else {
          FUN_007827b4(bVar3);
        }
      }
    }
    uVar4 = 0xf;
  } while( true );
}


