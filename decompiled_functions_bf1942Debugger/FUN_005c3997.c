/*
 * Program: BF1942_r.exe
 * Function: FUN_005c3997
 * Entry: 005c3997
 * Naming: address-based
 */


void FUN_005c3997(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((*(byte *)(in_ECX + 0xf8) & 1) == 0) {
    iVar1 = (**(code **)(*DAT_00c4cf90 + 0x10))(0x10);
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005f8424();
    }
    (**(code **)(*piVar2 + 0xc))(param_1);
    (**(code **)(*param_1 + 0x20))(0xc422,piVar2);
    return;
  }
  if ((*(byte *)(in_ECX + 0xf8) & 8) == 0) {
    iVar1 = (**(code **)(*DAT_00c4c5ac + 0x10))(0x98);
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005b5e69();
    }
    (**(code **)(*piVar2 + 0xc))(param_1);
    (**(code **)(*param_1 + 0x20))(0xc422,piVar2);
    (**(code **)(*param_1 + 0x28))(8,0);
    (**(code **)(*piVar2 + 0x94))(*(undefined4 *)(in_ECX + 0xcc));
    (**(code **)(*piVar2 + 0x88))(in_ECX + 0xd0);
    (**(code **)(*piVar2 + 0x9c))(*(undefined4 *)(in_ECX + 0xdc));
    (**(code **)(*piVar2 + 0xa4))(in_ECX + 0xe0);
    (**(code **)(*piVar2 + 0xac))(in_ECX + 0xec);
    if (DAT_00c285c8 != (int *)0x0) goto LAB_005c3b68;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\WorldObjTemplBase\\SimpleObjectTemplate.cpp");
    iVar1 = FUN_006018db(4,local_20,0x18c,local_3c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "No physicsNodeManager allocated.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    this = local_3c;
  }
  else {
    iVar1 = (**(code **)(*DAT_00c4cfb0 + 0x10))(0x50);
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005f9080();
    }
    (**(code **)(*piVar2 + 0xc))(param_1);
    (**(code **)(*param_1 + 0x20))(0xc422,piVar2);
    (**(code **)(*param_1 + 0x28))(8,0);
    (**(code **)(*piVar2 + 0x94))(*(undefined4 *)(in_ECX + 0xcc));
    (**(code **)(*piVar2 + 0x88))(in_ECX + 0xd0);
    (**(code **)(*piVar2 + 0x9c))(*(undefined4 *)(in_ECX + 0xdc));
    (**(code **)(*piVar2 + 0xac))(in_ECX + 0xec);
    if (DAT_00c285c8 != (int *)0x0) {
LAB_005c3b68:
      (**(code **)(*DAT_00c285c8 + 0xc))(piVar2);
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\WorldObjTemplBase\\SimpleObjectTemplate.cpp");
    iVar1 = FUN_006018db(4,local_3c,0x178,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "No physicsNodeManager allocated.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    this = local_20;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  return;
}


