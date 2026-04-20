/*
 * Program: BF1942_r.exe
 * Function: FUN_004a3dea
 * Entry: 004a3dea
 * Naming: address-based
 */


void FUN_004a3dea(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  (**(code **)(*DAT_00c549c4 + 0x4c))();
  (**(code **)(**(int **)(in_ECX + 0xf4) + 0x30))(0x42480000);
  (**(code **)(**(int **)(in_ECX + 0xf8) + 0x30))(0x43960000);
  FUN_00695cfb();
  (**(code **)(**(int **)(in_ECX + 0xf4) + 100))();
  thunk_FUN_0049d716();
  (**(code **)(**(int **)(in_ECX + 0xf4) + 0x60))();
  thunk_FUN_0049d5d9();
  thunk_FUN_0049fb55();
  if (DAT_00c56f84 != 0) {
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bfbdb8,"envmapDrawSky");
    }
    FUN_0064708a(param_2);
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534(DAT_00bfbdb8);
    }
  }
  FUN_00695cfb();
  (**(code **)(**(int **)(in_ECX + 0xf8) + 100))();
  thunk_FUN_0049d716();
  (**(code **)(*DAT_00c54448 + 0x7c))(*(undefined4 *)(in_ECX + 0xf8),0,0x28);
  FUN_00695daa();
  if (*(char *)(in_ECX + 0xda) != '\0') {
    FUN_00695cfb();
    thunk_FUN_0049e133(*(undefined4 *)(in_ECX + 0xa4));
    thunk_FUN_0049e289();
    thunk_FUN_0049de86();
    thunk_FUN_0049e48e();
    thunk_FUN_0049dfe1();
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bfbdb4,"Objects");
    }
    (**(code **)(**(int **)(in_ECX + 0xc4) + 0x20))(*(undefined4 *)(in_ECX + 0xf4));
    (**(code **)(**(int **)(in_ECX + 0xc4) + 0x18))(*(undefined4 *)(DAT_00c1c248 + 0x180));
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534(DAT_00bfbdb4);
    }
    (**(code **)(*DAT_00c54454 + 0x10))(1);
    FUN_00695daa();
  }
  FUN_00695cfb();
  (**(code **)(**(int **)(in_ECX + 0xf8) + 100))();
  thunk_FUN_0049d716();
  iVar1 = (**(code **)(**(int **)(in_ECX + 0xf4) + 0x5c))();
  local_10 = *(undefined4 *)(iVar1 + 0x30);
  uStack_c = *(undefined4 *)(iVar1 + 0x34);
  uStack_8 = *(undefined4 *)(iVar1 + 0x38);
  thunk_FUN_004a3af1(param_1,param_3,&local_10);
  FUN_00695daa();
  FUN_00695daa();
  (**(code **)(*DAT_00c549c4 + 0x50))();
  return;
}


