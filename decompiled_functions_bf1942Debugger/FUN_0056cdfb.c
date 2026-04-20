/*
 * Program: BF1942_r.exe
 * Function: FUN_0056cdfb
 * Entry: 0056cdfb
 * Naming: address-based
 */


void FUN_0056cdfb(char param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined4 uVar6;
  int *in_ECX;
  int iVar7;
  bool bVar8;
  char *pcVar9;
  undefined4 uVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  uint local_8;
  
  iVar7 = (int)param_1;
  iVar3 = in_ECX[0x13];
  if (iVar7 == in_ECX[0xfa]) {
    return;
  }
  local_c = iVar3;
  local_8 = FUN_006afde3();
  if ((local_8 & 2) != 0) {
    return;
  }
  if ((param_1 < '\x01') || (*(int *)(iVar3 + 0x38c) <= iVar7)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"WorldObjTemplBF\\BFSoldier.cpp");
    iVar4 = FUN_006018db(2,local_44,0x101d,local_28);
    iVar3 = iVar7;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                           "enableItem(), wrong index??");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  else {
    piVar2 = (int *)(in_ECX[0xf7] + iVar7 * 4);
    if (*piVar2 == -1) goto LAB_0056cf23;
    FUN_0056b259(*piVar2);
    iVar3 = thunk_FUN_0042029c();
    if (iVar3 == 0) {
      *(undefined4 *)(iVar7 * 4 + in_ECX[0xf7]) = 0xffffffff;
      goto LAB_0056cf23;
    }
    piVar2 = (int *)thunk_FUN_004274c6();
    cVar1 = (**(code **)(*piVar2 + 0x24))();
    if (cVar1 == '\0') {
      return;
    }
  }
  if (in_ECX[0xfa] != -1) {
    (**(code **)(*in_ECX + 0xe4))((char)in_ECX[0xfa]);
  }
  in_ECX[0xfa] = iVar7;
LAB_0056cf23:
  if ((in_ECX[0xfa] != -1) &&
     (piVar2 = (int *)(**(code **)(in_ECX[0x47] + 0x14))(in_ECX[0xfa]), piVar2 != (int *)0x0)) {
    if (piVar2[0x14] == 0) {
      (**(code **)(*piVar2 + 0x28))(0,1);
      (**(code **)(*in_ECX + 0x7c))(piVar2);
    }
    uVar10 = 0xbf800000;
    if ((char)in_ECX[0xa4] != '\0') {
      uVar10 = *(undefined4 *)(local_c + 0x250);
    }
    FUN_0056a8cf(uVar10);
    piVar2 = (int *)piVar2[0x13];
    in_ECX[0x9c] = piVar2[0xfc];
    in_ECX[0x9d] = piVar2[0xfd];
    in_ECX[0x9e] = piVar2[0xfe];
    in_ECX[0xa2] = 0x3f800000;
    (**(code **)(*piVar2 + 0x14))();
    uVar10 = 0;
    if ((local_8 & 0x40) == 0) {
      if ((local_8 & 0x20) == 0) {
        pcVar9 = "Ub_StandRaiseWeapon";
      }
      else {
        pcVar9 = "Ub_CrouchRaiseWeapon";
      }
    }
    else {
      pcVar9 = "Ub_LieRaiseWeapon";
    }
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       (local_44,pcVar9);
    uVar6 = std::operator+(local_28,pbVar5);
    FUN_0056a9c7(1,uVar6,uVar10);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    bVar8 = (char)in_ECX[0xa4] != '\0';
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    FUN_006b0f00(0,bVar8,local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    FUN_006afbb6(in_ECX[0xa6],bVar8,0xffffffff);
  }
  return;
}


