/*
 * Program: BF1942_r.exe
 * Function: FUN_008874b6
 * Entry: 008874b6
 * Naming: address-based
 */


undefined4 FUN_008874b6(int param_1,int *param_2,undefined1 *param_3,undefined1 *param_4)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar3 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar3) = "AIPlanInterpreter\\EntryPlaneMoveTo.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar3) = 0x47;
  thunk_FUN_0042aa27();
  puVar4 = (undefined4 *)FUN_008b60dd();
  cVar1 = (**(code **)*puVar4)(param_2);
  if (cVar1 == '\0') {
    *param_4 = 0;
  }
  else {
    *param_4 = 1;
    *param_3 = 1;
  }
  uVar5 = (**(code **)(*param_2 + 0xcc))();
  piVar6 = (int *)FUN_007f13a4(uVar5);
  if (piVar6 == (int *)0x0) {
    *param_4 = 1;
    *param_3 = 0;
  }
  else {
    puVar4 = (undefined4 *)FUN_008b60e1();
    uVar2 = FUN_008c50ba(*puVar4,puVar4[1],puVar4[2],0x3f800000,param_1 + 0x50,param_1 + 0x68,
                         param_1 + 0x5c,*(undefined4 *)(param_1 + 0x40),param_2[1]);
    *param_3 = uVar2;
    puVar4 = (undefined4 *)(**(code **)(*piVar6 + 0x24))();
    *(undefined4 *)(param_1 + 0x50) = puVar4[8];
    *(undefined4 *)(param_1 + 0x54) = puVar4[9];
    *(undefined4 *)(param_1 + 0x58) = puVar4[10];
    *(undefined4 *)(param_1 + 0x5c) = puVar4[4];
    *(undefined4 *)(param_1 + 0x60) = puVar4[5];
    *(undefined4 *)(param_1 + 100) = puVar4[6];
    *(undefined4 *)(param_1 + 0x68) = *puVar4;
    *(undefined4 *)(param_1 + 0x6c) = puVar4[1];
    *(undefined4 *)(param_1 + 0x70) = puVar4[2];
    *(undefined4 *)(param_1 + 0x44) = puVar4[0xd];
  }
  return 1;
}


