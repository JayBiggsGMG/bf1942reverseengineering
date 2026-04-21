// Original: SWConnection
// Cleaned: SWConnection
// Address: 0x08441A90


/* dice::ref2::io::SWConnection::SWConnection() */

void __thiscall dice::ref2::io::SWConnection::SWConnection(SWConnection *this)

{
  int *piVar1;
  int iVar2;
  PacketQueue *this_00;
  PacketBuffer *this_01;
  void *pvVar3;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  uint in_stack_fffffd5c;
  Debug local_28c [16];
  ostream local_27c [224];
  int local_19c;
  undefined4 local_198;
  int local_194;
  int local_190;
  int local_18c;
  int local_188;
  undefined4 local_184;
  int local_180;
  int local_17c;
  int local_178;
  int local_174;
  int local_170;
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  int local_14c;
  int local_148;
  undefined4 local_144;
  int local_140;
  int local_13c;
  undefined4 local_138;
  int local_134;
  int local_130;
  int local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  int local_11c;
  int local_118;
  undefined4 local_114;
  int local_110;
  int local_10c;
  undefined4 local_108;
  int local_104;
  int local_100;
  int local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  int local_ec;
  int local_e8;
  undefined4 local_e4;
  int local_e0;
  int local_dc;
  undefined4 local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  int local_bc;
  int local_b8;
  undefined4 local_b4;
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  int local_8c;
  int local_88;
  undefined4 local_84;
  int local_80;
  int local_7c;
  undefined4 local_78;
  int local_74;
  int local_70;
  undefined1 local_6c [32];
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 10;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 8) = 0;
  this[0x30] = (SWConnection)0x1;
  *(undefined4 *)(this + 0x34) = 0;
  this[0x38] = (SWConnection)0x0;
  *(undefined4 *)(this + 0x68) = 0xffffffff;
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xcc] = (SWConnection)0x10;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  gettimeofday((timeval *)(this + 0xd0),(__timezone_ptr_t)0x0);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  std::_Deque_base<bool,std::allocator<bool>>::_M_initialize_map
            ((_Deque_base<bool,std::allocator<bool>> *)&local_4c,0);
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  std::_Deque_base<bool,std::allocator<bool>>::_M_initialize_map
            ((_Deque_base<bool,std::allocator<bool>> *)(this + 0xf0),
             (local_34 - local_30) + -0x200 + (local_28 - local_38 >> 2) * 0x200 +
             (local_3c - local_44));
  local_7c = local_44;
  local_78 = local_40;
  local_74 = local_3c;
  local_70 = local_38;
  local_8c = local_34;
  local_88 = local_30;
  local_84 = local_2c;
  local_80 = local_28;
  local_198 = *(undefined4 *)(this + 0xfc);
  local_194 = *(int *)(this + 0x100);
  local_190 = *(int *)(this + 0x104);
  local_19c = *(int *)(this + 0xf8);
  local_ac = local_44;
  local_a8 = local_40;
  local_a4 = local_3c;
  local_a0 = local_38;
  local_bc = local_34;
  local_b8 = local_30;
  local_b4 = local_2c;
  local_b0 = local_28;
  local_dc = local_44;
  local_d8 = local_40;
  local_d4 = local_3c;
  local_d0 = local_38;
  local_ec = local_34;
  local_e8 = local_30;
  local_e4 = local_2c;
  local_e0 = local_28;
  local_10c = local_44;
  local_108 = local_40;
  local_104 = local_3c;
  local_100 = local_38;
  local_11c = local_34;
  local_118 = local_30;
  local_114 = local_2c;
  local_110 = local_28;
  local_13c = local_44;
  local_138 = local_40;
  local_134 = local_3c;
  local_130 = local_38;
  local_14c = local_34;
  local_148 = local_30;
  local_144 = local_2c;
  local_140 = local_28;
  local_16c = local_44;
  local_168 = local_40;
  local_164 = local_3c;
  local_160 = local_38;
  local_17c = local_34;
  local_178 = local_30;
  local_174 = local_2c;
  local_170 = local_28;
  local_18c = local_19c;
  local_188 = local_198;
  local_184 = local_194;
  local_180 = local_190;
  local_15c = local_19c;
  local_158 = local_198;
  local_154 = local_194;
  local_150 = local_190;
  local_12c = local_19c;
  local_128 = local_198;
  local_124 = local_194;
  local_120 = local_190;
  local_fc = local_19c;
  local_f8 = local_198;
  local_f4 = local_194;
  local_f0 = local_190;
  local_cc = local_19c;
  local_c8 = local_198;
  local_c4 = local_194;
  local_c0 = local_190;
  local_9c = local_19c;
  local_98 = local_198;
  local_94 = local_194;
  local_90 = local_190;
  std::
  __copy<std::_Deque_iterator<bool,bool_const&,bool_const*>,std::_Deque_iterator<bool,bool&,bool*>>
            (local_6c,local_44,local_40,local_3c,local_38,local_34,local_30,local_2c,local_28,
             &local_19c,in_stack_fffffd5c & 0xffffff00);
  iVar2 = local_38;
  local_19c = local_44;
  local_188 = local_30;
  local_180 = local_28;
  local_168 = local_30;
  local_198 = local_40;
  local_184 = local_2c;
  local_17c = local_44;
  local_164 = local_2c;
  local_160 = local_28;
  local_194 = local_3c;
  local_18c = local_34;
  local_178 = local_40;
  local_174 = local_3c;
  local_16c = local_34;
  local_190 = local_38;
  local_170 = local_38;
  std::_Deque_base<bool,std::allocator<bool>>::~_Deque_base
            ((_Deque_base<bool,std::allocator<bool>> *)&local_4c);
  this[0x118] = (SWConnection)0x0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  uVar4 = 0x20;
  this_00 = operator_new(0x20);
  PacketQueue::PacketQueue(this_00,0x100);
  *(PacketQueue **)(this + 0x3c) = this_00;
  if (this_00 == (PacketQueue *)0x0) {
    formatString((ref2 *)&local_19c,"Failed to create recv queue",iVar2,iVar2);
    std::string::string((string *)&local_18c,"",(allocator *)&local_17c);
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
  }
  else {
    this_01 = operator_new(0x1c);
    PacketBuffer::PacketBuffer(this_01,0x20);
    *(PacketBuffer **)(this + 0x40) = this_01;
    if (this_01 == (PacketBuffer *)0x0) {
      formatString((ref2 *)&local_19c,"Failed to create send buffer",uVar4,uVar4);
      std::string::string((string *)&local_18c,"",(allocator *)&local_17c);
      std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    }
    else {
      pvVar3 = operator_new__(0x5c1);
      *(void **)(this + 0x58) = pvVar3;
      if (pvVar3 != (void *)0x0) {
        *(undefined4 *)(this + 0xb8) = 0xffffffff;
        reset(this);
        return;
      }
      formatString((ref2 *)&local_19c,"Failed to allocate memory",extraout_ECX,extraout_ECX);
      std::string::string((string *)&local_18c,"",(allocator *)&local_17c);
      std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    }
  }
  Debug::Debug(local_28c,4,&local_16c,0,&local_18c);
  std::operator<<(local_27c,(string *)&local_19c);
  Debug::~Debug(local_28c);
  LOCK();
  piVar1 = (int *)(local_16c + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_16c + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_18c + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_18c + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_19c + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_19c + -0xc));
  }
  return;
}

