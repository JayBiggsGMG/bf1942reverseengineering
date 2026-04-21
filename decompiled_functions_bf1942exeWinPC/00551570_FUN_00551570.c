// Function: FUN_00551570
// Address: 00551570


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00551570(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 *param_3,float *param_4)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  short *psVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  short local_f4 [2];
  int iStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc [4];
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [28];
  undefined4 local_80 [16];
  undefined4 local_40 [16];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c,param_2);
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_9c);
  cVar2 = *pcVar3;
  while (cVar2 != '\0') {
    if (*pcVar3 == '_') {
      *pcVar3 = ' ';
    }
    pcVar1 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
    cVar2 = *pcVar1;
  }
  pbVar8 = local_9c;
  FUN_00616880(pbVar8);
  local_f4[0] = FUN_00616740(pbVar8);
  local_e8 = *param_3;
  local_e4 = param_3[1];
  local_e0 = param_3[2];
  local_dc[0] = 0x3f800000;
  local_dc[1] = 0;
  local_dc[2] = 0;
  local_cc = 0;
  local_c8 = 0x3f800000;
  local_c4 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0x3f800000;
  if (*param_4 != _DAT_008c41ac) {
    FUN_0040f1b0(*param_4);
    puVar5 = local_dc;
    puVar6 = local_40;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_0040cb50(local_40,local_80);
  }
  if (param_4[1] != _DAT_008c41ac) {
    FUN_0040f1b0(param_4[1]);
    puVar5 = local_dc;
    puVar6 = local_80;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_0040cb50(local_80,local_40);
  }
  if (param_4[2] != _DAT_008c41ac) {
    FUN_0040f1b0(param_4[2]);
    puVar5 = local_dc;
    puVar6 = local_80;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_0040cb50(local_80,local_40);
  }
  psVar7 = *(short **)(param_1 + 0x208);
  do {
    if (psVar7 == *(short **)(param_1 + 0x20c)) {
      iStack_f0 = (**(code **)(*(int *)(param_1 + 0x1e4) + 0x14))();
      iStack_f0 = iStack_f0 + -1;
      uStack_ec = 0xffffffff;
      FUN_00550760(local_f4);
LAB_0055177a:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
      return;
    }
    if (*psVar7 == local_f4[0]) {
      *(undefined4 *)(psVar7 + 6) = local_e8;
      *(undefined4 *)(psVar7 + 8) = local_e4;
      *(undefined4 *)(psVar7 + 10) = local_e0;
      puVar5 = local_dc;
      psVar7 = psVar7 + 0xc;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)psVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        psVar7 = psVar7 + 2;
      }
      goto LAB_0055177a;
    }
    psVar7 = psVar7 + 0x2c;
  } while( true );
}


