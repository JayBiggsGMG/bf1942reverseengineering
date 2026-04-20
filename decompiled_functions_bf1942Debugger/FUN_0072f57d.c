/*
 * Program: BF1942_r.exe
 * Function: FUN_0072f57d
 * Entry: 0072f57d
 * Naming: address-based
 */


void FUN_0072f57d(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x34) != 0) {
    if ((*(int *)(in_ECX + 0x58) == 0) || (*(int *)(in_ECX + 0x48) == 0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"m_pCurrentIndexBlock!=0 && m_pCurrentVertexBlock!=0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\RendPCDX8\\PCDX8RendererDraw.cpp");
      iVar1 = FUN_006018db(3,local_3c,0x10d,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "No vertex or index block was set!!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    if (*(char *)(in_ECX + 0x164) != '\0') {
      FUN_00697fe8();
      if (param_3 == 0) {
        if (param_1 == 2) {
          param_3 = *(uint *)(*(int *)(in_ECX + 0x58) + 0x14) >> 1;
        }
        else if (param_1 == 3) {
          param_3 = *(int *)(*(int *)(in_ECX + 0x58) + 0x14) - 1;
        }
        else if (param_1 == 4) {
          param_3 = *(uint *)(*(int *)(in_ECX + 0x58) + 0x14) / 3;
        }
        else if ((4 < param_1) && (param_1 < 7)) {
          param_3 = *(int *)(*(int *)(in_ECX + 0x58) + 0x14) - 2;
        }
      }
      param_2 = param_2 + *(int *)(*(int *)(in_ECX + 0x58) + 4);
      if ((DAT_00c7459c == 0) &&
         (iVar1 = *(int *)(*(int *)(in_ECX + 0x48) + 0x2c), DAT_00c6b270 != iVar1)) {
        DAT_00c6b270 = iVar1;
        if (DAT_00c6b250 != '\0') {
          piVar2 = (int *)(**(code **)(*DAT_00c549c4 + 8))(1100000);
          (**(code **)(*piVar2 + 0x1f0))(0);
          DAT_00c6b250 = '\0';
        }
        iVar3 = (**(code **)(*DAT_00c6b264 + 0x130))(DAT_00c6b264,iVar1);
        if (iVar3 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_20,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
          iVar3 = FUN_006018db(0,local_20,0x52a,local_3c);
          uVar4 = (**(code **)(*DAT_00c6b264 + 0x130))(DAT_00c6b264,iVar1);
          uVar4 = FUN_004b299a(uVar4);
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_58,uVar4);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          pbVar5);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        }
      }
      iVar1 = (**(code **)(**(int **)(in_ECX + 0x90) + 0x11c))
                        (*(int **)(in_ECX + 0x90),*(undefined4 *)(&DAT_00bfe5d8 + param_1 * 4),0,
                         *(undefined4 *)(*(int *)(in_ECX + 0x48) + 0x14),param_2,param_3);
      if (iVar1 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"Engine\\RendPCDX8\\PCDX8RendererDraw.cpp");
        iVar1 = FUN_006018db(0,local_20,0x12a,local_3c);
        uVar4 = (**(code **)(**(int **)(in_ECX + 0x90) + 0x11c))
                          (*(int **)(in_ECX + 0x90),*(undefined4 *)(&DAT_00bfe5d8 + param_1 * 4),0,
                           *(undefined4 *)(*(int *)(in_ECX + 0x48) + 0x14),param_2,param_3);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_58,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar5)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      }
      *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + param_3;
      *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
    }
  }
  return;
}


