/*
 * Program: BF1942_r.exe
 * Function: FUN_004c6a16
 * Entry: 004c6a16
 * Naming: address-based
 */


void FUN_004c6a16(int param_1,int param_2,char *param_3,uint param_4)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  char ***pppcVar4;
  char ***pppcVar5;
  int in_ECX;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [4];
  char **local_4c [5];
  uint local_38;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [4];
  char **local_30 [5];
  uint local_1c;
  char local_18 [12];
  int local_c;
  char local_5;
  
  if (*(char *)(in_ECX + 0x1c) == '\0') {
    local_5 = '\0';
    local_c = **(int **)(param_1 + 4);
    if ((int *)local_c != *(int **)(param_1 + 4)) {
      do {
        iVar1 = local_c;
        sprintf(local_18,"%d",*(undefined4 *)(local_c + 0xc));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_50,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(iVar1 + 0x10));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_34,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(iVar1 + 0x2c));
        if (*(char *)(in_ECX + 0x1d) == '\0') {
LAB_004c6add:
          *(undefined1 *)(in_ECX + 0x1d) = 0;
          pppcVar4 = (char ***)local_30[0];
          if (local_1c < 0x10) {
            pppcVar4 = local_30;
          }
          pppcVar5 = (char ***)local_4c[0];
          if (local_38 < 0x10) {
            pppcVar5 = local_4c;
          }
          sprintf((char *)(in_ECX + 0xc1e),"\\%s_%s\\%s",pppcVar5,local_18,pppcVar4);
          sVar2 = strlen((char *)(in_ECX + 0xc1e));
          sVar3 = strlen(param_3);
          if (param_4 <= sVar2 + sVar3) {
            local_5 = '\x01';
            pppcVar4 = (char ***)local_4c[0];
            if (local_38 < 0x10) {
              pppcVar4 = local_4c;
            }
            sprintf((char *)(in_ECX + 0x1e),"%s",pppcVar4);
            sprintf((char *)(in_ECX + 0x41e),"%s",local_18);
            pppcVar4 = (char ***)local_30[0];
            if (local_1c < 0x10) {
              pppcVar4 = local_30;
            }
            sprintf((char *)(in_ECX + 0x81e),"%s",pppcVar4);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
            break;
          }
          iVar1 = in_ECX + 0xc1e;
          pcVar6 = "%s";
          sVar2 = strlen(param_3);
          sprintf(param_3 + sVar2,pcVar6,iVar1);
        }
        else {
          pppcVar4 = (char ***)local_4c[0];
          if (local_38 < 0x10) {
            pppcVar4 = local_4c;
          }
          iVar1 = strcmp((char *)(in_ECX + 0x1e),(char *)pppcVar4);
          if ((iVar1 == 0) && (iVar1 = strcmp((char *)(in_ECX + 0x41e),local_18), iVar1 == 0)) {
            pppcVar4 = (char ***)local_30[0];
            if (local_1c < 0x10) {
              pppcVar4 = local_30;
            }
            iVar1 = strcmp((char *)(in_ECX + 0x81e),(char *)pppcVar4);
            if (iVar1 == 0) goto LAB_004c6add;
          }
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
        thunk_FUN_0041a602();
      } while (local_c != *(int *)(param_1 + 4));
    }
    *(char *)(in_ECX + 0x1d) = local_5;
    if ((local_5 == '\0') &&
       (local_c = **(int **)(param_2 + 4), (int *)local_c != *(int **)(param_2 + 4))) {
      do {
        iVar1 = local_c;
        sprintf(local_18,"%d",*(undefined4 *)(local_c + 0xc));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_50,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(iVar1 + 0x10));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_34,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(iVar1 + 0x2c));
        if (*(char *)(in_ECX + 0x1d) == '\0') {
LAB_004c6c38:
          *(undefined1 *)(in_ECX + 0x1d) = 0;
          pppcVar4 = (char ***)local_30[0];
          if (local_1c < 0x10) {
            pppcVar4 = local_30;
          }
          pppcVar5 = (char ***)local_4c[0];
          if (local_38 < 0x10) {
            pppcVar5 = local_4c;
          }
          sprintf((char *)(in_ECX + 0xc1e),"\\%s_%s\\%s",pppcVar5,local_18,pppcVar4);
          sVar2 = strlen((char *)(in_ECX + 0xc1e));
          sVar3 = strlen(param_3);
          if (param_4 <= sVar2 + sVar3) {
            if (local_38 < 0x10) {
              local_4c[0] = (char **)local_4c;
            }
            sprintf((char *)(in_ECX + 0x1e),"%s",local_4c[0]);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
            break;
          }
          iVar1 = in_ECX + 0xc1e;
          pcVar6 = "%s";
          sVar2 = strlen(param_3);
          sprintf(param_3 + sVar2,pcVar6,iVar1);
        }
        else {
          pppcVar4 = (char ***)local_4c[0];
          if (local_38 < 0x10) {
            pppcVar4 = local_4c;
          }
          iVar1 = strcmp((char *)(in_ECX + 0x1e),(char *)pppcVar4);
          if (iVar1 == 0) goto LAB_004c6c38;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
        thunk_FUN_0041a602();
      } while (local_c != *(int *)(param_2 + 4));
    }
    *(char *)(in_ECX + 0x1d) = local_5;
    if (local_5 == '\0') {
      *(undefined1 *)(in_ECX + 0x1c) = 1;
    }
  }
  else {
    *param_3 = '\0';
    *(undefined1 *)(in_ECX + 0x1c) = 0;
  }
  return;
}


