// Original: update
// Cleaned: update
// Address: 0x08350FF0


/* dice::ref2::console::InteractiveConsole::update(char, std::string&, std::vector<std::string,
   std::allocator<std::string > >&) */

void __thiscall
dice::ref2::console::InteractiveConsole::update
          (InteractiveConsole *this,char param_1,string *param_2,vector *param_3)

{
  string *this_00;
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  string *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (this[0x1b4] != (InteractiveConsole)0x0) {
    if (param_1 == 'H') {
      param_1 = '\x10';
    }
    if (param_1 == 'P') {
      param_1 = '\x0e';
    }
    this[0x1b4] = (InteractiveConsole)0x0;
  }
  if (param_1 == -0x20) {
    this[0x1b4] = (InteractiveConsole)0x1;
  }
  else {
    (**(code **)(*(int *)this + 0x14))(this,(int)param_1,this,this);
    strlen((char *)(this + 0x60));
    std::string::assign((char *)param_2,(uint)(this + 0x60));
    uVar1 = ((*(int *)(this + 0x14) - *(int *)(this + 0xc) >> 2) +
            (*(int *)(this + 0x1c) - *(int *)(this + 0x20) >> 2) + -0x80 +
            (*(int *)(this + 0x28) - *(int *)(this + 0x18) >> 2) * 0x80) - *(int *)(this + 0x5c);
    uVar4 = 0;
    if (0 < (int)uVar1) {
      uVar4 = uVar1;
    }
    while( true ) {
      local_30 = *(int *)(this + 0x18);
      local_34 = *(int *)(this + 0x14);
      if ((uint)((*(int *)(this + 0x1c) - *(int *)(this + 0x20) >> 2) + -0x80 +
                 (*(int *)(this + 0x28) - local_30 >> 2) * 0x80 +
                (local_34 - *(int *)(this + 0xc) >> 2)) <= uVar4) break;
      local_3c = *(undefined4 *)(this + 0xc);
      local_38 = *(undefined4 *)(this + 0x10);
      puVar2 = (undefined4 *)
               std::_Deque_iterator<std::string,std::string&,std::string*>::operator+=
                         ((_Deque_iterator<std::string,std::string&,std::string*> *)&local_3c,uVar4)
      ;
      local_28 = puVar2[1];
      local_2c = (string *)*puVar2;
      local_24 = puVar2[2];
      local_20 = puVar2[3];
      this_00 = *(string **)(param_3 + 4);
      if (this_00 == *(string **)(param_3 + 8)) {
        std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
                  ((vector<std::string,std::allocator<std::string>> *)param_3,this_00,local_2c,
                   param_3);
      }
      else {
        iVar3 = 0;
        if (this_00 != (string *)0x0) {
          std::string::string(this_00,local_2c);
          iVar3 = *(int *)(param_3 + 4);
        }
        *(int *)(param_3 + 4) = iVar3 + 4;
      }
      uVar4 = uVar4 + 1;
    }
    *(undefined4 *)(this + 0x5c) = 0;
  }
  return;
}

