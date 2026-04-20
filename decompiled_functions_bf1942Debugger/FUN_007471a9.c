/*
 * Program: BF1942_r.exe
 * Function: FUN_007471a9
 * Entry: 007471a9
 * Naming: address-based
 */


void FUN_007471a9(int *param_1)

{
  int *piVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int *piVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendPCDX8\\PCDX8VertexBlockMapper.cpp");
    iVar2 = FUN_006018db(0,local_3c,0x90,local_20);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,"releaseVertexBlock: null param.");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  else {
    for (piVar4 = *(int **)(in_ECX + 0x30); piVar4 != *(int **)(in_ECX + 0x34); piVar4 = piVar4 + 1)
    {
      if ((int *)*piVar4 == param_1) {
        FUN_00747034(&param_1,piVar4);
        iVar2 = (**(code **)(*piVar1 + 0x50))();
        *(int *)(in_ECX + 0x3c) = *(int *)(in_ECX + 0x3c) - iVar2;
        (**(code **)(**(int **)(in_ECX + 0x14) + 0x44))(piVar1);
        return;
      }
    }
  }
  return;
}


