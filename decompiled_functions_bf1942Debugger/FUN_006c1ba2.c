/*
 * Program: BF1942_r.exe
 * Function: FUN_006c1ba2
 * Entry: 006c1ba2
 * Naming: address-based
 */


bool FUN_006c1ba2(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  byte bVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  ushort uVar6;
  double dVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_14;
  float local_10;
  float local_c;
  char local_5;
  
  local_14 = in_ECX;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_2,"");
  if (*(int *)(in_ECX + 0x14) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_2,"Error: Syntax error in expression!");
    return false;
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (in_ECX);
  dVar7 = atof(pcVar3);
  local_c = (float)dVar7;
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (in_ECX);
  iVar4 = atoi(pcVar3);
  local_5 = iVar4 != 0;
  if (*(int *)(in_EDX + 0x14) == 0) {
    return (bool)local_5;
  }
  bVar2 = std::operator==(in_ECX,"!");
  if (((bVar2) || (bVar2 = std::operator==(local_14,"not"), bVar2)) &&
     (*(int *)(param_1 + 0x14) == 0)) {
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(in_EDX);
    iVar4 = atoi(pcVar3);
    return iVar4 == 0;
  }
  if (*(int *)(in_EDX + 0x14) != 0) {
    if (*(int *)(param_1 + 0x14) == 0) goto LAB_006c1c6e;
    if (*(int *)(in_EDX + 0x14) != 0) goto LAB_006c1c83;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
LAB_006c1c83:
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_1);
    dVar7 = atof(pcVar3);
    local_10 = (float)dVar7;
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_1);
    iVar4 = atoi(pcVar3);
    bVar2 = std::operator==(in_EDX,"=");
    if (((!bVar2) && (bVar2 = std::operator==(in_EDX,"=="), !bVar2)) &&
       (bVar2 = std::operator==(in_EDX,"equals"), !bVar2)) {
      bVar2 = std::operator==(in_EDX,"!=");
      if ((bVar2) || (bVar2 = std::operator==(in_EDX,"notEquals"), bVar2)) {
        bVar2 = std::operator!=(local_14,param_1);
        return bVar2;
      }
      bVar2 = std::operator==(in_EDX,">");
      if ((bVar2) || (bVar2 = std::operator==(in_EDX,"greaterThan"), bVar2)) {
        uVar6 = (ushort)(local_c < local_10) << 8 | (ushort)(local_c == local_10) << 0xe;
      }
      else {
        bVar2 = std::operator==(in_EDX,">=");
        if ((!bVar2) && (bVar2 = std::operator==(in_EDX,"greaterOrEqualThan"), !bVar2)) {
          bVar2 = std::operator==(in_EDX,"<");
          if ((bVar2) || (bVar2 = std::operator==(in_EDX,"lessThan"), bVar2)) {
            bVar1 = local_c < local_10 |
                    (byte)((ushort)((ushort)(NAN(local_c) || NAN(local_10)) << 10) >> 8);
          }
          else {
            bVar2 = std::operator==(in_EDX,"<=");
            if ((!bVar2) && (bVar2 = std::operator==(in_EDX,"lessOrEqualThan"), !bVar2)) {
              bVar2 = std::operator==(in_EDX,"&");
              if ((bVar2) ||
                 ((bVar2 = std::operator==(in_EDX,"&&"), bVar2 ||
                  (bVar2 = std::operator==(in_EDX,"and"), bVar2)))) {
                if (local_5 == '\0') {
                  return false;
                }
              }
              else {
                bVar2 = std::operator==(in_EDX,"|");
                if (((!bVar2) && (bVar2 = std::operator==(in_EDX,"||"), !bVar2)) &&
                   (bVar2 = std::operator==(in_EDX,"or"), !bVar2)) {
                  pcVar3 = (char *)std::operator+((char *)local_4c,
                                                  (
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)"Error: Unknown operand in expression \"");
                  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)std::operator+(local_30,pcVar3);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::operator=(param_2,pbVar5);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_30);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_4c);
                  return false;
                }
                if (local_5 != '\0') {
                  return true;
                }
              }
              if (iVar4 != 0) {
                return true;
              }
              return false;
            }
            bVar1 = local_c < local_10 | (byte)((ushort)((ushort)(local_c == local_10) << 0xe) >> 8)
            ;
          }
          if ((POPCOUNT(bVar1) & 1U) != 0) {
            return true;
          }
          return false;
        }
        uVar6 = (ushort)(local_c < local_10) << 8;
      }
      if (uVar6 == 0) {
        return true;
      }
      return false;
    }
    bVar2 = std::operator==(local_14,param_1);
    return bVar2;
  }
LAB_006c1c6e:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_2,"Error: Syntax error in expression!");
  return false;
}


