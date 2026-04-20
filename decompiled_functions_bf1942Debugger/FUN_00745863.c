/*
 * Program: BF1942_r.exe
 * Function: FUN_00745863
 * Entry: 00745863
 * Naming: address-based
 */


undefined4 FUN_00745863(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined1 local_18 [16];
  undefined4 local_8;
  
  FUN_00602043(0x2f);
  FUN_00743af3(&param_1,local_34);
  iVar2 = param_1;
  if (param_1 == *(int *)(in_ECX + 0x18)) {
    uVar4 = 0;
    FUN_004daa00(0);
    cVar1 = FUN_007452b2(local_34,&local_8,local_18);
    if (cVar1 != '\0') {
      iVar2 = thunk_FUN_00494e6c(0x20);
      if (iVar2 != 0) {
        uVar4 = FUN_0076cbf8(in_ECX,local_8,local_18);
      }
      puVar3 = (undefined4 *)FUN_00744885(local_34);
      *puVar3 = uVar4;
      iVar2 = *DAT_00c4d2a4;
      std::operator+(local_50,local_34);
      (**(code **)(iVar2 + 0xc))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    }
    FUN_004dd382();
  }
  else {
    (**(code **)**(undefined4 **)(param_1 + 0x28))();
    uVar4 = *(undefined4 *)(iVar2 + 0x28);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  return uVar4;
}


