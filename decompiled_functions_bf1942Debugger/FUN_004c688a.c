/*
 * Program: BF1942_r.exe
 * Function: FUN_004c688a
 * Entry: 004c688a
 * Naming: address-based
 */


void FUN_004c688a(int param_1,char *param_2,uint param_3)

{
  int iVar1;
  char ***pppcVar2;
  char ***pppcVar3;
  size_t sVar4;
  size_t sVar5;
  int in_ECX;
  char *_Format;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [4];
  char **local_40 [5];
  uint local_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [4];
  char **local_24 [5];
  uint local_10;
  int local_c;
  char local_5;
  
  if (*(char *)(in_ECX + 0x1c) == '\0') {
    local_5 = '\0';
    local_c = **(int **)(param_1 + 4);
    if ((int *)local_c != *(int **)(param_1 + 4)) {
      do {
        iVar1 = local_c;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(local_c + 0x10));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(iVar1 + 0x2c));
        if (*(char *)(in_ECX + 0x1d) == '\0') {
LAB_004c6926:
          *(undefined1 *)(in_ECX + 0x1d) = 0;
          pppcVar2 = (char ***)local_24[0];
          if (local_10 < 0x10) {
            pppcVar2 = local_24;
          }
          pppcVar3 = (char ***)local_40[0];
          if (local_2c < 0x10) {
            pppcVar3 = local_40;
          }
          sprintf((char *)(in_ECX + 0xc1e),"\\%s\\%s",pppcVar3,pppcVar2);
          sVar4 = strlen((char *)(in_ECX + 0xc1e));
          sVar5 = strlen(param_2);
          if (param_3 <= sVar4 + sVar5) {
            local_5 = '\x01';
            if (local_2c < 0x10) {
              local_40[0] = (char **)local_40;
            }
            sprintf((char *)(in_ECX + 0x1e),"%s",local_40[0]);
            if (local_10 < 0x10) {
              local_24[0] = (char **)local_24;
            }
            sprintf((char *)(in_ECX + 0x81e),"%s",local_24[0]);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
            break;
          }
          iVar1 = in_ECX + 0xc1e;
          _Format = "%s";
          sVar4 = strlen(param_2);
          sprintf(param_2 + sVar4,_Format,iVar1);
        }
        else {
          pppcVar2 = (char ***)local_40[0];
          if (local_2c < 0x10) {
            pppcVar2 = local_40;
          }
          iVar1 = strcmp((char *)(in_ECX + 0x1e),(char *)pppcVar2);
          if (iVar1 == 0) {
            pppcVar2 = (char ***)local_24[0];
            if (local_10 < 0x10) {
              pppcVar2 = local_24;
            }
            iVar1 = strcmp((char *)(in_ECX + 0x81e),(char *)pppcVar2);
            if (iVar1 == 0) goto LAB_004c6926;
          }
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        thunk_FUN_0041a602();
      } while (local_c != *(int *)(param_1 + 4));
    }
    *(char *)(in_ECX + 0x1d) = local_5;
    if (local_5 == '\0') {
      *(undefined1 *)(in_ECX + 0x1c) = 1;
    }
  }
  else {
    *param_2 = '\0';
    *(undefined1 *)(in_ECX + 0x1c) = 0;
  }
  return;
}


