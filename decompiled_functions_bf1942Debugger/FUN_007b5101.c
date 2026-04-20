/*
 * Program: BF1942_r.exe
 * Function: FUN_007b5101
 * Entry: 007b5101
 * Naming: address-based
 */


void FUN_007b5101(void)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int in_ECX;
  int iVar7;
  int *piVar8;
  bool bVar9;
  float10 fVar10;
  undefined4 uStack_1cc;
  int iStack_1c8;
  undefined4 uStack_1c4;
  undefined1 *puStack_1c0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1bc;
  float fStack_1b8;
  undefined4 uStack_1b4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1b0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1ac;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_98 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  int local_60;
  int local_5c;
  int *local_58;
  int *local_54;
  int local_50;
  int *local_4c;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  char local_23;
  char local_22;
  char local_21;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  char local_11;
  int local_10;
  char local_9;
  undefined4 local_8;
  
  if (DAT_00c24f28 == (int *)0x0) {
    return;
  }
  local_54 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
  if (local_54 == (int *)0x0) {
    return;
  }
  if (*(char *)(in_ECX + 0x3d) != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_7c,"BFMenu\\Scoreboard.cpp");
    pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0;
    pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7b5170;
    iVar2 = FUN_006018db();
    pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7b5185;
    p_Var11 = endl_exref;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "Redrawing all");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,p_Var11);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98);
  }
  local_48 = 0;
  local_34 = 0;
  local_60 = (**(code **)(*DAT_00c285dc + 0x30))();
  local_21 = '\0';
  local_44 = 0;
  if ((*(int *)(*(int *)(in_ECX + 100) + 8) == -1) && (*(int *)(*(int *)(in_ECX + 0x68) + 8) == -1))
  {
    *(undefined4 *)(in_ECX + 0x4c) = 0xffffffff;
  }
  if (*(char *)(in_ECX + 0x3d) != '\0') {
    FUN_008e8c9b();
    FUN_008e8c9b();
    iVar2 = *(int *)(in_ECX + 0x5c);
    if (((iVar2 == 2) || (iVar2 == 1)) || (iVar2 == -1)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_98,"VOTEMSG_KICK_INACTIVE");
      puStack_1c0 = (undefined1 *)&fStack_1b8;
      pbStack_1bc = local_98;
      uStack_1c4 = 0x7b5223;
      FUN_0060237b();
      pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7b522a;
      FUN_007b3a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98);
    }
  }
  local_38 = FUN_008e46c0();
  iVar2 = (**(code **)(*DAT_00c285dc + 0x5c))();
  iVar7 = 0;
  if (0 < iVar2) {
    do {
      local_10 = 0;
      do {
        if ((*(char *)(in_ECX + 0x3d) != '\0') || (local_38 < iVar7)) {
          pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x3f800000;
          pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x3f800000;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&uStack_1cc,"");
          FUN_008e8665();
        }
        local_10 = local_10 + 1;
      } while (local_10 < 0xf);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar2);
  }
  local_40 = FUN_008e46c0();
  iVar2 = (**(code **)(*DAT_00c285dc + 0x5c))();
  local_10 = 0;
  if (0 < iVar2) {
    do {
      iVar7 = 0;
      do {
        if ((*(char *)(in_ECX + 0x3d) != '\0') || (local_40 < local_10)) {
          pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x3f800000;
          pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x3f800000;
          uStack_1b4 = 0x3f800000;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffe30,"");
          FUN_008e8665(iVar7);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 0xf);
      local_10 = local_10 + 1;
    } while (local_10 < iVar2);
  }
  piVar6 = *(int **)(local_60 + 4);
  piVar8 = (int *)0x0;
  local_9 = '\0';
  bVar9 = piVar6 == (int *)0x0;
  local_2c = 0;
  local_10 = 0;
  if (!bVar9) {
    piVar8 = (int *)*piVar6;
    bVar9 = piVar8 == piVar6;
  }
  while ((local_58 = piVar8, !bVar9 &&
         (((local_2c < 0x66 || (local_10 < 0x66)) || (local_9 == '\0'))))) {
    piVar6 = (int *)thunk_FUN_004204e0();
    if ((((piVar6 == (int *)0x0) || (cVar1 = (**(code **)(*piVar6 + 0x58))(), cVar1 != '\0')) ||
        (cVar1 = (**(code **)(*piVar6 + 0x50))(), cVar1 == '\0')) || ((char)piVar6[0x6a] != '\0')) {
      local_22 = '\0';
      local_11 = '\0';
      if ((piVar6[0x2b] == 2) && (local_2c < 0x65)) {
        local_4c = &local_2c;
        local_8 = *(undefined4 *)(in_ECX + 100);
        if (*(char *)((int)piVar6 + 0xa9) == '\0') {
          local_20 = 0x3e280000;
          local_1c = 0x3eca0002;
          local_18 = 0x3f020000;
        }
        else {
          local_20 = 0x3eaa0002;
          local_1c = 0x3f310001;
          local_18 = 0x3f5c0000;
        }
      }
      else {
        local_4c = &local_10;
        local_8 = *(undefined4 *)(in_ECX + 0x68);
        if (*(char *)((int)piVar6 + 0xa9) == '\0') {
          local_1c = 0x3e3c0003;
          local_20 = 0x3f1a0000;
          local_18 = local_1c;
        }
        else {
          local_1c = 0x3eaa0002;
          local_20 = 0x3f5c0000;
          local_18 = local_1c;
        }
      }
      local_30 = (**(code **)(*piVar6 + 0x44))();
      local_5c = piVar6[0x2b];
      if ((((local_54[0x2b] == 2) && (0x62 < local_2c)) ||
          ((local_54[0x2b] == 1 && (0x62 < local_10)))) && (local_9 == '\0')) {
        local_11 = '\x01';
        local_9 = '\x01';
        piVar6 = local_54;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
      if (*(int *)(*(int *)(DAT_00d0a410 + 0x38) + 8) < 1) {
        if (*(char *)((int)piVar6 + 0xa9) == '\0') {
          (**(code **)(*piVar6 + 0x58))();
          pbStack_1ac = local_d0;
          pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x7b54fa;
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_007b385b();
          pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x7b5504;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(local_7c,pbVar3);
          pbVar3 = local_d0;
        }
        else {
          local_28 = 0;
          iVar2 = piVar6[0x26];
          if ((iVar2 != 0) &&
             (iVar2 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(), iVar2 == 0x9493)) {
            local_28 = *(int *)(piVar6[0x26] + 0x268);
          }
          (**(code **)(*piVar6 + 0x58))();
          pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)local_28;
          pbStack_1b0 = local_b4;
          uStack_1b4 = 0x7b54d8;
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_007b37bf();
          pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x7b54e2;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(local_7c,pbVar3);
          pbVar3 = local_b4;
        }
      }
      else {
        (**(code **)(*piVar6 + 0x58))();
        pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)local_44;
        pbStack_1b0 = local_98;
        uStack_1b4 = 0x7b547d;
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_007b3880();
        pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x7b5487;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_7c,pbVar3);
        pbVar3 = local_98;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar3);
      if ((char)piVar6[0x5c] != '\0') {
        local_22 = '\x01';
      }
      if (local_54 == piVar6) {
        local_11 = '\x01';
        local_9 = '\x01';
        if (local_5c == 2) {
          local_1c = 0x3f800000;
          local_20 = 0x3ecccccd;
          local_18 = 0x3f800000;
        }
        else {
          local_20 = 0x3f800000;
          local_18 = 0x3f333333;
          local_1c = 0x3f333333;
        }
      }
      local_28 = piVar6[0x47];
      local_50 = piVar6[0x48];
      local_3c = piVar6[0x49];
      if (((*(char *)(in_ECX + 0x3c) == '\0') || (local_30 != *(int *)(in_ECX + 0x4c))) ||
         (*(int *)(in_ECX + 0x48) != local_5c)) {
        local_23 = '\0';
      }
      else {
        local_23 = '\x01';
      }
      pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7b559a;
      cVar1 = thunk_FUN_004ab3b0();
      if (cVar1 != '\0') {
        local_20 = 0;
        local_1c = 0x3f800000;
        local_18 = 0;
      }
      iVar2 = *local_4c;
      if ((*(char *)(in_ECX + 0xed) == '\0') || (*(char *)(in_ECX + 0x3d) != '\0')) {
        iVar7 = (**(code **)(*piVar6 + 0x44))();
        *(int *)(in_ECX + 0xfc + iVar7 * 4) = iVar2;
      }
      else {
        iVar2 = (**(code **)(*piVar6 + 0x44))();
        iVar2 = *(int *)(in_ECX + 0xfc + iVar2 * 4);
      }
      pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0;
      pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x41800000;
      uStack_1b4 = 0x41800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffe30,local_7c);
      fStack_1b8 = (float)FUN_008e3ec4(*(undefined4 *)(in_ECX + 4));
      puStack_1c0 = (undefined1 *)0x0;
      uStack_1c4 = 0x7b5629;
      pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    iVar2;
      FUN_008e8b6c();
      pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    local_18;
      pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    local_1c;
      uStack_1b4 = local_20;
      fStack_1b8 = 1.1326725e-38;
      (**(code **)(*piVar6 + 0x18))();
      FUN_007885bd();
      FUN_008e89f8(1,iVar2);
      pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    local_18;
      pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    local_1c;
      uStack_1b4 = local_20;
      FUN_00601cbf(&stack0xfffffe30,&DAT_00af43a8,piVar6[0x3d]);
      FUN_008e888b(3,iVar2);
      pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    local_18;
      pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    local_1c;
      uStack_1b4 = local_20;
      FUN_00601cbf(&stack0xfffffe30,&DAT_00af43a8,piVar6[0x36]);
      FUN_008e888b(4,iVar2);
      pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    local_18;
      pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    local_1c;
      uStack_1b4 = local_20;
      FUN_00601cbf(&stack0xfffffe30,&DAT_00af43a8,piVar6[0x35]);
      FUN_008e888b(5,iVar2);
      pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    local_18;
      pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    local_1c;
      uStack_1b4 = local_20;
      FUN_00601cbf(&stack0xfffffe30,&DAT_00af43a8,piVar6[0x32]);
      FUN_008e888b(6,iVar2);
      cVar1 = (**(code **)(*piVar6 + 0x58))();
      if ((cVar1 == '\0') && (cVar1 = thunk_FUN_00496dca(), cVar1 == '\0')) {
        pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)local_18;
        pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)local_1c;
        uStack_1b4 = local_20;
        FUN_00601cbf(&stack0xfffffe30,&DAT_00b9437c,local_30);
      }
      else {
        pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x3f800000;
        pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x3f800000;
        uStack_1b4 = 0x3f800000;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffe30,"");
      }
      FUN_008e888b(7,iVar2);
      pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x3f800000;
      pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x3f800000;
      uStack_1b4 = 0x3f800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffe30,"");
      FUN_008e888b(8,iVar2);
      pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x3f800000;
      pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x3f800000;
      uStack_1b4 = 0x3f800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffe30,"");
      FUN_008e888b(9,iVar2);
      pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x3f800000;
      pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x3f800000;
      uStack_1b4 = 0x3f800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffe30,"");
      FUN_008e888b(10,iVar2);
      pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x43aa0000;
      pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x41000000;
      uStack_1b4 = 0x41000000;
      FUN_007b391b(&stack0xfffffe30,1,2,local_28,local_50,local_3c);
      fStack_1b8 = (float)FUN_008e3ec4(*(undefined4 *)(in_ECX + 4));
      puStack_1c0 = (undefined1 *)0xb;
      uStack_1c4 = 0x7b58d6;
      pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    iVar2;
      FUN_008e8b6c();
      pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x43af0000;
      pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x41000000;
      uStack_1b4 = 0x41000000;
      FUN_007b391b(&stack0xfffffe30,2,2,local_28,local_50,local_3c);
      fStack_1b8 = (float)FUN_008e3ec4(*(undefined4 *)(in_ECX + 4));
      puStack_1c0 = (undefined1 *)0xc;
      uStack_1c4 = 0x7b592f;
      pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    iVar2;
      FUN_008e8b6c();
      pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x43b40000;
      pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x41000000;
      uStack_1b4 = 0x41000000;
      FUN_007b391b(&stack0xfffffe30,3,2,local_28,local_50,local_3c);
      fStack_1b8 = (float)FUN_008e3ec4(*(undefined4 *)(in_ECX + 4));
      puStack_1c0 = (undefined1 *)0xd;
      uStack_1c4 = 0x7b5988;
      pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    iVar2;
      FUN_008e8b6c();
      pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x3f800000;
      pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x3f800000;
      uStack_1b4 = 0x3f800000;
      FUN_00601cbf(&stack0xfffffe30,&DAT_00af43a8,local_30);
      FUN_008e888b(0xe,iVar2);
      pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x41800000;
      pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0xc1300000;
      uStack_1b4 = 0x41200000;
      if (local_11 == '\0') {
        if (local_22 == '\0') {
          fStack_1b8 = 0.0;
          goto LAB_007b5a28;
        }
        fStack_1b8 = 0.5;
        pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x3eb00000;
        puStack_1c0 = (undefined1 *)0x3e7c0003;
        uStack_1c4 = 0x3d200000;
      }
      else {
        fStack_1b8 = 0.5;
LAB_007b5a28:
        pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x0;
        puStack_1c0 = (undefined1 *)0x0;
        uStack_1c4 = 0;
      }
      uStack_1cc = 0x7b5a46;
      iStack_1c8 = iVar2;
      FUN_008e54b6();
      if (local_23 != '\0') {
        local_21 = '\x01';
        pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x41800000;
        pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0xc1300000;
        uStack_1b4 = 0x41200000;
        fStack_1b8 = 0.8;
        pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x3f09fbe7;
        puStack_1c0 = (undefined1 *)0x3e400000;
        uStack_1c4 = 0;
        uStack_1cc = 0x7b5aa7;
        iStack_1c8 = iVar2;
        FUN_008e54b6();
      }
      iVar2 = piVar6[0x2b];
      *local_4c = *local_4c + 1;
      if (iVar2 == 2) {
        local_48 = local_48 + piVar6[0x32];
      }
      else {
        local_34 = local_34 + piVar6[0x32];
      }
      local_44 = local_44 + 1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
      piVar8 = local_58;
    }
    piVar8 = (int *)*piVar8;
    bVar9 = piVar8 == (int *)*(int *)(local_60 + 4);
  }
  if ((*(char *)(in_ECX + 0xed) == '\0') && (iVar2 = local_2c, *(char *)(in_ECX + 0x3d) == '\0')) {
    for (; iVar2 < local_38; iVar2 = iVar2 + 1) {
      pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7b5b03;
      FUN_008e8014();
    }
    iVar2 = local_10;
    if (*(char *)(in_ECX + 0x3d) == '\0') {
      for (; iVar2 < local_40; iVar2 = iVar2 + 1) {
        pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x7b5b1d;
        FUN_008e8014();
      }
    }
  }
  iVar2 = FUN_008e3ef2();
  if (iVar2 < local_2c) {
    *(undefined1 *)(*(int *)(in_ECX + 100) + 0x1f) = 1;
    *(undefined1 *)(in_ECX + 0x50) = 1;
  }
  else {
    *(undefined1 *)(*(int *)(in_ECX + 100) + 0x1f) = 0;
    *(undefined1 *)(in_ECX + 0x50) = 0;
  }
  iVar2 = FUN_008e3ef2();
  if (iVar2 < local_10) {
    *(undefined1 *)(*(int *)(in_ECX + 0x68) + 0x1f) = 1;
    *(undefined1 *)(in_ECX + 0x51) = 1;
  }
  else {
    *(undefined1 *)(*(int *)(in_ECX + 0x68) + 0x1f) = 0;
    *(undefined1 *)(in_ECX + 0x51) = 0;
  }
  pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7b5b74;
  puVar4 = (undefined4 *)(**(code **)(*DAT_00c24f28 + 0x10))();
  pbStack_1ac = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x2;
  pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7b5b83;
  uVar5 = (**(code **)(*DAT_00c285dc + 0x5c))();
  *(uint *)(in_ECX + 0x28) = uVar5;
  *(undefined4 *)(in_ECX + 0x2c) = puVar4[8];
  *(undefined4 *)(in_ECX + 0x30) = puVar4[1];
  *(undefined4 *)(in_ECX + 0x34) = *puVar4;
  if ((int)uVar5 < 1) {
    uVar5 = 0;
  }
  else {
    uVar5 = local_48 / uVar5;
  }
  *(uint *)(in_ECX + 0x38) = uVar5;
  pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x1;
  uStack_1b4 = 0x7b5bb8;
  puVar4 = (undefined4 *)(**(code **)(*DAT_00c24f28 + 0x10))();
  uStack_1b4 = 1;
  fStack_1b8 = 1.132869e-38;
  uVar5 = (**(code **)(*DAT_00c285dc + 0x5c))();
  *(uint *)(in_ECX + 0x14) = uVar5;
  *(undefined4 *)(in_ECX + 0x18) = puVar4[8];
  *(undefined4 *)(in_ECX + 0x1c) = puVar4[1];
  *(undefined4 *)(in_ECX + 0x20) = *puVar4;
  if ((int)uVar5 < 1) {
    uVar5 = 0;
  }
  else {
    uVar5 = local_34 / uVar5;
  }
  *(uint *)(in_ECX + 0x24) = uVar5;
  if (*DAT_00d16f88 != 0) {
    thunk_FUN_0046ff79(&stack0xfffffe30);
    FUN_007b3999();
    thunk_FUN_00495170(&stack0xfffffe30);
    FUN_007b3a1a();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe30,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               *DAT_00d16f88);
    FUN_007b39d8();
  }
  fStack_1b8 = 1.1328872e-38;
  cVar1 = FUN_007b3dad();
  if (cVar1 != '\0') {
    fStack_1b8 = 1.1328898e-38;
    fVar10 = (float10)FUN_0079c118();
    fStack_1b8 = (float)fVar10;
    pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0;
    puStack_1c0 = (undefined1 *)0x7b5c69;
    FUN_0079bfe2();
  }
  if (local_21 == '\0') {
    *(undefined4 *)(in_ECX + 0x4c) = 0xffffffff;
    *(undefined1 *)(in_ECX + 0x43) = 0;
    *(undefined1 *)(in_ECX + 0x44) = 0;
  }
  else {
    fStack_1b8 = *(float *)(in_ECX + 0x4c);
    *(undefined1 *)(in_ECX + 0x43) = 1;
    *(undefined1 *)(in_ECX + 0x44) = 1;
    pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7b5ca7;
    piVar6 = (int *)(**(code **)(*DAT_00c285dc + 0x18))();
    if (piVar6 != (int *)0x0) {
      pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x7b5cb4;
      cVar1 = (**(code **)(*piVar6 + 0x58))();
      if (cVar1 == '\0') {
        *(undefined1 *)(in_ECX + 0x42) = 1;
        pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x7b5cc7;
        iVar2 = (**(code **)(*DAT_00c285dc + 0x20))();
        *(bool *)(in_ECX + 0x41) = *(int *)(iVar2 + 0xac) == piVar6[0x2b];
        goto LAB_007b5c83;
      }
    }
  }
  *(undefined1 *)(in_ECX + 0x42) = 0;
  *(undefined1 *)(in_ECX + 0x41) = 0;
LAB_007b5c83:
  *(undefined1 *)(in_ECX + 0x3d) = 0;
  return;
}


