/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::~SAI
 * Entry: 0062219c
 * Naming: semantic
 */


/* dice::bf::ai::SAI::~SAI() */

void __thiscall dice::bf::ai::SAI::~SAI(SAI *this)

{
  SAIMap *this_00;
  longlong lVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_60 [4];
  undefined4 local_5c;
  SAI *local_58;
  undefined1 auStack_54 [4];
  undefined4 local_50;
  SAI *local_4c;
  undefined1 auStack_48 [4];
  undefined4 local_44;
  SAI *local_40;
  undefined1 auStack_3c [4];
  undefined4 local_38;
  SAI *local_34;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  SAI *local_28;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  SAI *local_1c [7];
  
  lVar1 = (longlong)(int)this;
  *(undefined ***)this = &PTR_addStrategy_0094226c;
  cVar2 = (**(code **)(*IAISettings::instance + 0x70))();
  if (cVar2 != '\0') {
    iVar4 = 0;
    for (uVar3 = 0; uVar3 < *(uint *)(this + 0x3c); uVar3 = uVar3 + 1) {
      SAIMapRenderUtil::releaseRenderInfo(*(SAIMapRendInfo **)(*(int *)(this + 0x38) + iVar4));
      iVar4 = iVar4 + 4;
    }
  }
  this_00 = *(SAIMap **)(this + 4);
  if (this_00 != (SAIMap *)0x0) {
    SAIMap::~SAIMap(this_00);
    operator_delete(this_00);
  }
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 0x250));
  local_58 = this + 0x230;
  local_5c = *(undefined4 *)(this + 0x234);
  std::__list_deleter<int,std::allocator<int>>::erase(auStack_60,lVar1 + 0x22c,&local_5c,&local_58);
  local_4c = this + 0x224;
  local_50 = *(undefined4 *)(this + 0x228);
  std::__list_deleter<int,std::allocator<int>>::erase(auStack_54,lVar1 + 0x220,&local_50,&local_4c);
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 0x214));
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 0x208));
  std::
  __vec_deleter<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>::
  ~__vec_deleter((__vec_deleter<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>
                  *)(this + 0x114));
  local_40 = this + 0x10c;
  local_44 = *(undefined4 *)(this + 0x110);
  std::__list_deleter<int,std::allocator<int>>::erase(auStack_48,lVar1 + 0x108,&local_44,&local_40);
  local_34 = this + 0x100;
  local_38 = *(undefined4 *)(this + 0x104);
  std::__list_deleter<int,std::allocator<int>>::erase(auStack_3c,lVar1 + 0xfc,&local_38,&local_34);
  local_28 = this + 0xf4;
  local_2c = *(undefined4 *)(this + 0xf8);
  std::__list_deleter<int,std::allocator<int>>::erase(auStack_30,lVar1 + 0xf0,&local_2c,&local_28);
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::~__tree_deleter
            ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(this + 0xe4));
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::~__tree_deleter
            ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(this + 0xd8));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x90));
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::~__tree_deleter
            ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(this + 0x84));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x78));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x6c));
  local_1c[0] = this + 100;
  local_20 = *(undefined4 *)(this + 0x68);
  std::__list_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::erase
            (auStack_24,lVar1 + 0x60,&local_20,local_1c);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x54));
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::~__tree_deleter
            ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(this + 0x48));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x38));
  operator_delete(this);
  return;
}


