/*
 * Program: BF1942_r.exe
 * Function: FUN_006bf4dd
 * Entry: 006bf4dd
 * Naming: address-based
 */


float10 FUN_006bf4dd(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  iVar1 = (**(code **)(*DAT_00c4d2a8 + 0x10))(*param_1);
  fVar4 = (float10)0;
  if (iVar1 == 0) goto LAB_006bf66b;
  iVar2 = param_1[1];
  if (iVar2 == 1) {
    fVar4 = (float10)FUN_006bea03(iVar1,param_1);
    goto LAB_006bf66b;
  }
  if (iVar2 < 2) {
LAB_006bf5f9:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\Io\\ControlMap.cpp");
    iVar1 = FUN_006018db(0,local_24,0x375,local_40);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "invalid mapType detected");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    fVar4 = (float10)0;
  }
  else {
    if (3 < iVar2) {
      if (iVar2 == 4) {
        fVar4 = (float10)FUN_006beebc(iVar1,param_1,param_2);
        goto LAB_006bf66b;
      }
      if (iVar2 != 5) goto LAB_006bf5f9;
      iVar2 = (**(code **)(*DAT_00c4d2a8 + 0x10))(param_1[10]);
      iVar3 = (**(code **)(*DAT_00c4d2a8 + 0x10))(param_1[0xb]);
      if ((iVar3 == 0) || (iVar2 == 0)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_78,"Engine\\Io\\ControlMap.cpp");
        iVar1 = FUN_006018db(2,local_78,0x368,local_5c);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                        "device not found");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
        fVar4 = (float10)(float)fVar4;
        goto LAB_006bf66b;
      }
    }
    fVar4 = (float10)FUN_006bf034(iVar1,param_1,param_2);
  }
LAB_006bf66b:
  if (*(char *)(param_1 + 0x14) != '\0') {
    fVar4 = -fVar4;
  }
  return fVar4;
}


