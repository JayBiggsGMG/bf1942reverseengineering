/*
 * Program: Battlefield 1942
 * Function: std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
 * Entry: 008a7bb4
 * Naming: semantic
 */


/* std::num_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   void const*) const */

void std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
               (undefined4 param_1,undefined8 param_2,undefined4 param_3,int param_4,
               undefined4 param_5,undefined4 param_6)

{
  ctype *pcVar2;
  undefined8 uVar1;
  undefined4 uStack00000018;
  undefined4 uStack00000020;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  uint local_110;
  locale alStack_98 [8];
  int local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined2 local_84;
  undefined1 local_82;
  undefined1 auStack_80 [128];
  
  local_88 = *(undefined4 *)(param_4 + 0x28);
  local_82 = *(undefined1 *)(param_4 + 0x33);
  local_84 = *(undefined2 *)(param_4 + 0x30);
  local_8c = *(undefined4 *)(param_4 + 0x2c);
  *(ushort *)(param_4 + 0x30) = *(ushort *)(param_4 + 0x30) & 0xffb5;
  *(ushort *)(param_4 + 0x30) = *(ushort *)(param_4 + 0x30) | 8;
  *(ushort *)(param_4 + 0x30) = *(ushort *)(param_4 + 0x30) | 0x200;
  *(ushort *)(param_4 + 0x30) = *(ushort *)(param_4 + 0x30) & 0xff4f;
  *(ushort *)(param_4 + 0x30) = *(ushort *)(param_4 + 0x30) | 0x10;
  *(undefined4 *)(param_4 + 0x2c) = 10;
  uStack00000018 = param_1;
  uStack00000020 = param_3;
  uStack00000028 = param_5;
  uStack0000002c = param_6;
  local_90 = param_4;
  ios_base::getloc();
  local_110 = (uint)local_110._1_3_;
  pcVar2 = __use_facet<std::ctype<wchar_t>>(alStack_98,local_110);
  locale::~locale(alStack_98);
  uVar1 = (**(code **)(*(int *)pcVar2 + 0x28))(pcVar2,0x30);
  __puthex<wchar_t,wchar_t*,unsigned_long>(auStack_80,param_4,uVar1,uStack0000002c,0);
  *(undefined2 *)(local_90 + 0x30) = local_84;
  *(undefined4 *)(local_90 + 0x2c) = local_8c;
  *(undefined4 *)(local_90 + 0x28) = local_88;
  *(undefined1 *)(local_90 + 0x33) = local_82;
  if (*(int *)(local_90 + 0x24) == 0) {
    *(byte *)(local_90 + 0x32) = *(byte *)(local_90 + 0x32) | 1;
  }
  if ((*(byte *)(local_90 + 0x32) & *(byte *)(local_90 + 0x33)) != 0) {
    _fprintf((FILE *)&DAT_00950758,"ios_base failure in exceptions\n");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  __putnumber<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
            (uStack00000018,uStack00000020,param_4,uStack00000028,0,0,auStack_80,10);
  return;
}


