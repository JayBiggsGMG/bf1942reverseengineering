/*
 * Program: BF1942_r.exe
 * Function: FUN_00471bb5
 * Entry: 00471bb5
 * Naming: address-based
 */


int FUN_00471bb5(void)

{
  LSTATUS LVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  char *pcVar4;
  BYTE local_58 [40];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  int local_14;
  DWORD local_10 [2];
  HKEY local_8;
  
  if (*(int *)(in_ECX + 0xa14) != 9) {
    return *(int *)(in_ECX + 0xa14);
  }
  local_14 = in_ECX;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  local_10[1] = 0x28;
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,"SOFTWARE\\EA GAMES\\Battlefield 1942",0,0x20019,&local_8);
  iVar3 = 1;
  if (LVar1 == 0) {
    local_10[0] = 1;
    LVar1 = RegQueryValueExA(local_8,"LANGUAGE",(LPDWORD)0x0,local_10,local_58,local_10 + 1);
    RegCloseKey(local_8);
    if (LVar1 == 0) {
      pcVar4 = (char *)local_58;
      goto LAB_00471c43;
    }
  }
  pcVar4 = "English";
LAB_00471c43:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_30,pcVar4);
  iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (local_30,"English");
  if (iVar2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(local_30,"French");
    if (iVar2 == 0) {
      iVar3 = 2;
    }
    else {
      iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(local_30,"Italian");
      if (iVar2 == 0) {
        iVar3 = 3;
      }
      else {
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_30,"German");
        if (iVar2 != 0) {
          iVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare(local_30,"Spanish");
          if (iVar3 == 0) {
            iVar3 = 4;
          }
          else {
            iVar3 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    compare(local_30,"Japanese");
            if (iVar3 == 0) {
              iVar3 = 6;
            }
            else {
              iVar3 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      compare(local_30,"Korean");
              if (iVar3 == 0) {
                iVar3 = 7;
              }
              else {
                iVar3 = std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::compare(local_30,"Chinese");
                iVar3 = (-(uint)(iVar3 != 0) & 0xfffffff8) + 8;
              }
            }
          }
        }
      }
    }
  }
  *(int *)(local_14 + 0xa14) = iVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  return iVar3;
}


