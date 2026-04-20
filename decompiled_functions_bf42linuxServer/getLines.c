// Original: getLines
// Cleaned: getLines
// Address: 0x08350CD0


/* dice::ref2::console::InteractiveConsole::getLines(int, std::vector<std::string,
   std::allocator<std::string > >&) const */

void __thiscall
dice::ref2::console::InteractiveConsole::getLines
          (InteractiveConsole *this,int param_1,vector *param_2)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_EDX;
  int iVar6;
  uint local_60;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  string *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [7];
  
  local_60 = 0;
  iVar6 = (*(int *)(this + 0x14) - *(int *)(this + 0xc) >> 2) +
          (*(int *)(this + 0x1c) - *(int *)(this + 0x20) >> 2) + -0x80 +
          (*(int *)(this + 0x28) - *(int *)(this + 0x18) >> 2) * 0x80;
  std::string::string((string *)local_2c,(string *)(this + 0x168));
  iVar3 = param_1 + -1;
  if (iVar3 < iVar6) {
    iVar5 = *(int *)(this + 0x170);
    local_60 = (iVar6 - iVar3) - iVar5 * *(int *)(this + 0x16c);
    local_60 = local_60 & 0xffffffffU - ((int)local_60 >> 0x1f);
    iVar6 = iVar3;
  }
  else {
    iVar5 = *(int *)(this + 0x170);
  }
  if (iVar5 != 0) {
    iVar6 = iVar6 + -1;
  }
  iVar3 = 0;
  if (0 < iVar6) {
    do {
      local_4c = *(int *)(this + 0xc);
      local_48 = *(undefined4 *)(this + 0x10);
      local_44 = *(undefined4 *)(this + 0x14);
      local_40 = *(undefined4 *)(this + 0x18);
      puVar4 = (undefined4 *)
               std::_Deque_iterator<std::string,std::string&,std::string*>::operator+=
                         ((_Deque_iterator<std::string,std::string&,std::string*> *)&local_4c,
                          local_60 + iVar3);
      local_38 = puVar4[1];
      local_3c = (string *)*puVar4;
      local_34 = puVar4[2];
      local_30 = puVar4[3];
      psVar2 = *(string **)(param_2 + 4);
      if (psVar2 == *(string **)(param_2 + 8)) {
        std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
                  ((vector<std::string,std::allocator<std::string>> *)param_2,psVar2,local_3c,
                   param_2);
      }
      else {
        iVar5 = 0;
        if (psVar2 != (string *)0x0) {
          std::string::string(psVar2,local_3c);
          iVar5 = *(int *)(param_2 + 4);
        }
        *(int *)(param_2 + 4) = iVar5 + 4;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar6);
    iVar5 = *(int *)(this + 0x170);
  }
  if (iVar5 != 0) {
    std::string::string((string *)&local_4c,
                        "++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++",
                        (allocator *)&local_3c);
    psVar2 = *(string **)(param_2 + 4);
    if (psVar2 == *(string **)(param_2 + 8)) {
      std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
                ((vector<std::string,std::allocator<std::string>> *)param_2,psVar2,
                 (string *)&local_4c,psVar2);
    }
    else {
      iVar6 = 0;
      if (psVar2 != (string *)0x0) {
        std::string::string(psVar2,(string *)&local_4c);
        iVar6 = *(int *)(param_2 + 4);
      }
      *(int *)(param_2 + 4) = iVar6 + 4;
    }
    LOCK();
    piVar1 = (int *)(local_4c + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c + -0xc));
    }
  }
  strlen((char *)(this + 0x60));
  std::string::append((char *)local_2c,(uint)(this + 0x60));
  psVar2 = *(string **)(param_2 + 4);
  if (psVar2 == *(string **)(param_2 + 8)) {
    std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
              ((vector<std::string,std::allocator<std::string>> *)param_2,psVar2,local_2c,
               extraout_EDX);
  }
  else {
    if (psVar2 != (string *)0x0) {
      std::string::string(psVar2,(string *)local_2c);
    }
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 4;
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar6 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return;
}

