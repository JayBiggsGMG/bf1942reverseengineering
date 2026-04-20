/*
 * Program: Battlefield 1942
 * Function: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
 * Entry: 00802f3c
 * Naming: semantic
 */


/* std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::ios_base::iostate&, void*&) const */

void std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
               (undefined8 param_1,int *param_2,undefined8 param_3,undefined8 param_4,int param_5,
               byte *param_6,undefined4 *param_7)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_30;
  
  uVar3 = *(undefined4 *)(param_5 + 0x2c);
  uVar4 = *(undefined4 *)(param_5 + 0x28);
  uVar2 = *(undefined2 *)(param_5 + 0x30);
  uVar1 = *(undefined1 *)(param_5 + 0x33);
  *(ushort *)(param_5 + 0x30) = *(ushort *)(param_5 + 0x30) & 0xffb5 | 8;
  (**(code **)(*param_2 + 0xc))();
  if ((*param_6 & 4) == 0) {
    *param_7 = local_30;
  }
  *(undefined2 *)(param_5 + 0x30) = uVar2;
  *(undefined4 *)(param_5 + 0x2c) = uVar3;
  *(undefined4 *)(param_5 + 0x28) = uVar4;
  *(undefined1 *)(param_5 + 0x33) = uVar1;
  if (*(int *)(param_5 + 0x24) == 0) {
    *(byte *)(param_5 + 0x32) = *(byte *)(param_5 + 0x32) | 1;
  }
  if ((*(byte *)(param_5 + 0x32) & *(byte *)(param_5 + 0x33)) != 0) {
    _fprintf((FILE *)&DAT_00950758,"ios_base failure in exceptions\n");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  return;
}


