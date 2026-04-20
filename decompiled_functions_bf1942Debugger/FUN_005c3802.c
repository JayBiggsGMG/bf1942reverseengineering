/*
 * Program: BF1942_r.exe
 * Function: FUN_005c3802
 * Entry: 005c3802
 * Naming: address-based
 */


void FUN_005c3802(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((*(byte *)(in_ECX + 0xf8) & 8) == 0) {
    if ((*(byte *)(in_ECX + 0xf8) & 1) == 0) {
      iVar1 = (**(code **)(*DAT_00c4cf78 + 0x10))(0x2c);
      if (iVar1 != 0) {
        piVar2 = (int *)FUN_005f80d4();
        goto LAB_005c3873;
      }
    }
    else {
      iVar1 = (**(code **)(*DAT_00c4cf60 + 0x10))(0xe4);
      if (iVar1 != 0) {
        piVar2 = (int *)FUN_005f57f3();
        goto LAB_005c3873;
      }
    }
  }
  else {
    iVar1 = (**(code **)(*DAT_00c4cfa8 + 0x10))(0x7c);
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_005f8732();
      goto LAB_005c3873;
    }
  }
  piVar2 = (int *)0x0;
LAB_005c3873:
  (**(code **)(*param_1 + 0x20))(0xc42c,piVar2);
  (**(code **)(*piVar2 + 0xc))(param_1);
  (**(code **)(*piVar2 + 0x70))(*(undefined1 *)(in_ECX + 0xf9));
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(in_ECX + 0x100));
  if (DAT_00c285cc == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\WorldObjTemplBase\\SimpleObjectTemplate.cpp");
    iVar1 = FUN_006018db(4,local_3c,0x14e,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "No responsePhysicsManager allocated.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  else {
    (**(code **)(*DAT_00c285cc + 0xc))(param_1);
  }
  return;
}


