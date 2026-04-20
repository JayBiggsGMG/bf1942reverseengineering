/*
 * Program: BF1942_r.exe
 * Function: FUN_0077dd04
 * Entry: 0077dd04
 * Naming: address-based
 */


void FUN_0077dd04(float param_1,float param_2)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  char cVar4;
  byte bVar5;
  int in_ECX;
  float10 fVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_30 [8];
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  undefined4 *puStack_18;
  undefined4 *local_14;
  
  if ((*(int *)(in_ECX + 0x100) != 3) && (*(char *)(*(int *)(DAT_00d07898 + 0x38) + 0xb6) == '\0'))
  {
    *(undefined4 *)(in_ECX + 0x100) = 0;
  }
  if ((((*(char *)(DAT_00c1c248 + 300) != '\0') &&
       (iVar1 = *(int *)(DAT_00d07898 + 0x38), *(int *)(iVar1 + 8) == 0)) &&
      (*(char *)(iVar1 + 0x3c) == '\0')) &&
     ((*(int *)(iVar1 + 0x44) == 0 && (*(int *)(iVar1 + 0x4c) != 1)))) {
    *(undefined4 *)(in_ECX + 0x100) = 0;
  }
  if (*(char *)(*(int *)(DAT_00d07898 + 0x10) + 8) == '\0') {
    local_14 = (undefined4 *)((float)*(int *)(*(int *)(DAT_00d07898 + 0x10) + 0x14) * 0.01);
  }
  else {
    local_14 = (undefined4 *)0x0;
  }
  puStack_18 = (undefined4 *)0x77dd80;
  FUN_00910ac8();
  bVar2 = *(int *)(*(int *)(DAT_00c1c248 + 0x2d8) + 0x34) != 0;
  *(bool *)(in_ECX + 0x7ce) = bVar2;
  if ((*(int *)(in_ECX + 0x19c) == -1) && (!bVar2)) {
    local_14 = (undefined4 *)0x77ddab;
    thunk_FUN_00496de9();
  }
  local_14 = (undefined4 *)(param_1 * param_2);
  puStack_18 = (undefined4 *)0x77ddc0;
  thunk_FUN_004911e7();
  local_14 = (undefined4 *)(param_1 * param_2);
  puStack_18 = (undefined4 *)0x77ddd1;
  FUN_0077c9a4();
  local_14 = (undefined4 *)0x77ddd8;
  cVar4 = thunk_FUN_00496dae();
  if (cVar4 != '\0') {
    local_14 = (undefined4 *)0x0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_30,"Default");
    FUN_0090cc95();
  }
  do {
    while( true ) {
      local_14 = (undefined4 *)0x77de48;
      bVar5 = thunk_FUN_00470099();
      if (bVar5 == 0) {
        if ((*(int *)(in_ECX + 0x100) == 3) &&
           ((iVar1 = *(int *)(*(int *)(DAT_00d07898 + 0x38) + 0x4c), iVar1 == 0 || (iVar1 == 1)))) {
          *(undefined1 *)(in_ECX + 0x1bc) = 0;
        }
        if (0.0 < *(float *)(in_ECX + 0x1c4)) {
          if (1.0 <= *(float *)(in_ECX + 0x1c4)) {
            fVar3 = *(float *)(in_ECX + 0x1c4) - param_1;
          }
          else {
            fVar3 = 0.0;
            *(undefined1 *)(in_ECX + 0x1bc) = 1;
          }
          *(float *)(in_ECX + 0x1c4) = fVar3;
        }
        if (*(int *)(in_ECX + 0x100) == 0) {
          local_14 = (undefined4 *)0x77dec2;
          FUN_00786244();
          local_14 = (undefined4 *)0x77decf;
          FUN_007b200c();
        }
        local_14 = &param_1;
        puStack_18 = (undefined4 *)0x77dee0;
        (**(code **)(**(int **)(DAT_00d07898 + 0x24) + 0x10))();
        puStack_18 = &param_1;
        fStack_1c = 1.10084e-38;
        (**(code **)(**(int **)(DAT_00d07898 + 0x28) + 0x10))();
        fStack_1c = 1.1008421e-38;
        fVar6 = (float10)FUN_0079c118();
        fStack_1c = (float)fVar6;
        uStack_20 = 0;
        uStack_24 = 0x77df0c;
        FUN_0079c056();
        fStack_1c = 0.0;
        uStack_20 = 0x77df18;
        thunk_FUN_004718d7();
        return;
      }
      local_14 = (undefined4 *)0x1;
      puStack_18 = (undefined4 *)0x0;
      if (bVar5 != 8) break;
      fStack_1c = 2.10195e-44;
      uStack_20 = 0x77de0d;
      FUN_008ff166();
      uStack_24 = 0xf;
LAB_0077de10:
      uStack_20 = 0;
      uStack_28 = 0x77de1b;
      FUN_008ff16e();
    }
    if (bVar5 == 9) {
      fStack_1c = 2.24208e-44;
      uStack_20 = 0x77de28;
      FUN_008ff166();
      uStack_24 = 0x10;
      goto LAB_0077de10;
    }
    uStack_20 = 0x77de36;
    fStack_1c = (float)(uint)bVar5;
    FUN_008ff176();
    uStack_20 = 0;
    uStack_28 = 0x77de43;
    uStack_24 = (uint)bVar5;
    FUN_008ff17e();
  } while( true );
}


