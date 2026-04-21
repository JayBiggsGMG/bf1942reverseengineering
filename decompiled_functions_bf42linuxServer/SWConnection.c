// Original: SWConnection
// Cleaned: SWConnection
// Address: 0x084411B0


/* dice::ref2::io::SWConnection::SWConnection() */

void __thiscall dice::ref2::io::SWConnection::SWConnection(SWConnection *this)

{
  int *piVar1;
  int iVar2;
  PacketQueue *this_00;
  PacketBuffer *this_01;
  undefined4 uVar3;
  void *pvVar4;
  undefined1 *puVar5;
  undefined4 extraout_ECX;
  Debug local_2ac [16];
  ostream local_29c [224];
  undefined1 *local_1bc;
  undefined1 *local_1b8;
  undefined1 *local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  undefined4 local_1a4;
  int local_1a0;
  undefined1 *local_19c;
  undefined4 local_198;
  undefined1 *local_194;
  int local_190;
  int local_18c;
  int local_188;
  undefined4 local_184;
  int local_180;
  int local_17c;
  int local_178;
  undefined4 local_174;
  int local_170;
  undefined1 *local_16c;
  undefined4 local_168;
  undefined1 *local_164;
  int local_160;
  undefined1 *local_15c;
  undefined1 *local_158;
  undefined1 *local_154;
  int local_150;
  int local_14c;
  int local_148;
  undefined4 local_144;
  int local_140;
  undefined1 *local_13c;
  undefined4 local_138;
  undefined1 *local_134;
  int local_130;
  undefined1 *local_12c;
  undefined1 *local_128;
  undefined1 *local_124;
  int local_120;
  int local_11c;
  int local_118;
  undefined4 local_114;
  int local_110;
  undefined1 *local_10c;
  undefined4 local_108;
  undefined1 *local_104;
  int local_100;
  undefined1 *local_fc;
  undefined1 *local_f8;
  undefined1 *local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  undefined4 local_e4;
  int local_e0;
  undefined1 *local_dc;
  undefined4 local_d8;
  undefined1 *local_d4;
  int local_d0;
  undefined1 *local_cc;
  undefined1 *local_c8;
  undefined1 *local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  undefined4 local_b4;
  int local_b0;
  undefined1 *local_ac;
  undefined4 local_a8;
  undefined1 *local_a4;
  int local_a0;
  undefined1 *local_9c;
  undefined1 *local_98;
  undefined1 *local_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined4 local_84;
  int local_80;
  undefined1 *local_7c;
  undefined4 local_78;
  undefined1 *local_74;
  int local_70;
  undefined1 *local_6c;
  undefined1 *local_68;
  undefined1 *local_64;
  int local_60;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 *local_44;
  undefined4 local_40;
  undefined1 *local_3c;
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
  local_44 = (undefined1 *)0x0;
  local_40 = 0;
  local_3c = (undefined1 *)0x0;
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
             (uint)(local_3c +
                   ((((local_28 - local_38 >> 2) + -1) * 0x200 + (local_34 - local_30)) -
                   (int)local_44)));
  local_78 = local_40;
  local_7c = local_44;
  local_74 = local_3c;
  local_88 = local_30;
  local_70 = local_38;
  local_8c = local_34;
  local_80 = local_28;
  local_84 = local_2c;
  local_158 = *(undefined1 **)(this + 0xfc);
  local_15c = *(undefined1 **)(this + 0xf8);
  local_150 = *(int *)(this + 0x104);
  local_154 = *(undefined1 **)(this + 0x100);
  local_ac = local_44;
  local_a8 = local_40;
  local_a4 = local_3c;
  local_a0 = local_38;
  local_bc = local_34;
  local_b8 = local_30;
  local_b0 = local_28;
  local_b4 = local_2c;
  local_ec = local_34;
  local_e0 = local_28;
  local_dc = local_44;
  local_d8 = local_40;
  local_d4 = local_3c;
  local_d0 = local_38;
  local_e8 = local_30;
  local_e4 = local_2c;
  local_10c = local_44;
  local_108 = local_40;
  local_11c = local_34;
  local_104 = local_3c;
  local_110 = local_28;
  local_100 = local_38;
  local_118 = local_30;
  local_14c = local_34;
  local_140 = local_28;
  local_114 = local_2c;
  local_13c = local_44;
  local_138 = local_40;
  local_134 = local_3c;
  local_130 = local_38;
  local_148 = local_30;
  local_144 = local_2c;
  local_17c = local_34;
  local_16c = local_44;
  local_170 = local_28;
  local_168 = local_40;
  local_164 = local_3c;
  local_160 = local_38;
  local_178 = local_30;
  local_174 = local_2c;
  local_68 = local_158;
  local_6c = local_15c;
  local_60 = local_150;
  local_64 = local_154;
  local_19c = local_44;
  local_194 = local_3c;
  iVar2 = local_38;
  for (puVar5 = local_3c +
                ((((local_28 - local_38 >> 2) + -1) * 0x200 + (local_34 - local_30)) - (int)local_44
                ); 0 < (int)puVar5; puVar5 = puVar5 + -1) {
    *local_6c = *local_19c;
    local_19c = local_19c + 1;
    local_190 = iVar2;
    if (local_19c == local_194) {
      local_190 = iVar2 + 4;
      local_19c = *(undefined1 **)(iVar2 + 4);
      local_194 = local_19c + 0x200;
    }
    local_1bc = local_6c + 1;
    local_1b8 = local_68;
    local_1b4 = local_64;
    local_1b0 = local_60;
    if (local_1bc == local_64) {
      local_1b0 = local_60 + 4;
      local_1bc = *(undefined1 **)(local_60 + 4);
      local_1b4 = local_1bc + 0x200;
      local_1b8 = local_1bc;
    }
    local_68 = local_1b8;
    local_6c = local_1bc;
    local_60 = local_1b0;
    local_64 = local_1b4;
    iVar2 = local_190;
  }
  local_1b8 = (undefined1 *)local_40;
  local_1b4 = local_3c;
  local_19c = local_44;
  local_198 = local_40;
  local_1bc = local_44;
  local_1b0 = local_38;
  local_1ac = local_34;
  local_194 = local_3c;
  local_190 = local_38;
  local_1a8 = local_30;
  local_1a4 = local_2c;
  local_1a0 = local_28;
  local_18c = local_34;
  local_188 = local_30;
  local_184 = local_2c;
  local_180 = local_28;
  local_12c = local_15c;
  local_128 = local_158;
  local_124 = local_154;
  local_120 = local_150;
  local_fc = local_15c;
  local_f8 = local_158;
  local_f4 = local_154;
  local_f0 = local_150;
  local_cc = local_15c;
  local_c8 = local_158;
  local_c4 = local_154;
  local_c0 = local_150;
  local_9c = local_15c;
  local_98 = local_158;
  local_94 = local_154;
  local_90 = local_150;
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
  this_00 = operator_new(0x20);
  PacketQueue::PacketQueue(this_00,0x100);
  *(PacketQueue **)(this + 0x3c) = this_00;
  if (this_00 == (PacketQueue *)0x0) {
    formatString((ref2 *)&local_1bc,"Failed to create recv queue",
                 (_Deque_base<bool,std::allocator<bool>> *)&local_4c,
                 (_Deque_base<bool,std::allocator<bool>> *)&local_4c);
    std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
    std::string::string((string *)&local_18c,"",(allocator *)&local_17c);
    Debug::Debug(local_2ac,4,(string *)&local_18c,0,&local_1ac);
  }
  else {
    this_01 = operator_new(0x1c);
    uVar3 = PacketBuffer::PacketBuffer(this_01,0x20);
    *(PacketBuffer **)(this + 0x40) = this_01;
    if (this_01 == (PacketBuffer *)0x0) {
      formatString((ref2 *)&local_1bc,"Failed to create send buffer",uVar3,uVar3);
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      std::string::string((string *)&local_18c,"",(allocator *)&local_17c);
      Debug::Debug(local_2ac,4,(string *)&local_18c,0,&local_1ac);
    }
    else {
      pvVar4 = operator_new__(0x5c1);
      *(void **)(this + 0x58) = pvVar4;
      if (pvVar4 != (void *)0x0) {
        *(undefined4 *)(this + 0xb8) = 0xffffffff;
        reset(this);
        return;
      }
      formatString((ref2 *)&local_1bc,"Failed to allocate memory",extraout_ECX,extraout_ECX);
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      std::string::string((string *)&local_18c,"",(allocator *)&local_17c);
      Debug::Debug(local_2ac,4,(string *)&local_18c,0,&local_1ac);
    }
  }
  std::operator<<(local_29c,(string *)&local_1bc);
  Debug::~Debug(local_2ac);
  LOCK();
  piVar1 = (int *)(local_18c + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_18c + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_1ac + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1ac + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_1bc + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1bc + -0xc));
  }
  return;
}

