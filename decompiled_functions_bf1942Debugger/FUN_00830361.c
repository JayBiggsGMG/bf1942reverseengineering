/*
 * Program: BF1942_r.exe
 * Function: FUN_00830361
 * Entry: 00830361
 * Naming: address-based
 */


uint FUN_00830361(int param_1,int *param_2)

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
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  undefined1 local_2c [4];
  int *local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar1 = param_1;
  local_1c = (int *)(**(code **)(*DAT_00d23874 + 0x2c))(param_1);
  *param_2 = 0;
  if (in_ECX[iVar1 + 0x35] <= in_ECX[iVar1 + 0x37]) {
    return CONCAT31((int3)((uint)in_ECX[iVar1 + 0x35] >> 8),1);
  }
  FUN_008302da(iVar1);
  param_1 = 0;
  local_20 = DAT_00d349e0;
  local_28 = in_ECX + iVar1 * 3;
  piVar7 = (int *)0x0;
  if ((undefined4 *)local_28[0x68] != (undefined4 *)0x0) {
    piVar7 = *(int **)local_28[0x68];
  }
  bVar8 = piVar7 == (int *)local_28[0x68];
  do {
    if (bVar8) {
      return (uint)local_28 & 0xffffff00;
    }
    local_18 = piVar7;
    local_24 = FUN_00830e48(*(undefined1 *)(iVar1 + 0xe7 + (int)in_ECX),iVar1);
    param_1 = **(int **)(local_24 + 4);
    while (param_1 != *(int *)(local_24 + 4)) {
      local_10 = *(undefined4 *)(param_1 + 0xc);
      piVar3 = (int *)(**(code **)(*DAT_00d34a3c + 0x18))(local_10);
      uVar4 = (**(code **)(*piVar3 + 0xcc))();
      iVar5 = FUN_007f13a4(uVar4);
      if ((iVar5 == 0) || ((*(uint *)(iVar5 + 0x10) >> 3 & 1) == 0)) {
LAB_008305c0:
        FUN_006183d8();
      }
      else {
        if (iVar5 == -0x24) {
          local_c = 0;
        }
        else {
          local_c = *(undefined4 *)(iVar5 + 0x30);
        }
        iVar5 = *local_20;
        uVar4 = FUN_0082a654();
        iVar5 = (**(code **)(iVar5 + 0x5c))(uVar4);
        piVar7 = local_18;
        if ((local_18[2] & 1 << ((byte)iVar5 & 0x1f)) == 0) goto LAB_008305c0;
        local_14 = local_18[3];
        local_8 = in_ECX[iVar1 + 0x65] + iVar5 * 0xc;
        piVar3 = (int *)FUN_0082ca2b(local_2c,&local_14);
        local_14 = *piVar3;
        if (local_14 == *(int *)(local_8 + 4)) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_64,"routesIter != m_routes[side - 1][group].end()");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_48,"AIStrategicEntity\\AIStrategicArea.cpp");
          local_8 = *(int *)(piVar7[3] + 0xec);
          iVar6 = FUN_006018db(3,local_48,0x408,local_64);
          iVar5 = local_8;
          this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar6 + 0x40),"Ouch, that\'s not good: ");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar5);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
        }
        cVar2 = FUN_00831261(*(undefined1 *)(iVar1 + 0xe7 + (int)in_ECX),iVar1,&param_1);
        if (cVar2 != '\0') {
          iVar5 = (**(code **)(*local_1c + 0x80))(local_10);
          if (iVar5 != in_ECX[0x3b]) {
            (**(code **)(*in_ECX + 0x6c))(iVar1,local_14 + 0x10,local_10);
          }
          iVar5 = FUN_00921ea8();
          in_ECX[iVar1 + 0x37] = iVar5;
          (**(code **)(*local_1c + 0x58))
                    (&param_1,in_ECX[0x3b],local_10,*(undefined1 *)(iVar1 + 0xe7 + (int)in_ECX));
          *param_2 = *param_2 + 1;
        }
        if (in_ECX[iVar1 + 0x35] <= in_ECX[iVar1 + 0x37]) {
          return CONCAT31((int3)((uint)in_ECX[iVar1 + 0x35] >> 8),1);
        }
      }
    }
    piVar7 = (int *)*piVar7;
    bVar8 = piVar7 == (int *)local_28[0x68];
  } while( true );
}


