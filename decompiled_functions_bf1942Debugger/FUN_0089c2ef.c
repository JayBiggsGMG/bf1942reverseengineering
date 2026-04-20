/*
 * Program: BF1942_r.exe
 * Function: FUN_0089c2ef
 * Entry: 0089c2ef
 * Naming: address-based
 */


undefined4 FUN_0089c2ef(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  int *piStack_20;
  int *local_10;
  undefined4 local_c;
  
  *(undefined4 *)(in_ECX + 0x134) = 0;
  piStack_20 = (int *)0x89c30c;
  iVar2 = (**(code **)(*DAT_00d349e0 + 8))();
  piStack_20 = (int *)(iVar2 << 2);
  uStack_24 = 0x89c315;
  uVar3 = thunk_FUN_00494ed3();
  uStack_24 = 0x14;
  uStack_28 = 0x89c31f;
  iVar2 = thunk_FUN_00494e6c();
  if (iVar2 == 0) {
    local_c = 0;
  }
  else {
    uStack_24 = param_4;
    uStack_28 = 0x89c338;
    piStack_20 = (int *)uVar3;
    uStack_28 = (**(code **)(*DAT_00d349e0 + 8))();
    uStack_2c = 0x89c340;
    local_c = FUN_008cb374();
  }
  piStack_20 = (int *)0x89c354;
  iVar2 = (**(code **)(*DAT_00d349e0 + 8))();
  piStack_20 = (int *)(iVar2 << 2);
  uStack_24 = 0x89c35d;
  iVar2 = thunk_FUN_00494ed3();
  uVar6 = 0;
  piStack_20 = (int *)0x89c36d;
  iVar4 = (**(code **)(*DAT_00d349e0 + 8))();
  if (iVar4 != 0) {
    do {
      *(undefined4 *)(iVar2 + uVar6 * 4) = 0x3f800000;
      uVar6 = uVar6 + 1;
      piStack_20 = (int *)0x89c382;
      uVar5 = (**(code **)(*DAT_00d349e0 + 8))();
    } while (uVar6 < uVar5);
  }
  piStack_20 = (int *)0x8;
  uStack_24 = 0x89c38d;
  local_10 = (int *)thunk_FUN_00494e6c();
  if (local_10 == (int *)0x0) {
    local_10 = (int *)0x0;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &piStack_38,"Idle");
    uVar1 = FUN_00809801();
    *local_10 = iVar2;
    *(undefined1 *)(local_10 + 1) = uVar1;
  }
  piStack_20 = (int *)0x4;
  uStack_24 = 0x89c3c9;
  iVar2 = thunk_FUN_00494e6c();
  piVar7 = (int *)0x0;
  if (iVar2 == 0) {
    param_1 = 0;
  }
  else {
    piStack_20 = (int *)param_1;
    uStack_24 = 0x89c3da;
    param_1 = FUN_00833892();
  }
  piStack_20 = (int *)0x288;
  uStack_24 = 0x89c3ec;
  iVar2 = thunk_FUN_00494e6c();
  if (iVar2 != 0) {
    piStack_20 = (int *)0x18;
    uStack_24 = 0x89c3fa;
    iVar2 = thunk_FUN_00494e6c();
    if (iVar2 == 0) {
      uStack_30 = 0;
    }
    else {
      piStack_20 = (int *)0x89c406;
      uStack_30 = FUN_008ad34b();
    }
    uStack_24 = local_c;
    uStack_28 = param_2;
    uStack_2c = 0;
    uStack_34 = param_3;
    piStack_38 = local_10;
    uVar12 = 0x3f000000;
    uVar11 = 0;
    uVar10 = 0x3f800000;
    uVar9 = 0x3f800000;
    uVar8 = param_4;
    piStack_20 = (int *)uVar3;
    uVar3 = FUN_0089899f(param_4,0x3f800000,0x3f800000,0,0x3f000000);
    piVar7 = (int *)FUN_00844a2d(param_1,uVar3,uVar8,uVar9,uVar10,uVar11,uVar12);
  }
  piStack_20 = (int *)0x89c455;
  param_4 = FUN_0089899f();
  piStack_20 = (int *)&param_4;
  uStack_24 = *(undefined4 *)(in_ECX + 0x50);
  uStack_28 = 0x89c468;
  thunk_FUN_0047e54e();
  piStack_20 = (int *)0x60;
  uStack_24 = 0x89c46f;
  iVar2 = thunk_FUN_00494e6c();
  if (iVar2 == 0) {
    param_4 = 0;
  }
  else {
    uStack_24 = 0x89c47c;
    piStack_20 = piVar7;
    param_4 = FUN_0089835c();
  }
  piStack_20 = (int *)&param_4;
  uStack_24 = 0x89c490;
  FUN_0089b9ff();
  piStack_20 = (int *)0x89c49a;
  param_4 = (**(code **)(*piVar7 + 0xa8))();
  piStack_20 = (int *)0x89c4a7;
  uVar6 = thunk_FUN_0047360f();
  if (uVar6 < param_4) {
    piStack_20 = (int *)0xffffffff;
    uStack_24 = param_4;
    uStack_28 = 0x89c4b8;
    FUN_00515c90();
  }
  iVar2 = *(int *)(in_ECX + 0x68);
  piStack_20 = (int *)0x89c4c5;
  uVar3 = (**(code **)(*piVar7 + 0xdc))();
  *(undefined4 *)(iVar2 + param_4 * 4) = uVar3;
  *(int **)(in_ECX + 0x134) = piVar7;
  return 1;
}


