/*
 * Program: BF1942_r.exe
 * Function: FUN_008305f4
 * Entry: 008305f4
 * Naming: address-based
 */


int FUN_008305f4(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *in_ECX;
  int *piVar7;
  bool bVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  undefined1 local_30 [4];
  int *local_2c;
  int local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  iVar1 = param_2;
  local_24 = (int *)(**(code **)(*DAT_00d23874 + 0x2c))(param_2);
  local_c = 0;
  param_2 = 0;
  local_1c = DAT_00d349e0;
  FUN_008302da(iVar1);
  local_2c = in_ECX + iVar1 * 3;
  piVar7 = (int *)0x0;
  if ((undefined4 *)local_2c[0x68] != (undefined4 *)0x0) {
    piVar7 = *(int **)local_2c[0x68];
  }
  bVar8 = piVar7 == (int *)local_2c[0x68];
LAB_0083083b:
  if (bVar8) {
    return local_c;
  }
  local_20 = piVar7;
  local_28 = FUN_00830e48(*(undefined1 *)(iVar1 + 0xe7 + (int)in_ECX),iVar1);
  param_2 = **(int **)(local_28 + 4);
LAB_00830827:
  do {
    if (param_2 == *(int *)(local_28 + 4)) break;
    local_18 = *(undefined4 *)(param_2 + 0xc);
    piVar3 = (int *)(**(code **)(*DAT_00d34a3c + 0x18))(local_18);
    uVar4 = (**(code **)(*piVar3 + 0xcc))();
    iVar5 = FUN_007f13a4(uVar4);
    if ((iVar5 != 0) && ((*(uint *)(iVar5 + 0x10) >> 3 & 1) != 0)) {
      if (iVar5 == -0x24) {
        local_10 = 0;
      }
      else {
        local_10 = *(undefined4 *)(iVar5 + 0x30);
      }
      iVar5 = *local_1c;
      uVar4 = FUN_0082a654();
      iVar5 = (**(code **)(iVar5 + 0x5c))(uVar4);
      piVar7 = local_20;
      if ((local_20[2] & 1 << ((byte)iVar5 & 0x1f)) != 0) {
        local_14 = local_20[3];
        local_8 = in_ECX[iVar1 + 0x65] + iVar5 * 0xc;
        piVar3 = (int *)FUN_0082ca2b(local_30,&local_14);
        local_14 = *piVar3;
        if (local_14 == *(int *)(local_8 + 4)) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_4c,"routesIter != m_routes[side - 1][group].end()");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_68,"AIStrategicEntity\\AIStrategicArea.cpp");
          local_8 = *(int *)(piVar7[3] + 0xec);
          iVar6 = FUN_006018db(3,local_68,0x469,local_4c);
          iVar5 = local_8;
          this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar6 + 0x40),"Ouch, that\'s not good: ");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar5);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
        }
        cVar2 = FUN_00831261(*(undefined1 *)(iVar1 + 0xe7 + (int)in_ECX),iVar1,&param_2);
        if (cVar2 != '\0') {
          (**(code **)(*in_ECX + 0x6c))(iVar1,local_14 + 0x10,local_18);
          iVar5 = FUN_00921ea8();
          in_ECX[iVar1 + 0x37] = iVar5;
          (**(code **)(*local_24 + 0x58))
                    (&param_2,in_ECX[0x3b],local_18,*(undefined1 *)(iVar1 + 0xe7 + (int)in_ECX));
          local_c = local_c + 1;
          if (param_1 <= local_c) {
            return local_c;
          }
          goto LAB_00830827;
        }
      }
    }
    FUN_006183d8();
  } while( true );
  piVar7 = (int *)*piVar7;
  bVar8 = piVar7 == (int *)local_2c[0x68];
  goto LAB_0083083b;
}


