/*
 * Program: BF1942_r.exe
 * Function: FUN_0068f79f
 * Entry: 0068f79f
 * Naming: address-based
 */


void FUN_0068f79f(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  uint uVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int *local_8;
  
  FUN_0068e792();
  FUN_0068d987();
  iVar2 = (**(code **)(*DAT_00c285d4 + 0xc4))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_28,"Engine\\ToolRayTracer\\RayTracer.cpp");
  uVar5 = *(uint *)(iVar2 + 8);
  iVar3 = FUN_006018db(0,local_28,200,local_44);
  pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "Registered objects: ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  local_c = **(int **)(iVar2 + 4);
  if ((int *)local_c != *(int **)(iVar2 + 4)) {
    do {
      local_8 = *(int **)(local_c + 0x10);
      if ((local_8 != (int *)0x0) &&
         (((local_8[0x14] == 0 || (piVar1 = *(int **)(local_8[0x14] + 0x4c), piVar1 == (int *)0x0))
          || (iVar3 = (**(code **)(*piVar1 + 0xc))(), iVar3 != 0x94a7)))) {
        if (((int *)local_8[0x13] != (int *)0x0) &&
           (iVar3 = (**(code **)(*(int *)local_8[0x13] + 0xc))(), iVar3 == 0x94a7)) {
          DAT_00c4cbbc = 1;
          local_8 = (int *)(**(code **)(*local_8 + 0x78))();
          DAT_00c4cbbc = 0;
          if (local_8 == (int *)0x0) goto LAB_0068f8b3;
        }
        FUN_0068eca2(local_8,in_ECX + 4);
      }
LAB_0068f8b3:
      thunk_FUN_0042936f();
    } while (local_c != *(int *)(iVar2 + 4));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_44,"Engine\\ToolRayTracer\\RayTracer.cpp");
  iVar2 = FUN_006018db(0,local_44,0xe0,local_28);
  uVar5 = FUN_0068ba42();
  pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "Objects gathered: ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  for (iVar2 = *(int *)(in_ECX + 8); iVar2 != *(int *)(in_ECX + 0xc); iVar2 = iVar2 + 200) {
    local_c = iVar2;
    FUN_0068e98f(&local_c);
  }
  FUN_0068f2a8(in_ECX + 0x14);
  return;
}


