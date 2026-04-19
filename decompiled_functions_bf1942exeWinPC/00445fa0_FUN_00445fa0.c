// Function: FUN_00445fa0
// Address: 00445fa0


void FUN_00445fa0(void)

{
  int iVar1;
  LSTATUS LVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  HKEY local_120;
  undefined4 local_11c;
  DWORD local_118;
  BYTE local_114 [12];
  DWORD local_108 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_100 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e4 [28];
  CHAR local_c8 [200];
  
  GetLocaleInfoA(0x400,1,local_c8,100);
  sscanf(local_c8,"%x");
  local_11c = 0;
  LVar2 = RegOpenKeyExA((HKEY)0x80000002,"SOFTWARE\\EA GAMES\\Battlefield 1942",0,1,&local_120);
  if (LVar2 == 0) {
    local_118 = 10;
    LVar2 = RegQueryValueExA(local_120,"REGSTR",(LPDWORD)0x0,local_108,local_114,&local_118);
    if (LVar2 == 0) {
      local_114[0] = '0';
      local_114[1] = 0x78;
      sscanf((char *)local_114,"%x");
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_100,"ObjectTemplate.active Em_blood02\n");
  iVar1 = *DAT_009a9420;
  uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4);
  (**(code **)(iVar1 + 4))(local_100,uVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &local_11c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &local_11c,"ObjectTemplate.showInFirstPerson 1\n");
  iVar1 = *DAT_009a9420;
  uVar8 = 1;
  uVar7 = 0;
  uVar6 = 0;
  uVar5 = 0;
  uVar4 = 0;
  uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100);
  (**(code **)(iVar1 + 4))(&local_11c,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &local_11c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffec8);
  return;
}


