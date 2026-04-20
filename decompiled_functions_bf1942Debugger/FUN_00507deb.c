/*
 * Program: BF1942_r.exe
 * Function: FUN_00507deb
 * Entry: 00507deb
 * Naming: address-based
 */


void FUN_00507deb(int *param_1,int param_2,size_t param_3,undefined1 param_4)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  undefined4 *in_ECX;
  uchar uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  in_ECX[2] = 0;
  *(undefined1 *)(in_ECX + 3) = param_4;
  *in_ECX = &PTR_LAB_00b38f24;
  *(char *)((int)in_ECX + 0xd) = (char)param_1[0x14];
  *(bool *)((int)in_ECX + 0xe) = *param_1 == 0;
  *(undefined1 *)((int)in_ECX + 0xf) = *(undefined1 *)((int)param_1 + 0x51);
  in_ECX[4] = param_1[0x13];
  *(char *)(in_ECX + 5) = (char)param_1[0x12];
  *(byte *)((int)in_ECX + 0x15) = (byte)param_3;
  if (0xf < (byte)param_3) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMultiPlayer\\GameEvent.cpp");
    iVar1 = FUN_006018db(2,local_3c,0xb67,local_20);
    uVar3 = *(uchar *)((int)in_ECX + 0x15);
    pcVar6 = ")";
    iVar5 = 0xf;
    pcVar4 = ", max:";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "chat fragment to large for buffer; clipping! Adjust your call (saw:");
    pbVar2 = std::operator<<(pbVar2,uVar3);
    pbVar2 = std::operator<<(pbVar2,pcVar4);
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar5);
    std::operator<<(pbVar2,pcVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    *(undefined1 *)((int)in_ECX + 0x15) = 0xf;
  }
  strncpy((char *)((int)in_ECX + 0x16),(char *)((int)param_1 + param_2 + 4),param_3);
  return;
}


