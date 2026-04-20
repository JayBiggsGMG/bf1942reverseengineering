/*
 * Program: BF1942_r.exe
 * Function: FUN_0072f2d5
 * Entry: 0072f2d5
 * Naming: address-based
 */


void FUN_0072f2d5(int param_1,int param_2,uint param_3)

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
  
  if (*(int *)(in_ECX + 0x34) != 0) {
    if (*(int *)(in_ECX + 0x48) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"m_pCurrentVertexBlock != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\RendPCDX8\\PCDX8RendererDraw.cpp");
      FUN_006018db(3,local_3c,0xe1,local_20);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    if (*(char *)(in_ECX + 0x164) != '\0') {
      FUN_00697fe8();
      if (param_3 == 0) {
        if (param_1 == 1) {
          param_3 = *(uint *)(*(int *)(in_ECX + 0x48) + 0x14);
        }
        else if (param_1 == 2) {
          param_3 = *(uint *)(*(int *)(in_ECX + 0x48) + 0x14) >> 1;
        }
        else if (param_1 == 3) {
          param_3 = *(int *)(*(int *)(in_ECX + 0x48) + 0x14) - 1;
        }
        else if (param_1 == 4) {
          param_3 = *(uint *)(*(int *)(in_ECX + 0x48) + 0x14) / 3;
        }
        else if ((4 < param_1) && (param_1 < 7)) {
          param_3 = *(int *)(*(int *)(in_ECX + 0x48) + 0x14) - 2;
        }
      }
      if ((DAT_00c7459c == 0) &&
         (iVar5 = *(int *)(*(int *)(in_ECX + 0x48) + 0x2c), DAT_00c6b270 != iVar5)) {
        DAT_00c6b270 = iVar5;
        if (DAT_00c6b250 != '\0') {
          piVar1 = (int *)(**(code **)(*DAT_00c549c4 + 8))(1100000);
          (**(code **)(*piVar1 + 0x1f0))(0);
          DAT_00c6b250 = '\0';
        }
        iVar2 = (**(code **)(*DAT_00c6b264 + 0x130))(DAT_00c6b264,iVar5);
        if (iVar2 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_20,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
          iVar2 = FUN_006018db(0,local_20,0x52a,local_3c);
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
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        }
      }
      iVar5 = (**(code **)(**(int **)(in_ECX + 0x90) + 0x118))
                        (*(int **)(in_ECX + 0x90),*(undefined4 *)(&DAT_00bfe5d8 + param_1 * 4),
                         *(int *)(*(int *)(in_ECX + 0x48) + 4) + param_2,param_3);
      if (iVar5 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"Engine\\RendPCDX8\\PCDX8RendererDraw.cpp");
        iVar5 = FUN_006018db(0,local_20,0xff,local_3c);
        uVar3 = (**(code **)(**(int **)(in_ECX + 0x90) + 0x118))
                          (*(int **)(in_ECX + 0x90),*(undefined4 *)(&DAT_00bfe5d8 + param_1 * 4),
                           *(int *)(*(int *)(in_ECX + 0x48) + 4) + param_2,param_3);
        uVar3 = FUN_004b299a(uVar3);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_58,uVar3);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),pbVar4)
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


