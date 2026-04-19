// Function: FUN_00797c20
// Address: 00797c20


void __thiscall
FUN_00797c20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  int iStack_2c;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  *(undefined4 *)(param_1 + 0x134) = 0;
  iStack_2c = 0x797c43;
  iStack_2c = (**(code **)(*DAT_00a89778 + 8))();
  iStack_2c = iStack_2c << 2;
  puStack_30 = (undefined *)0x797c4c;
  uVar2 = FUN_0045baf0();
  puStack_30 = (undefined *)0x14;
  uStack_34 = 0x797c59;
  iVar3 = FUN_0045baf0();
  if (iVar3 == 0) {
    uStack_14 = 0;
  }
  else {
    puStack_30 = (undefined *)param_5;
    uStack_34 = 0x797c72;
    iStack_2c = uVar2;
    uStack_34 = (**(code **)(*DAT_00a89778 + 8))();
    uStack_38 = 0x797c7a;
    uStack_14 = FUN_007be540();
  }
  iStack_2c = 0x797c8f;
  iStack_2c = (**(code **)(*DAT_00a89778 + 8))();
  iStack_2c = iStack_2c << 2;
  puStack_30 = (undefined *)0x797c98;
  iVar3 = FUN_0045baf0();
  uVar7 = 0;
  iStack_2c = 0x797caa;
  iVar4 = (**(code **)(*DAT_00a89778 + 8))();
  if (iVar4 != 0) {
    do {
      *(undefined4 *)(iVar3 + uVar7 * 4) = 0x3f800000;
      uVar7 = uVar7 + 1;
      iStack_2c = 0x797cc3;
      uVar5 = (**(code **)(*DAT_00a89778 + 8))();
    } while (uVar7 < uVar5);
  }
  iStack_2c = 8;
  puStack_30 = (undefined *)0x797cce;
  piStack_18 = (int *)FUN_0045baf0();
  if (piStack_18 == (int *)0x0) {
    piStack_18 = (int *)0x0;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &piStack_44,"Idle");
    uVar1 = FUN_00726310();
    *piStack_18 = iVar3;
    *(undefined1 *)(piStack_18 + 1) = uVar1;
  }
  iStack_2c = 4;
  puStack_30 = (undefined *)0x797d0f;
  iVar3 = FUN_0045baf0();
  if (iVar3 == 0) {
    iStack_10 = 0;
  }
  else {
    iStack_2c = param_2;
    puStack_30 = (undefined *)0x797d21;
    iStack_10 = FUN_00742100();
  }
  iStack_2c = 0x288;
  puStack_30 = (undefined *)0x797d35;
  iVar3 = FUN_0045baf0();
  if (iVar3 != 0) {
    iStack_2c = 0x18;
    puStack_30 = (undefined *)0x797d45;
    iVar3 = FUN_0045baf0();
    if (iVar3 == 0) {
      uStack_3c = 0;
    }
    else {
      iStack_2c = 0x797d53;
      uStack_3c = FUN_007a36e0();
    }
    if (*(int *)(param_1 + 0x34) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 2;
    }
    puStack_30 = (undefined *)uStack_14;
    uStack_34 = param_3;
    uStack_38 = 0;
    uStack_40 = param_4;
    piStack_44 = piStack_18;
    iStack_2c = uVar2;
    FUN_0074c740(iStack_10,iVar3,param_5,0x3f800000,0x3f800000,0,0x3f000000);
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    iStack_10 = 0;
  }
  else {
    iStack_10 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 2;
  }
  iVar3 = *(int *)(param_1 + 0x50);
  iVar4 = *(int *)(iVar3 + 4);
  iStack_2c = 0xc;
  puStack_30 = (undefined *)0x797de3;
  piVar6 = (int *)FUN_0045baf0();
  if (piVar6 != (int *)0x0) {
    *piVar6 = iVar3;
    piVar6[1] = iVar4;
    piVar6[2] = iStack_10;
  }
  iStack_2c = 1;
                    /* WARNING: Subroutine does not return */
  puStack_30 = &UNK_00797e0a;
  FUN_00468bd0();
}


