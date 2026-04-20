/*
 * Program: Battlefield 1942
 * Function: std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
 * Entry: 007f4630
 * Naming: semantic
 */


/* std::num_put<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::do_put(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, void
   const*) const */

void std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4,
               undefined8 param_5,undefined8 param_6)

{
  ctype *pcVar1;
  undefined1 uVar2;
  uint local_50;
  locale alStack_48 [8];
  undefined1 auStack_40 [16];
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined2 local_24;
  undefined1 local_22;
  
  local_2c = *(undefined4 *)(param_4 + 0x2c);
  local_28 = *(undefined4 *)(param_4 + 0x28);
  local_24 = *(undefined2 *)(param_4 + 0x30);
  local_22 = *(undefined1 *)(param_4 + 0x33);
  *(ushort *)(param_4 + 0x30) = *(ushort *)(param_4 + 0x30) & 0xff05 | 0x218;
  *(undefined4 *)(param_4 + 0x2c) = 10;
  local_30 = param_4;
  ios_base::getloc();
  local_50 = (uint)local_50._1_3_;
  pcVar1 = __use_facet<std::ctype<char>>(alStack_48,local_50);
  locale::~locale(alStack_48);
  uVar2 = (**(code **)(*(int *)pcVar1 + 0x18))(pcVar1,0x30);
  __puthex<char,char*,unsigned_long>(auStack_40,param_4,uVar2,param_6,0);
  *(undefined2 *)(local_30 + 0x30) = local_24;
  *(undefined4 *)(local_30 + 0x2c) = local_2c;
  *(undefined4 *)(local_30 + 0x28) = local_28;
  *(undefined1 *)(local_30 + 0x33) = local_22;
  if (*(int *)(local_30 + 0x24) == 0) {
    *(byte *)(local_30 + 0x32) = *(byte *)(local_30 + 0x32) | 1;
  }
  if ((*(byte *)(local_30 + 0x32) & *(byte *)(local_30 + 0x33)) != 0) {
    _fprintf((FILE *)&DAT_00950758,"ios_base failure in exceptions\n");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  __putnumber<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
            (param_1,param_3,param_4,param_5,0,0,auStack_40,10);
  return;
}


