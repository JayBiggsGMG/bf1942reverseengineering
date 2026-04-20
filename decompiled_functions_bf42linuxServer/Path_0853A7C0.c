// Original: ~Path
// Cleaned: Path
// Address: 0x0853A7C0


/* dice::bf::ai::BotMain::Path::~Path() */

void __thiscall dice::bf::ai::BotMain::Path::~Path(Path *this)

{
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
  
  *(undefined ***)this = &PTR_push_back_0870afc0;
  local_5c = *(undefined4 *)(this + 0xa0);
  local_58 = *(undefined4 *)(this + 0xa4);
  local_54 = *(undefined4 *)(this + 0xa8);
  local_50 = *(undefined4 *)(this + 0xac);
  local_48 = *(undefined4 *)(this + 0xb4);
  local_4c = *(undefined4 *)(this + 0xb0);
  local_44 = *(undefined4 *)(this + 0xb8);
  local_40 = *(undefined4 *)(this + 0xbc);
  local_3c = local_4c;
  local_38 = local_48;
  local_34 = local_44;
  local_30 = local_40;
  local_2c = local_5c;
  local_28 = local_58;
  local_24 = local_54;
  local_20 = local_50;
  std::
  __destroy_aux<std::_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>>
            (&local_5c,&local_4c,0);
  std::_Deque_base<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::~_Deque_base
            ((_Deque_base<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)(this + 0x98)
            );
  local_5c = *(undefined4 *)(this + 0x78);
  local_58 = *(undefined4 *)(this + 0x7c);
  local_54 = *(undefined4 *)(this + 0x80);
  local_50 = *(undefined4 *)(this + 0x84);
  local_4c = *(undefined4 *)(this + 0x88);
  local_48 = *(undefined4 *)(this + 0x8c);
  local_44 = *(undefined4 *)(this + 0x90);
  local_40 = *(undefined4 *)(this + 0x94);
  local_3c = local_4c;
  local_38 = local_48;
  local_34 = local_44;
  local_30 = local_40;
  local_2c = local_5c;
  local_28 = local_58;
  local_24 = local_54;
  local_20 = local_50;
  std::
  __destroy_aux<std::_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>>
            (&local_2c,&local_3c,0);
  std::_Deque_base<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::~_Deque_base
            ((_Deque_base<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)(this + 0x70)
            );
  operator_delete(this);
  return;
}

