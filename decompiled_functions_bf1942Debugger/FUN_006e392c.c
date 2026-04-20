/*
 * Program: BF1942_r.exe
 * Function: FUN_006e392c
 * Entry: 006e392c
 * Naming: address-based
 */


void FUN_006e392c(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  float10 fVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  float local_c;
  float local_8;
  
  uVar2 = FUN_006e228c();
  if (uVar2 < 0xb) {
    fVar4 = (float10)FUN_00602944();
    local_8 = (float)fVar4;
    for (iVar3 = *(int *)(in_ECX + 0x30); iVar3 != *(int *)(in_ECX + 0x34); iVar3 = iVar3 + 0x20) {
      cVar1 = FUN_00601d45();
      if (cVar1 != '\0') {
        *(float *)(iVar3 + 0x1c) = local_8;
        return;
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_28,param_1);
    local_c = local_8;
    FUN_006e380b(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  return;
}


