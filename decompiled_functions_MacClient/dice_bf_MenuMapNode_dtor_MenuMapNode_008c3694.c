/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::~MenuMapNode
 * Entry: 008c3694
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::~MenuMapNode() */

void __thiscall dice::bf::MenuMapNode::~MenuMapNode(MenuMapNode *this)

{
  longlong lVar1;
  void *pvVar2;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  MenuMapNode *local_38;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  MenuMapNode *local_2c;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  MenuMapNode *local_20;
  undefined1 auStack_1c [4];
  undefined4 local_18;
  MenuMapNode *local_14 [5];
  
  lVar1 = (longlong)(int)this;
  local_38 = this + 0x148;
  *(undefined ***)this = &PTR__MenuMapNode_0093450c;
  local_3c = *(undefined4 *)(this + 0x14c);
  __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
            (auStack_40,lVar1 + 0x144,&local_3c,&local_38);
  local_2c = this + 0x13c;
  local_30 = *(undefined4 *)(this + 0x140);
  std::__list_deleter<int,std::allocator<int>>::erase(auStack_34,lVar1 + 0x138,&local_30,&local_2c);
  local_20 = this + 0x130;
  local_24 = *(undefined4 *)(this + 0x134);
  std::__list_deleter<std::pair<int,float>,std::allocator<std::pair<int,float>>>::erase
            (auStack_28,lVar1 + 300,&local_24,&local_20);
  local_14[0] = this + 0x120;
  lVar1 = lVar1 + 0x11c;
  local_18 = *(undefined4 *)(this + 0x124);
  std::__list_deleter<std::pair<unsigned_int,float>,std::allocator<std::pair<unsigned_int,float>>>::
  erase(auStack_1c,lVar1,&local_18,local_14);
  pvVar2 = (void *)lVar1;
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                     *)(this + 0x2c));
  *(undefined ***)this = &PTR__Node_0093160c;
  meme::Object::~Object((Object *)this);
  meme::Memory::operator_delete((Memory *)this,pvVar2);
  return;
}


