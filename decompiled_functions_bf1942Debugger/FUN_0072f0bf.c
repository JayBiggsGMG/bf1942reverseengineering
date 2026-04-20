/*
 * Program: BF1942_r.exe
 * Function: FUN_0072f0bf
 * Entry: 0072f0bf
 * Naming: address-based
 */


void FUN_0072f0bf(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int iVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((*(int *)(in_ECX + 0x34) != 0) && (*(char *)(in_ECX + 0x164) != '\0')) {
    FUN_00697fe8();
    if (param_3 != DAT_00bfe600) {
      FUN_00740f86(param_3,&DAT_00d05758);
      DAT_00bfe600 = param_3;
    }
    iVar5 = DAT_00d05758;
    if (DAT_00c7459c == 0) {
      if (DAT_00c6b270 != DAT_00d05758) {
        DAT_00c6b270 = DAT_00d05758;
        if (DAT_00c6b250 != '\0') {
          piVar1 = (int *)(**(code **)(*DAT_00c549c4 + 8))(1100000);
          (**(code **)(*piVar1 + 0x1f0))(0);
          DAT_00c6b250 = '\0';
        }
        iVar2 = (**(code **)(*DAT_00c6b264 + 0x130))(DAT_00c6b264,iVar5);
        if (iVar2 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_3c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
          iVar2 = FUN_006018db(0,local_3c,0x52a,local_20);
          uVar3 = (**(code **)(*DAT_00c6b264 + 0x130))(DAT_00c6b264,iVar5);
          uVar3 = FUN_004b299a(uVar3);
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_58,uVar3);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                          pbVar4);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        }
      }
    }
    iVar5 = (**(code **)(**(int **)(in_ECX + 0x90) + 0x120))
                      (*(int **)(in_ECX + 0x90),*(undefined4 *)(&DAT_00bfe5d8 + param_1 * 4),param_2
                       ,param_4,DAT_00d0575c);
    if (iVar5 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Engine\\RendPCDX8\\PCDX8RendererDraw.cpp");
      iVar5 = FUN_006018db(0,local_20,0xd4,local_3c);
      uVar3 = (**(code **)(**(int **)(in_ECX + 0x90) + 0x120))
                        (*(int **)(in_ECX + 0x90),*(undefined4 *)(&DAT_00bfe5d8 + param_1 * 4),
                         param_2,param_4,DAT_00d0575c);
      uVar3 = FUN_004b299a(uVar3);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_58,uVar3);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
    *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + param_2;
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  }
  return;
}


