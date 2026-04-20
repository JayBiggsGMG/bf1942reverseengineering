/*
 * Program: BF1942_r.exe
 * Function: FUN_007456f0
 * Entry: 007456f0
 * Naming: address-based
 */


undefined4 FUN_007456f0(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  undefined4 local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  iVar4 = param_1;
  if (*(int *)(param_1 + 0x14) != 0) {
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00602043(0x2f);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_44,pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    FUN_00743ab0(&param_1,local_44);
    iVar1 = param_1;
    if (param_1 != *(int *)(in_ECX + 0xc)) {
      (**(code **)**(undefined4 **)(param_1 + 0x28))();
      uVar6 = *(undefined4 *)(iVar1 + 0x28);
      goto LAB_00745851;
    }
  }
  uVar6 = 0;
  FUN_004daa00(0);
  FUN_004daa00(0);
  if (*(int *)(iVar4 + 0x14) == 0) {
    FUN_007453a7(param_2,local_18);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60,"");
    cVar2 = FUN_007450e8(local_60,local_18,&local_8,local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    if (cVar2 != '\0') goto LAB_00745799;
    uVar6 = 0;
  }
  else {
    FUN_007453a7(param_2,local_18);
    cVar2 = FUN_007450e8(local_44,local_18,&local_8,local_28);
    if (cVar2 != '\0') {
LAB_00745799:
      iVar4 = thunk_FUN_00494e6c(0x30);
      if (iVar4 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_0076ccdb(in_ECX,local_8,local_28,local_18);
      }
      puVar5 = (undefined4 *)FUN_0074484a(local_44);
      *puVar5 = uVar6;
      iVar4 = *DAT_00c4d2a4;
      std::operator+(local_60,local_44);
      (**(code **)(iVar4 + 0xc))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    }
  }
  FUN_004dd382();
  FUN_004dd382();
LAB_00745851:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  return uVar6;
}


