// Original: addressToString
// Cleaned: addressToString
// Address: 0x08446640


/* dice::network::UDPSocket::addressToString(dice::network::ISocket::Address const&, std::string*)
    */

undefined4 __thiscall
dice::network::UDPSocket::addressToString(UDPSocket *this,Address *param_1,string *param_2)

{
  uint uVar1;
  bool bVar2;
  size_t __n;
  char *__dest;
  ushort uStack_4a;
  char local_3c [44];
  
  uVar1 = *(uint *)(param_1 + 4);
  uStack_4a = (ushort)((uint)*(undefined4 *)param_1 >> 0x10);
  sprintf(local_3c,"%d.%d.%d.%d:%d",uVar1 >> 0x18,uVar1 >> 0x10 & 0xff,uVar1 >> 8 & 0xff,
          uVar1 & 0xff,(uint)(ushort)(uStack_4a >> 8 | uStack_4a << 8));
  __n = strlen(local_3c);
  if (std::string::_Rep::_S_max_size < __n) {
    std::__throw_length_error("basic_string::assign");
  }
  bVar2 = false;
  __dest = *(char **)param_2;
  if (((0 < *(int *)(__dest + -4)) || (local_3c < __dest)) ||
     (__dest + *(int *)(__dest + -0xc) < local_3c)) {
    bVar2 = true;
  }
  if (bVar2) {
    std::string::_M_replace_safe<char_const*>
              (param_2,__dest,__dest + *(int *)(__dest + -0xc),local_3c,local_3c + __n);
    return 1;
  }
  if ((uint)((int)local_3c - (int)__dest) < __n) {
    if (local_3c == __dest) goto LAB_084466e7;
    memmove(__dest,local_3c,__n);
  }
  else {
    memcpy(__dest,local_3c,__n);
  }
  __dest = *(char **)param_2;
LAB_084466e7:
  *(size_t *)(__dest + -0xc) = __n;
  *(undefined1 *)(__n + *(int *)param_2) = std::string::_Rep::_S_terminal;
  return 1;
}

