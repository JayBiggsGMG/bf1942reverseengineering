/*
 * Program: BF1942_r.exe
 * Function: FUN_008953f8
 * Entry: 008953f8
 * Naming: address-based
 */


void FUN_008953f8(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *in_ECX;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  int local_8;
  
  local_c = (**(code **)(*(int *)*in_ECX + 0xdc))();
  uVar4 = in_ECX[3];
  FUN_007ff5c1(uVar4);
  local_8 = FUN_00800727(uVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_28,"AIStrategic\\SAI.cpp");
  iVar1 = FUN_006018db(0,local_28,0xda1,local_44);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),"Remove");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  uVar4 = in_ECX[1];
  FUN_007ff5c1(uVar4);
  iVar2 = FUN_00800727(uVar4);
  iVar1 = param_1;
  if (iVar2 == 0) {
    if (local_8 == 0) {
      if (in_ECX[3] != -1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"m_currentlyOccupiedSquare == -1");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"AIStrategic\\SAI.cpp");
        FUN_006018db(3,local_44,0xdba,local_28);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      goto LAB_0089559e;
    }
    piVar3 = (int *)FUN_00619910(&param_1,&local_c);
    if (*piVar3 != *(int *)(iVar1 + 0xfc)) {
      FUN_00892cf7(1,iVar1);
    }
  }
  else {
    FUN_008925ef(iVar2,1,param_1);
    if (local_8 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"sob != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"AIStrategic\\SAI.cpp");
      FUN_006018db(3,local_44,0xda8,local_28);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
  }
  FUN_008314e0(&param_1,local_c,*(undefined4 *)(iVar1 + 0x214));
LAB_0089559e:
  piVar3 = (int *)FUN_00619910(&param_1,&local_c);
  if (*piVar3 != *(int *)(iVar1 + 0x50)) {
    FUN_0061918c(&param_1,*piVar3);
  }
  return;
}


