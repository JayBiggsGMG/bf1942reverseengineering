/*
 * Program: BF1942_r.exe
 * Function: FUN_00733592
 * Entry: 00733592
 * Naming: address-based
 */


undefined4 FUN_00733592(undefined4 param_1,void *param_2,int param_3)

{
  bool bVar1;
  char *pcVar2;
  hostent *phVar3;
  uint uVar4;
  int *in_ECX;
  undefined4 uVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  undefined1 local_30 [20];
  undefined2 local_1c;
  u_short local_1a;
  undefined1 local_18 [12];
  u_short local_c [2];
  ulong local_8;
  
  FUN_006a55d5();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  (**(code **)(*in_ECX + 0x20))(param_1,local_4c,local_c);
  iVar6 = 0;
  memset(&local_1c,0,0x10);
  local_1c = 2;
  bVar1 = std::operator==(local_4c,"");
  if (bVar1) {
    local_8 = 0xffffffff;
LAB_0073360b:
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_4c);
    phVar3 = gethostbyname(pcVar2);
    if (phVar3 == (hostent *)0x0) {
      memset(param_2,0,0x10);
      uVar5 = 1;
      goto LAB_007336fd;
    }
    if (0 < (int)phVar3->h_length / 4) {
      do {
        memcpy(local_18,phVar3->h_addr_list[iVar6],4);
        local_1a = htons(local_c[0]);
        if (iVar6 == 0) {
          memcpy(param_2,&local_1c,0x10);
          if (param_3 == 0) break;
        }
        else {
          memcpy(local_30,&local_1c,0x10);
          FUN_0073333d(*(undefined4 *)(param_3 + 4),local_30);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)phVar3->h_length / 4);
    }
  }
  else {
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_4c);
    local_8 = inet_addr(pcVar2);
    if (local_8 == 0xffffffff) goto LAB_0073360b;
    uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      (local_4c);
    if (0xf < uVar4) {
      uVar5 = 2;
      goto LAB_007336fd;
    }
    memcpy(local_18,&local_8,4);
    local_1a = htons(local_c[0]);
    memcpy(param_2,&local_1c,0x10);
  }
  uVar5 = 0;
LAB_007336fd:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  return uVar5;
}


