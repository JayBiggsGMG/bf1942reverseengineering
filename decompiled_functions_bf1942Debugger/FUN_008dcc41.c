/*
 * Program: BF1942_r.exe
 * Function: FUN_008dcc41
 * Entry: 008dcc41
 * Naming: address-based
 */


void FUN_008dcc41(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  void *pvVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  uint local_8;
  
  local_8 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,param_1);
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  iVar5 = 1 << ((byte)(param_3 + -6) & 0x1f);
  *(int *)(in_ECX + 0x28) = param_3 + -6;
  iVar1 = 1 << ((byte)(param_4 + -6) & 0x1f);
  *(int *)(in_ECX + 0x24) = param_2;
  *(int *)(in_ECX + 0x2c) = param_4 + -6;
  *(int *)(in_ECX + 0x30) = iVar5;
  *(int *)(in_ECX + 0x34) = iVar1;
  iVar1 = iVar1 * iVar5;
  iVar5 = *(int *)(param_2 + 0xc508);
  pvVar2 = (void *)thunk_FUN_00494ed3(iVar1 * 0x10);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar2,0x10,iVar1,(_func_void_ptr_void_ptr *)&LAB_008dcc2e);
  }
  *(void **)(in_ECX + 0x1c) = pvVar2;
  iVar1 = thunk_FUN_00494e6c(0x68);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_40,(char *)param_1);
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(this);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,pcVar3);
    local_8 = 3;
    uVar4 = FUN_0080595d(local_24,iVar5 + 1,1,6,param_3,param_4);
  }
  *(undefined4 *)(in_ECX + 0x20) = uVar4;
  if ((local_8 & 2) != 0) {
    local_8 = local_8 & 0xfffffffd;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  if ((local_8 & 1) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  return;
}


