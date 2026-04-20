/*
 * Program: BF1942_r.exe
 * Function: FUN_005c9afc
 * Entry: 005c9afc
 * Naming: address-based
 */


void FUN_005c9afc(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,undefined4 *param_2)

{
  char *pcVar1;
  short *psVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  short local_78 [2];
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,param_1);
  for (pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str(local_20); *pcVar1 != '\0'; pcVar1 = pcVar1 + 1) {
    if (*pcVar1 == '_') {
      *pcVar1 = ' ';
    }
  }
  FUN_005c799f();
  pbVar5 = local_20;
  FUN_006b451b(pbVar5);
  local_78[0] = FUN_006b4370(pbVar5);
  local_6c = *param_2;
  uStack_68 = param_2[1];
  uStack_64 = param_2[2];
  thunk_FUN_0042d6eb();
  psVar2 = *(short **)(in_ECX + 0x208);
  do {
    if (psVar2 == *(short **)(in_ECX + 0x20c)) {
      local_74 = (**(code **)(*(int *)(in_ECX + 0x1e4) + 0x14))();
      local_70 = 0xffffffff;
      local_74 = local_74 + -1;
      FUN_005c8dcf(local_78);
LAB_005c9b9c:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      return;
    }
    if (*psVar2 == local_78[0]) {
      *(undefined4 *)(psVar2 + 6) = local_6c;
      *(undefined4 *)(psVar2 + 8) = uStack_68;
      *(undefined4 *)(psVar2 + 10) = uStack_64;
      puVar4 = local_60;
      psVar2 = psVar2 + 0xc;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined4 *)psVar2 = *puVar4;
        puVar4 = puVar4 + 1;
        psVar2 = psVar2 + 2;
      }
      goto LAB_005c9b9c;
    }
    psVar2 = psVar2 + 0x2c;
  } while( true );
}


