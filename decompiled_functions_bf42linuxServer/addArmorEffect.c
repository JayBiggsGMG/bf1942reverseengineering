// Original: addArmorEffect
// Cleaned: addArmorEffect
// Address: 0x081E4F40


/* dice::ref2::world::SimpleObjectTemplate::addArmorEffect(int, std::string, dice::ref2::Vec3) */

void dice::ref2::world::SimpleObjectTemplate::addArmorEffect
               (int param_1,undefined4 param_2,string *param_3,undefined4 param_4,undefined4 param_5
               ,undefined4 param_6)

{
  string *this;
  undefined4 *puVar1;
  int iVar2;
  
  this = *(string **)(param_1 + 0x9c);
  if (this == *(string **)(param_1 + 0xa0)) {
    std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
              ((vector<std::string,std::allocator<std::string>> *)(param_1 + 0x98),
               *(undefined4 *)(param_1 + 0x9c),param_3,this);
  }
  else {
    iVar2 = 0;
    if (this != (string *)0x0) {
      std::string::string(this,param_3);
      iVar2 = *(int *)(param_1 + 0x9c);
    }
    *(int *)(param_1 + 0x9c) = iVar2 + 4;
  }
  puVar1 = *(undefined4 **)(param_1 + 0xa8);
  if (puVar1 == *(undefined4 **)(param_1 + 0xac)) {
    std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::_M_insert_aux
              ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(param_1 + 0xa4),
               *(undefined4 *)(param_1 + 0xa8),&param_4,puVar1);
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_4;
      puVar1[1] = param_5;
      puVar1[2] = param_6;
      iVar2 = *(int *)(param_1 + 0xa8);
    }
    *(int *)(param_1 + 0xa8) = iVar2 + 0xc;
  }
  puVar1 = *(undefined4 **)(param_1 + 0xb4);
  if (puVar1 == *(undefined4 **)(param_1 + 0xb8)) {
    std::vector<int,std::allocator<int>>::_M_insert_aux
              ((vector<int,std::allocator<int>> *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4),
               &param_2,puVar1);
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_2;
      iVar2 = *(int *)(param_1 + 0xb4);
    }
    *(int *)(param_1 + 0xb4) = iVar2 + 4;
  }
  return;
}

