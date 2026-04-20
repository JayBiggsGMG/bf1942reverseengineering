/*
 * Program: BF1942_r.exe
 * Function: FUN_007445de
 * Entry: 007445de
 * Naming: address-based
 */


void FUN_007445de(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar2 = param_1;
  if (*(int **)(in_ECX + 0x20) != (int *)0x0) {
    iVar4 = **(int **)(in_ECX + 0x20);
    uVar3 = (**(code **)(*param_1 + 0xc))();
    iVar4 = (**(code **)(iVar4 + 0x138))(*(undefined4 *)(in_ECX + 0x20),uVar3);
    if (iVar4 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_58,"Engine\\RendDX8\\DX8ShaderManager.cpp");
      param_1 = (int *)FUN_006018db(0,local_58,0x5a,local_3c);
      iVar4 = **(int **)(in_ECX + 0x20);
      uVar3 = (**(code **)(*piVar2 + 0xc))();
      uVar3 = (**(code **)(iVar4 + 0x138))(*(undefined4 *)(in_ECX + 0x20),uVar3);
      uVar3 = FUN_004b299a(uVar3);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_20,uVar3);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)((int)param_1 + 0x40),
                      pbVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
    DAT_00c74f68 = DAT_00c74f68 + -1;
  }
  param_1 = (int *)**(int **)(in_ECX + 0xc);
  if (param_1 != *(int **)(in_ECX + 0xc)) {
    do {
      iVar4 = (int)param_1;
      if (*(int **)((int)param_1 + 0x28) == piVar2) {
        iVar1 = *DAT_00c4d2a4;
        std::operator+(local_20,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)((int)param_1 + 0xc));
        (**(code **)(iVar1 + 0x14))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        FUN_00743eee(&param_1,iVar4);
        return;
      }
      FUN_007433e7();
    } while (param_1 != (int *)*(int *)(in_ECX + 0xc));
  }
  return;
}


