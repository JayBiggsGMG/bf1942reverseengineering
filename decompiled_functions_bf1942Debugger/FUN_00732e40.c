/*
 * Program: BF1942_r.exe
 * Function: FUN_00732e40
 * Entry: 00732e40
 * Naming: address-based
 */


undefined4
FUN_00732e40(void *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  u_short uVar1;
  char local_34 [32];
  undefined1 local_14 [2];
  uint local_12;
  byte local_e;
  byte local_d;
  
  memcpy(local_14,param_1,0x10);
  uVar1 = ntohs((u_short)local_12);
  sprintf(local_34,"%d.%d.%d.%d:%d",local_12 >> 0x10 & 0xff,local_12 >> 0x18,(uint)local_e,
          (uint)local_d,(uint)uVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_2,local_34);
  return 1;
}


