// Function: FUN_00442cc0
// Address: 00442cc0


int __fastcall FUN_00442cc0(int param_1)

{
  LSTATUS LVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  HKEY local_50;
  DWORD local_4c [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [20];
  uint local_30;
  BYTE local_28 [40];
  
  if (*(int *)(param_1 + 0xa14) != 9) {
    return *(int *)(param_1 + 0xa14);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  local_4c[0] = 0x28;
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,"SOFTWARE\\EA GAMES\\Battlefield 1942",0,0x20019,&local_50)
  ;
  if (LVar1 == 0) {
    local_4c[1] = 1;
    LVar1 = RegQueryValueExA(local_50,"LANGUAGE",(LPDWORD)0x0,local_4c + 1,local_28,local_4c);
    RegCloseKey(local_50);
    if (LVar1 == 0) {
      pcVar4 = (char *)local_28;
      goto LAB_00442d56;
    }
  }
  pcVar4 = "English";
LAB_00442d56:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_44,pcVar4);
  pcVar4 = "English";
  do {
    pcVar3 = pcVar4;
    pcVar4 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (local_44,0,local_30,"English",(uint)(pcVar3 + -0x8d1bf8));
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    pcVar4 = "French";
    do {
      pcVar3 = pcVar4;
      pcVar4 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(local_44,0,local_30,"French",(uint)(pcVar3 + -0x8d1bf0));
    if (iVar2 == 0) {
      iVar2 = 2;
    }
    else {
      pcVar4 = "Italian";
      do {
        pcVar3 = pcVar4;
        pcVar4 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(local_44,0,local_30,"Italian",(uint)(pcVar3 + -0x8d1be8));
      if (iVar2 == 0) {
        iVar2 = 3;
      }
      else {
        pcVar4 = "German";
        do {
          pcVar3 = pcVar4;
          pcVar4 = pcVar3 + 1;
        } while (*pcVar3 != '\0');
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_44,0,local_30,"German",(uint)(pcVar3 + -0x8d1be0));
        if (iVar2 == 0) {
          iVar2 = 1;
        }
        else {
          pcVar4 = "Spanish";
          do {
            pcVar3 = pcVar4;
            pcVar4 = pcVar3 + 1;
          } while (*pcVar3 != '\0');
          iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare(local_44,0,local_30,"Spanish",(uint)(pcVar3 + -0x8d1bd8));
          if (iVar2 == 0) {
            iVar2 = 4;
          }
          else {
            pcVar4 = "Japanese";
            do {
              pcVar3 = pcVar4;
              pcVar4 = pcVar3 + 1;
            } while (*pcVar3 != '\0');
            iVar2 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    compare(local_44,0,local_30,"Japanese",(uint)(pcVar3 + -0x8d1bcc));
            if (iVar2 == 0) {
              iVar2 = 6;
            }
            else {
              pcVar4 = "Korean";
              do {
                pcVar3 = pcVar4;
                pcVar4 = pcVar3 + 1;
              } while (*pcVar3 != '\0');
              iVar2 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      compare(local_44,0,local_30,"Korean",(uint)(pcVar3 + -0x8d1bc4));
              if (iVar2 == 0) {
                iVar2 = 7;
              }
              else {
                pcVar4 = "Chinese";
                do {
                  pcVar3 = pcVar4;
                  pcVar4 = pcVar3 + 1;
                } while (*pcVar3 != '\0');
                iVar2 = std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::compare(local_44,0,local_30,"Chinese",(uint)(pcVar3 + -0x8d1bbc));
                iVar2 = (-(uint)(iVar2 != 0) & 0xfffffff8) + 8;
              }
            }
          }
        }
      }
    }
  }
  *(int *)(param_1 + 0xa14) = iVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  return iVar2;
}


