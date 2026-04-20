/*
 * Program: BF1942_r.exe
 * Function: FUN_008b7192
 * Entry: 008b7192
 * Naming: address-based
 */


undefined1 FUN_008b7192(int *param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined1 local_10 [12];
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar4 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar4) = "AIBotActionPlan\\BAPAMoveToObjectFinding.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar4) = 400;
  uVar5 = (**(code **)(*param_1 + 0xcc))();
  iVar4 = FUN_007f13a4(uVar5);
  if ((iVar4 == 0) || (iVar4 = FUN_007f13a4(*(undefined4 *)(in_ECX + 0x68)), iVar4 == 0)) {
    *(undefined1 *)(in_ECX + 0x70) = 0;
  }
  else {
    if ((*(undefined4 **)(in_ECX + 0xb4) == (undefined4 *)0x0) ||
       (cVar1 = (**(code **)**(undefined4 **)(in_ECX + 0xb4))(param_1), cVar1 == '\0')) {
      *(undefined1 *)(in_ECX + 0xb8) = 0;
    }
    else if ((*(char *)(in_ECX + 0xb8) == '\0') ||
            (cVar1 = (**(code **)(*param_1 + 0x114))(), cVar1 != '\0')) {
      *(char *)(in_ECX + 0xb8) = '\x01';
      FUN_008b69cf();
    }
    if (*(char *)(in_ECX + 0x70) != '\0') {
      uVar2 = (**(code **)(*param_1 + 0xec))();
      uVar3 = (**(code **)(*param_1 + 0xf0))(in_ECX + 0xaa,local_10);
      *(undefined1 *)(in_ECX + 0x70) = uVar3;
      FUN_0084714e();
      return uVar2;
    }
  }
  return 0;
}


