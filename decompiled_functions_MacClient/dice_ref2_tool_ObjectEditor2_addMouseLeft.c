/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor2::addMouseLeft
 * Entry: 001da160
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor2::addMouseLeft(__bool8, dice::ref2::tool::ObjectEditor2::Modifier,
   dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::tool::ObjectEditor2::addMouseLeft
          (ObjectEditor2 *this,char param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  ObjectEditor2 *local_28;
  undefined1 auStack_24 [4];
  ObjectEditor2 *local_20 [2];
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = CONCAT13(param_2,local_18._1_3_);
  local_14 = (undefined4)param_3;
  (**(code **)(**(int **)(this + 0x38) + 0x14))
            (*(int **)(this + 0x38),local_18,param_3,this + 0x68,this + 0x14,param_4);
  if ((*(int *)(this + 0xb0) != 0) && (param_2 != '\0')) {
    local_28 = this + 0x18;
    local_2c = *(undefined4 *)(this + 0x1c);
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_30,this + 0x14,&local_2c,&local_28);
    local_20[0] = this + 0x18;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_24,this + 0x14,local_20,this + 0xb0);
  }
  return;
}


