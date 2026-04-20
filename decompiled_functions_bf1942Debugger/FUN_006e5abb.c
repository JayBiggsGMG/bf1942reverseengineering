/*
 * Program: BF1942_r.exe
 * Function: FUN_006e5abb
 * Entry: 006e5abb
 * Naming: address-based
 */


undefined1
FUN_006e5abb(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int param_2,int param_3,uint param_4)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  DWORD DVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  undefined1 uVar6;
  DWORD DVar7;
  DWORD DVar8;
  LPSECURITY_ATTRIBUTES p_Var9;
  DWORD DVar10;
  HANDLE pvVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [32];
  DWORD local_c;
  DWORD local_8;
  
  thunk_FUN_0049c0f6("Win32FileSystem_open",&DAT_00bfe398);
  FUN_006e4737();
  *(int *)(DAT_00c745f0 + 0x2c) = *(int *)(DAT_00c745f0 + 0x2c) + 1;
  FUN_006a1852(param_1);
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (in_ECX + 0x1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (this,param_1);
  *(uint *)(in_ECX + 0x3c) = param_4;
  *(int *)(in_ECX + 0xc) = param_3;
  if (param_2 == 0) {
    local_8 = 2;
LAB_006e5b4d:
    if (param_3 == 0) {
      local_c = 0x80000000;
    }
    else if (param_3 == 1) {
      local_c = 0xc0000000;
    }
    else {
      if (param_3 != 2) goto LAB_006e5b24;
      local_c = 0x40000000;
    }
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar1 = FUN_00601f37(0x5c);
      FUN_006e556d(uVar1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
    pvVar11 = (HANDLE)0x0;
    DVar10 = 0x80;
    p_Var9 = (LPSECURITY_ATTRIBUTES)0x0;
    DVar7 = 3;
    DVar4 = local_c;
    DVar8 = local_8;
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(this);
    pvVar11 = CreateFileA(pcVar2,DVar4,DVar7,p_Var9,DVar8,DVar10,pvVar11);
    *(HANDLE *)(in_ECX + 0x10) = pvVar11;
    if (pvVar11 != (HANDLE)0xffffffff) {
      if (((param_4 & 1) != 0) && (param_3 != 2)) {
        pvVar11 = (HANDLE)0x0;
        DVar10 = 0x40000080;
        DVar7 = 3;
        p_Var9 = (LPSECURITY_ATTRIBUTES)0x0;
        DVar8 = 3;
        DVar4 = local_c;
        pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(this);
        pvVar11 = CreateFileA(pcVar2,DVar4,DVar8,p_Var9,DVar7,DVar10,pvVar11);
        *(HANDLE *)(in_ECX + 0x14) = pvVar11;
        if (pvVar11 == (HANDLE)0xffffffff) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_48,"Engine\\IoFile\\Win32FileSystem.cpp");
          iVar3 = FUN_006018db(0,local_48,0x1f1,local_2c);
          DVar4 = GetLastError();
          pcVar2 = "\", error: ";
          pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar3 + 0x40),"Error opening async file \"");
          pbVar5 = std::operator<<(pbVar5,param_1);
          pbVar5 = std::operator<<(pbVar5,pcVar2);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,DVar4);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
          goto LAB_006e5b24;
        }
      }
      uVar6 = 1;
      goto LAB_006e5c93;
    }
  }
  else {
    if (param_2 == 1) {
      local_8 = 1;
      goto LAB_006e5b4d;
    }
    if (param_2 == 2) {
      local_8 = 3;
      goto LAB_006e5b4d;
    }
    if (param_2 == 3) {
      local_8 = 4;
      goto LAB_006e5b4d;
    }
  }
LAB_006e5b24:
  uVar6 = 0;
LAB_006e5c93:
  thunk_FUN_0049c128();
  return uVar6;
}


