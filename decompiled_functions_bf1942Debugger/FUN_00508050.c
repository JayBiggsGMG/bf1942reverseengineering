/*
 * Program: BF1942_r.exe
 * Function: FUN_00508050
 * Entry: 00508050
 * Naming: address-based
 */


void FUN_00508050(int *param_1,int param_2,size_t param_3,undefined1 param_4)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  undefined4 *in_ECX;
  ushort uVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  in_ECX[2] = 0;
  *(undefined1 *)(in_ECX + 3) = param_4;
  *in_ECX = &PTR_LAB_00b38f3c;
  *(int *)((int)in_ECX + 0xd) = param_1[1];
  *(short *)((int)in_ECX + 0x11) = (short)param_1[2];
  *(ushort *)((int)in_ECX + 0x13) = (ushort)param_3;
  if (0x80 < (ushort)param_3) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMultiPlayer\\GameEvent.cpp");
    iVar1 = FUN_006018db(2,local_3c,3000,local_20);
    uVar3 = *(ushort *)((int)in_ECX + 0x13);
    pcVar6 = ")";
    uVar5 = 0x80;
    pcVar4 = ", max:";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "chat fragment to large for buffer; clipping! Adjust your call (saw:");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar3);
    pbVar2 = std::operator<<(pbVar2,pcVar4);
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar5);
    std::operator<<(pbVar2,pcVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    *(undefined2 *)((int)in_ECX + 0x13) = 0x80;
  }
  memcpy((void *)((int)in_ECX + 0x15),(void *)(*param_1 + param_2),param_3);
  return;
}


