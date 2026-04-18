// Function: FUN_0074c3b0
// Address: 0074c3b0


undefined4 __thiscall
FUN_0074c3b0(int param_1,undefined4 *param_2,undefined1 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  puVar5 = param_4;
  puVar2 = param_3;
  *param_3 = 0;
  if (param_4 != (undefined4 *)0x0) {
    *(undefined1 *)param_4 = 0;
  }
  FUN_0074bdf0();
  iVar1 = *(int *)(param_1 + 400);
  *(undefined4 *)(iVar1 + 0x48) = *param_2;
  *(undefined4 *)(iVar1 + 0x4c) = param_2[1];
  switch(*(undefined4 *)(*(int *)(param_1 + 400) + 0xc)) {
  case 0:
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = &param_3;
    }
    uVar4 = FUN_007441f0(puVar2,puVar5);
    return uVar4;
  case 1:
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = &param_3;
    }
    uVar4 = FUN_007455f0(puVar2,puVar5);
    return uVar4;
  case 2:
    if ((*(int *)(param_1 + 0x18c) == 4) && (cVar3 = FUN_00743150(), cVar3 != '\0')) {
      FUN_00742a30(*(undefined4 *)(param_1 + 0x1a4));
    }
    return 1;
  case 3:
    if (*(int *)(param_1 + 0x18c) == 4) {
      FUN_00742a30(*(undefined4 *)(param_1 + 0x1a4));
      *(undefined4 *)(*(int *)(param_1 + 400) + 0xc) = 3;
    }
  }
  return 0;
}


