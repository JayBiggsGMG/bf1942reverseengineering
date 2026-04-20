// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082E0FF0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass359::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass359::executeObjectMethod
          (ConsoleClass359 *this)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(this + 0x1c) == 2) {
    puVar1 = *(undefined4 **)(this + 0x20);
    local_1c = *puVar1;
    local_18 = puVar1[1];
    local_14 = puVar1[2];
    puVar1 = *(undefined4 **)(this + 0x24);
    local_2c = *puVar1;
    local_28 = puVar1[1];
    local_24 = puVar1[2];
    this[0xa0] = (ConsoleClass359)0x0;
    iVar2 = getActiveTemplate(CID_FireArmsTemplate);
    local_3c = local_1c;
    local_38 = local_18;
    local_34 = local_14;
    puVar1 = *(undefined4 **)(iVar2 + 0x214);
    if (puVar1 == *(undefined4 **)(iVar2 + 0x218)) {
      std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::_M_insert_aux
                ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(iVar2 + 0x210),
                 *(undefined4 *)(iVar2 + 0x214),&local_3c,puVar1);
    }
    else {
      iVar3 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = local_1c;
        puVar1[1] = local_18;
        puVar1[2] = local_14;
        iVar3 = *(int *)(iVar2 + 0x214);
      }
      *(int *)(iVar2 + 0x214) = iVar3 + 0xc;
    }
    std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
              ((Vec3 *)(iVar2 + 0x21c));
  }
  return 0;
}

