/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::renderFrustum
 * Entry: 00731314
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::renderFrustum(dice::ref2::Frustum*) const */

void __thiscall dice::bf::ai::AIMain::renderFrustum(AIMain *this,Frustum *param_1)

{
  undefined1 auStack_160 [4];
  undefined1 *local_15c;
  undefined1 auStack_158 [4];
  undefined1 *local_154;
  undefined1 auStack_150 [4];
  undefined1 *local_14c;
  undefined1 auStack_148 [4];
  undefined1 *local_144;
  undefined1 auStack_140 [4];
  undefined1 *local_13c;
  undefined1 auStack_138 [4];
  undefined1 *local_134;
  undefined1 auStack_130 [4];
  undefined1 *local_12c;
  undefined1 auStack_128 [4];
  undefined1 *local_124;
  undefined1 auStack_120 [4];
  undefined1 *local_11c;
  undefined1 auStack_118 [4];
  undefined1 *local_114;
  undefined1 auStack_110 [4];
  undefined1 *local_10c;
  undefined1 auStack_108 [4];
  undefined1 *local_104;
  undefined1 auStack_100 [4];
  undefined1 *local_fc;
  undefined1 auStack_f8 [4];
  undefined1 *local_f4;
  undefined1 auStack_f0 [4];
  undefined4 local_ec;
  undefined1 *local_e8;
  undefined1 auStack_e4 [4];
  undefined4 local_e0;
  undefined1 *local_dc;
  __list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> a_Stack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined4 local_d0;
  __list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> a_Stack_cc [4];
  undefined1 auStack_c8 [4];
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter(a_Stack_d8)
  ;
  local_c0 = *(undefined4 *)(param_1 + 0x1a4);
  local_bc = *(undefined4 *)(param_1 + 0x1a8);
  local_b8 = *(undefined4 *)(param_1 + 0x1ac);
  local_15c = auStack_d4;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_160,a_Stack_d8,&local_15c,&local_c0);
  local_b4 = *(undefined4 *)(param_1 + 0x174);
  local_b0 = *(undefined4 *)(param_1 + 0x178);
  local_ac = *(undefined4 *)(param_1 + 0x17c);
  local_154 = auStack_d4;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_158,a_Stack_d8,&local_154,&local_b4);
  local_a8 = *(undefined4 *)(param_1 + 0x18c);
  local_a4 = *(undefined4 *)(param_1 + 400);
  local_a0 = *(undefined4 *)(param_1 + 0x194);
  local_14c = auStack_d4;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_150,a_Stack_d8,&local_14c,&local_a8);
  local_9c = *(undefined4 *)(param_1 + 0x1bc);
  local_98 = *(undefined4 *)(param_1 + 0x1c0);
  local_94 = *(undefined4 *)(param_1 + 0x1c4);
  local_144 = auStack_d4;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_148,a_Stack_d8,&local_144,&local_9c);
  local_90 = *(undefined4 *)(param_1 + 0x174);
  local_8c = *(undefined4 *)(param_1 + 0x178);
  local_88 = *(undefined4 *)(param_1 + 0x17c);
  local_13c = auStack_d4;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_140,a_Stack_d8,&local_13c,&local_90);
  local_84 = *(undefined4 *)(param_1 + 0x18c);
  local_80 = *(undefined4 *)(param_1 + 400);
  local_7c = *(undefined4 *)(param_1 + 0x194);
  local_134 = auStack_d4;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_138,a_Stack_d8,&local_134,&local_84);
  local_78 = *(undefined4 *)(param_1 + 0x1a4);
  local_74 = *(undefined4 *)(param_1 + 0x1a8);
  local_70 = *(undefined4 *)(param_1 + 0x1ac);
  local_12c = auStack_d4;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_130,a_Stack_d8,&local_12c,&local_78);
  AIRenderUtil::renderAreaLine((list *)a_Stack_d8,0xffffffff,0.025);
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter(a_Stack_cc)
  ;
  local_6c = *(undefined4 *)(param_1 + 0x1b0);
  local_68 = *(undefined4 *)(param_1 + 0x1b4);
  local_64 = *(undefined4 *)(param_1 + 0x1b8);
  local_124 = auStack_c8;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_128,a_Stack_cc,&local_124,&local_6c);
  local_60 = *(undefined4 *)(param_1 + 0x180);
  local_5c = *(undefined4 *)(param_1 + 0x184);
  local_58 = *(undefined4 *)(param_1 + 0x188);
  local_11c = auStack_c8;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_120,a_Stack_cc,&local_11c,&local_60);
  local_54 = *(undefined4 *)(param_1 + 0x198);
  local_50 = *(undefined4 *)(param_1 + 0x19c);
  local_4c = *(undefined4 *)(param_1 + 0x1a0);
  local_114 = auStack_c8;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_118,a_Stack_cc,&local_114,&local_54);
  local_48 = *(undefined4 *)(param_1 + 0x1c8);
  local_44 = *(undefined4 *)(param_1 + 0x1cc);
  local_40 = *(undefined4 *)(param_1 + 0x1d0);
  local_10c = auStack_c8;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_110,a_Stack_cc,&local_10c,&local_48);
  local_3c = *(undefined4 *)(param_1 + 0x180);
  local_38 = *(undefined4 *)(param_1 + 0x184);
  local_34 = *(undefined4 *)(param_1 + 0x188);
  local_104 = auStack_c8;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_108,a_Stack_cc,&local_104,&local_3c);
  local_30 = *(undefined4 *)(param_1 + 0x198);
  local_2c = *(undefined4 *)(param_1 + 0x19c);
  local_28 = *(undefined4 *)(param_1 + 0x1a0);
  local_fc = auStack_c8;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_100,a_Stack_cc,&local_fc,&local_30);
  local_24 = *(undefined4 *)(param_1 + 0x1b0);
  local_20 = *(undefined4 *)(param_1 + 0x1b4);
  local_1c = *(undefined4 *)(param_1 + 0x1b8);
  local_f4 = auStack_c8;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_f8,a_Stack_cc,&local_f4,&local_24);
  AIRenderUtil::renderAreaLine((list *)a_Stack_cc,0xffffffff,0.1);
  local_ec = local_c4;
  local_e8 = auStack_c8;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
            (auStack_f0,a_Stack_cc,&local_ec,&local_e8);
  local_e0 = local_d0;
  local_dc = auStack_d4;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
            (auStack_e4,a_Stack_d8,&local_e0,&local_dc);
  return;
}


