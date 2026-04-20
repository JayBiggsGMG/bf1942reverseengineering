// Original: addBot
// Cleaned: addBot
// Address: 0x086380F0


/* dice::bf::ai::SAI::addBot(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::SAI::addBot(SAI *this,Bot *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != (Bot *)0x0) {
    puVar1 = *(undefined4 **)(this + 0x68);
    if (puVar1 == *(undefined4 **)(this + 0x6c)) {
      std::vector<dice::bf::ai::Bot*,std::allocator<dice::bf::ai::Bot*>>::_M_insert_aux
                ((vector<dice::bf::ai::Bot*,std::allocator<dice::bf::ai::Bot*>> *)(this + 100),
                 *(undefined4 *)(this + 0x68),&param_1,puVar1);
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = param_1;
        iVar2 = *(int *)(this + 0x68);
      }
      *(int *)(this + 0x68) = iVar2 + 4;
    }
  }
  return;
}

