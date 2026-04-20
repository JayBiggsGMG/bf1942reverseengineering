/*
 * Program: BF1942_r.exe
 * Function: FUN_005fdd86
 * Entry: 005fdd86
 * Naming: address-based
 */


void FUN_005fdd86(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  
  piVar1 = param_1;
  FUN_005ad847(param_1);
  in_ECX[0x47] = 0;
  *in_ECX = &PTR_LAB_00b60c48;
  in_ECX[0x1b] = &PTR_LAB_00b60c34;
  in_ECX[0x48] = piVar1[0x79];
  in_ECX[0x49] = 0;
  in_ECX[0x4a] = piVar1[0x7a];
  *(undefined1 *)(in_ECX + 0x4b) = 0;
  *(undefined1 *)((int)in_ECX + 0x12e) = 0;
  in_ECX[0x4c] = 0;
  FUN_0050050a(0x2000a08,0);
  iVar3 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c2);
  if (iVar3 == 0) {
    cVar2 = (**(code **)(*DAT_00c06104 + 0xb0))();
    if (cVar2 != '\0') {
      iVar3 = FUN_007ff5c1();
      if (iVar3 != 0) {
        uVar4 = (**(code **)(*piVar1 + 0x14))();
        FUN_007ff5c1(uVar4);
        FUN_008020de(uVar4);
      }
    }
  }
  else {
    FUN_0056832e(&param_1);
  }
  return;
}


