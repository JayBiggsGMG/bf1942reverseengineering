/*
 * Program: BF1942_r.exe
 * Function: FUN_0056d04c
 * Entry: 0056d04c
 * Naming: address-based
 */


void FUN_0056d04c(char param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 uVar5;
  int *in_ECX;
  int iVar6;
  bool bVar7;
  char *pcVar8;
  undefined4 uVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  iVar6 = (int)param_1;
  local_14 = in_ECX[0xfa];
  iVar3 = in_ECX[0x13];
  if ((iVar6 != local_14) && (local_c = iVar3, local_8 = FUN_006afde3(), (local_8 & 2) == 0)) {
    if ((param_1 < '\x01') || (*(int *)(iVar3 + 0x38c) <= iVar6)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"WorldObjTemplBF\\BFSoldier.cpp");
      iVar3 = FUN_006018db(4,local_4c,0x10ae,local_30);
      this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "enableItem(), wrong index:");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    }
    else {
      piVar2 = (int *)(in_ECX[0xf7] + iVar6 * 4);
      if (*piVar2 != -1) {
        FUN_0056b259(*piVar2);
        iVar3 = thunk_FUN_0042029c();
        if (iVar3 == 0) {
          *(undefined4 *)(iVar6 * 4 + in_ECX[0xf7]) = 0xffffffff;
        }
        else {
          local_10 = *(int *)(*(int *)(iVar3 + 0x4c) + 0x540);
          if (local_10 != -1) {
            FUN_0056b259(*(undefined4 *)(in_ECX[0xf7] + local_10 * 4));
            piVar2 = (int *)thunk_FUN_0042029c();
            if ((piVar2 != (int *)0x0) &&
               (piVar2 = (int *)(**(code **)(*piVar2 + 0xe0))(), 0 < *piVar2)) {
              param_1 = (char)local_10;
            }
          }
          piVar2 = (int *)thunk_FUN_004274c6();
          cVar1 = (**(code **)(*piVar2 + 0x24))();
          if (cVar1 == '\0') {
            return;
          }
          if (in_ECX[0xfa] != -1) {
            (**(code **)(*in_ECX + 0xe4))((char)in_ECX[0xfa]);
          }
          in_ECX[0xfa] = (int)param_1;
          if (((*(char *)((int)in_ECX + 0x5d1) == '\0') && ((int *)in_ECX[0x106] != (int *)0x0)) &&
             (cVar1 = (**(code **)(*(int *)in_ECX[0x106] + 0x50))(), cVar1 == '\0')) {
            FUN_007a9c0b((int)param_1);
          }
        }
      }
    }
    iVar3 = in_ECX[0xfa];
    if (((iVar3 != -1) && (local_14 != iVar3)) &&
       (piVar2 = (int *)(**(code **)(in_ECX[0x47] + 0x14))(iVar3), piVar2 != (int *)0x0)) {
      if (piVar2[0x14] == 0) {
        (**(code **)(*piVar2 + 0x28))(0,1);
        (**(code **)(*in_ECX + 0x7c))(piVar2);
      }
      uVar9 = 0xbf800000;
      if ((char)in_ECX[0xa4] != '\0') {
        uVar9 = *(undefined4 *)(local_c + 0x250);
      }
      FUN_0056a8cf(uVar9);
      piVar2 = (int *)piVar2[0x13];
      in_ECX[0x9c] = piVar2[0xfc];
      in_ECX[0x9d] = piVar2[0xfd];
      in_ECX[0x9e] = piVar2[0xfe];
      in_ECX[0xa2] = 0x3f800000;
      (**(code **)(*piVar2 + 0x14))();
      uVar9 = 1;
      if ((local_8 & 0x40) == 0) {
        if ((local_8 & 0x20) == 0) {
          pcVar8 = "Ub_StandRaiseWeapon";
        }
        else {
          pcVar8 = "Ub_CrouchRaiseWeapon";
        }
      }
      else {
        pcVar8 = "Ub_LieRaiseWeapon";
      }
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         (local_4c,pcVar8);
      uVar5 = std::operator+(local_30,pbVar4);
      FUN_0056a9c7(1,uVar5,uVar9);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      bVar7 = (char)in_ECX[0xa4] != '\0';
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
      FUN_006b0f00(0,bVar7,local_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      FUN_006afbb6(in_ECX[0xa6],bVar7,0xffffffff);
    }
  }
  return;
}


