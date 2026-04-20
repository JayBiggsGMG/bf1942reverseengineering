/*
 * Program: BF1942_r.exe
 * Function: FUN_004f4c2b
 * Entry: 004f4c2b
 * Naming: address-based
 */


void FUN_004f4c2b(int param_1,float param_2,char param_3)

{
  int iVar1;
  char cVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  float10 fVar8;
  undefined4 uVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined1 local_18 [8];
  int local_10;
  undefined2 local_c [2];
  undefined2 *local_8;
  
  iVar1 = param_1;
  param_1 = CONCAT22(param_1._2_2_,*(undefined2 *)(**(int **)(*(int *)(param_1 + 0x10) + 4) + 4));
  local_10 = in_ECX + 0x20;
  piVar4 = (int *)FUN_004f27c3(&local_8,&param_1);
  if (*piVar4 == *(int *)(in_ECX + 0x24)) {
    puVar5 = (undefined2 *)FUN_004eea09();
    if (puVar5 == (undefined2 *)0x0) {
      puVar5 = (undefined2 *)0x0;
    }
    else {
      *(undefined4 *)(puVar5 + 0x1e) = 0;
    }
    if (puVar5 == (undefined2 *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"ghost")
      ;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_50,"BFMultiPlayer\\GhostManager.cpp");
      iVar6 = FUN_006018db(3,local_50,0x19c,local_34);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                      "Failed to alloc ghostObject");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    }
    *(undefined1 *)((int)puVar5 + 0x55) = 0;
    uVar3 = FUN_004f49e1();
    *puVar5 = uVar3;
    *(undefined4 *)(puVar5 + 0x26) = 0;
    puVar5[4] = (undefined2)param_1;
    uVar9 = 0xffffffff;
    *(undefined4 *)(puVar5 + 2) = 1;
    *(undefined4 *)(puVar5 + 0x24) = 0x461c4000;
    *(int *)(puVar5 + 0x20) = iVar1;
    uVar7 = FUN_004da07c(0xffffffff);
    FUN_004d88d3(uVar7,uVar9);
    *(bool *)(puVar5 + 0x22) = param_2 < 0.0;
    *(undefined1 *)(puVar5 + 0x2a) = 1;
    iVar1 = **(int **)(*(int *)(iVar1 + 0x10) + 4);
    if (((*(int *)(iVar1 + 0x18) != 0) &&
        (piVar4 = (int *)FUN_004f2882(&param_3,&param_1), *piVar4 == *(int *)(in_ECX + 0xec))) &&
       ((piVar4 = *(int **)(iVar1 + 8), piVar4 == (int *)0x0 ||
        (cVar2 = (**(code **)(*piVar4 + 0x38))(), cVar2 == '\0')))) {
      *(undefined1 *)(puVar5 + 0x2a) = 0;
    }
    local_c[0] = *puVar5;
    local_8 = puVar5;
    FUN_004f38fa(local_18,local_c);
    local_c[0] = (undefined2)param_1;
    local_8 = puVar5;
    FUN_004f38fa(local_18,local_c);
  }
  else {
    iVar1 = *(int *)(*piVar4 + 0x10);
    *(undefined4 *)(iVar1 + 4) = 1;
    if ((param_3 == '\0') || (10000.0 <= *(float *)(iVar1 + 0x48))) {
      *(float *)(iVar1 + 0x48) = param_2;
    }
    else {
      fVar8 = (float10)FUN_004ef93d(param_2,*(undefined4 *)(iVar1 + 0x48));
      *(float *)(iVar1 + 0x48) = (float)fVar8;
    }
  }
  return;
}


