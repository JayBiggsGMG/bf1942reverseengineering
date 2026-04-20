/*
 * Program: BF1942_r.exe
 * Function: FUN_005e082f
 * Entry: 005e082f
 * Naming: address-based
 */


void FUN_005e082f(int *param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int *in_ECX;
  int *piVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char local_114 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  local_8 = 0;
  piVar6 = (int *)in_ECX[0x7c];
  if (piVar6 != (int *)in_ECX[0x7d]) {
    do {
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)*piVar6
      ;
      if (*(int *)(this + 0x20) < 1) {
        piVar1 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))();
      }
      else {
        DAT_00bfdb68 = DAT_00bfdb68 + 1;
        if (*(int *)(this + 0x20) < DAT_00bfdb68) {
          DAT_00bfdb68 = 1;
        }
        iVar3 = DAT_00bfdb68;
        pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(this);
        sprintf(local_114,"%s%d",pcVar2,iVar3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_78,local_114);
        this = local_78;
        piVar1 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
      }
      if (piVar1 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"Engine\\WorldObjTemplBase\\BundleTemplate.cpp");
        iVar3 = FUN_006018db(4,local_24,0x91,local_40);
        pcVar2 = (char *)*piVar6;
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*in_ECX + 0x14))(" addBundleChilds() template not found:");
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),pbVar4);
        pbVar5 = std::operator<<(pbVar5,pcVar2);
        std::operator<<(pbVar5,this);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      }
      else {
        (**(code **)(*piVar1 + 0x2c))();
        piVar1 = (int *)thunk_FUN_0042029c();
        if (piVar1 == (int *)0x0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_94,"playChild");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_5c,"Engine\\WorldObjTemplBase\\BundleTemplate.cpp");
          iVar3 = FUN_006018db(3,local_5c,0x85,local_94);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          "Child must be a player object!");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
        }
        (**(code **)(*piVar1 + 0xa8))(local_8);
        (**(code **)(*param_1 + 0x7c))(piVar1);
        (**(code **)(*piVar1 + 0x74))(*piVar6 + 0x24);
        (**(code **)(*piVar1 + 0x10))();
      }
      piVar6 = piVar6 + 1;
      local_8 = local_8 + 1;
    } while (piVar6 != (int *)in_ECX[0x7d]);
  }
  return;
}


