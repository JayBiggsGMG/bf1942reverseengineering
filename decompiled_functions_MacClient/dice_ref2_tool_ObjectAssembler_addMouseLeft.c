/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectAssembler::addMouseLeft
 * Entry: 001e6d1c
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectAssembler::addMouseLeft(__bool8,
   dice::ref2::tool::ObjectEditor2::Modifier, dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::tool::ObjectAssembler::addMouseLeft
          (ObjectAssembler *this,char param_2,undefined8 param_3,undefined8 param_4)

{
  pair *ppVar1;
  int local_3c;
  int local_38;
  ObjectAssembler *local_34;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  ObjectAssembler *local_28;
  undefined1 auStack_24 [4];
  ObjectAssembler *local_20 [2];
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = CONCAT13(param_2,local_18._1_3_);
  local_14 = (undefined4)param_3;
  if (*(int *)(this + 0x60) == 0) {
    (**(code **)(**(int **)(this + 0x44) + 0x14))
              (*(int **)(this + 0x44),local_18,param_3,this + 0x6c,this + 0x14,param_4);
  }
  else {
    if (param_2 != '\0') {
      std::
      __tree_deleter<std::pair<int_const,char>,std::__base_value_compare<int,char,std::less<int>>,std::allocator<std::pair<int_const,char>>>
      ::find<int>((int *)&local_34);
      if (local_34 == this + 0xb0) {
        local_38 = *(int *)(*(int *)(this + 0x60) + 0x48);
        ppVar1 = std::
                 __tree_deleter<std::pair<int_const,char>,std::__base_value_compare<int,char,std::less<int>>,std::allocator<std::pair<int_const,char>>>
                 ::find_or_insert<int,char>
                           ((__tree_deleter<std::pair<int_const,char>,std::__base_value_compare<int,char,std::less<int>>,std::allocator<std::pair<int_const,char>>>
                             *)(this + 0xac),&local_38);
        ppVar1[4] = (pair)0x1;
      }
      else {
        local_3c = *(int *)(*(int *)(this + 0x60) + 0x48);
        ppVar1 = std::
                 __tree_deleter<std::pair<int_const,char>,std::__base_value_compare<int,char,std::less<int>>,std::allocator<std::pair<int_const,char>>>
                 ::find_or_insert<int,char>
                           ((__tree_deleter<std::pair<int_const,char>,std::__base_value_compare<int,char,std::less<int>>,std::allocator<std::pair<int_const,char>>>
                             *)(this + 0xac),&local_3c);
        ppVar1[4] = SUB81((ulonglong)(LZCOUNT((uint)(byte)local_34[0x10]) << 0x20) >> 0x25,0);
      }
    }
    local_28 = this + 0x18;
    local_2c = *(undefined4 *)(this + 0x1c);
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_30,this + 0x14,&local_2c,&local_28);
    local_20[0] = this + 0x18;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_24,this + 0x14,local_20,this + 0x60);
  }
  return;
}


