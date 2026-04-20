// Original: updateAsciiKey
// Cleaned: updateAsciiKey
// Address: 0x08350940


/* dice::ref2::console::InteractiveConsole::updateAsciiKey(char) */

void __thiscall
dice::ref2::console::InteractiveConsole::updateAsciiKey(InteractiveConsole *this,char param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c [4];
  undefined1 *local_2c [7];
  
  if (param_1 == '~') {
    return;
  }
  if (param_1 == '`') {
    return;
  }
  if (param_1 == '\r') {
    iVar3 = *(int *)(this + 0x164);
    this[iVar3 + 0x60] = (InteractiveConsole)0xa;
    this[iVar3 + 0x61] = (InteractiveConsole)0x0;
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_2c[0] = &DAT_0871273c;
    std::string::string((string *)local_3c,(char *)(this + 0x60),(allocator *)&local_4c);
    (**(code **)(*(int *)this + 8))(this,local_3c,local_2c,1,1,1,1,0);
    LOCK();
    piVar2 = (int *)(local_3c[0] + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    *(undefined4 *)(this + 0x164) = 0;
    this[0x60] = (InteractiveConsole)0x0;
    LOCK();
    piVar2 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  else if (param_1 == '\b') {
    if (0 < *(int *)(this + 0x164)) {
      iVar3 = *(int *)(this + 0x164) + -1;
LAB_083509c0:
      *(int *)(this + 0x164) = iVar3;
      this[iVar3 + 0x60] = (InteractiveConsole)0x0;
    }
  }
  else if (param_1 == '\x7f') {
    *(undefined4 *)(this + 0x164) = 0;
    this[0x60] = (InteractiveConsole)0x0;
  }
  else if (param_1 == '\t') {
    autoCompletion(this);
  }
  else if ((param_1 == '\x10') || (param_1 == '\x0e')) {
    iVar3 = (*(int *)(this + 0x48) - *(int *)(this + 0x4c) >> 2) + -0x80 +
            (*(int *)(this + 0x54) - *(int *)(this + 0x44) >> 2) * 0x80 +
            (*(int *)(this + 0x40) - *(int *)(this + 0x38) >> 2);
    if (iVar3 != 0) {
      if (param_1 == '\x10') {
        iVar6 = *(int *)(this + 0x174) + -1;
      }
      else {
        iVar6 = *(int *)(this + 0x174) + 1;
      }
      *(int *)(this + 0x174) = iVar6;
      if (iVar6 < 0) {
        *(int *)(this + 0x174) = iVar3 + -1;
      }
      iVar6 = *(int *)(this + 0x174);
      if (iVar3 <= iVar6) {
        *(undefined4 *)(this + 0x174) = 0;
        iVar6 = 0;
      }
      local_4c = *(undefined4 *)(this + 0x38);
      local_48 = *(undefined4 *)(this + 0x3c);
      local_44 = *(undefined4 *)(this + 0x40);
      local_40 = *(undefined4 *)(this + 0x44);
      puVar7 = (undefined4 *)
               std::_Deque_iterator<std::string,std::string&,std::string*>::operator+=
                         ((_Deque_iterator<std::string,std::string&,std::string*> *)&local_4c,iVar6)
      ;
      uVar1 = *(undefined4 *)(*(int *)*puVar7 + -0xc);
      local_4c = *(undefined4 *)(this + 0x38);
      local_48 = *(undefined4 *)(this + 0x3c);
      local_44 = *(undefined4 *)(this + 0x40);
      local_40 = *(undefined4 *)(this + 0x44);
      puVar7 = (undefined4 *)
               std::_Deque_iterator<std::string,std::string&,std::string*>::operator+=
                         ((_Deque_iterator<std::string,std::string&,std::string*> *)&local_4c,
                          *(int *)(this + 0x174));
      piVar2 = (int *)*puVar7;
      iVar3 = *piVar2;
      *(undefined1 *)(iVar3 + *(int *)(iVar3 + -0xc)) = std::string::_Rep::_S_terminal;
      strcpy((char *)(this + 0x60),(char *)*piVar2);
      *(undefined4 *)(this + 0x164) = uVar1;
    }
  }
  else if ((param_1 == '\x02') || (param_1 == '\x06')) {
    uVar4 = (uint)((*(int *)(this + 0x14) - *(int *)(this + 0xc) >> 2) +
                  (*(int *)(this + 0x1c) - *(int *)(this + 0x20) >> 2) + -0x80 +
                  (*(int *)(this + 0x28) - *(int *)(this + 0x18) >> 2) * 0x80) /
            *(uint *)(this + 0x16c);
    if (uVar4 != 0) {
      uVar5 = *(int *)(this + 0x170) + 1;
      if (param_1 != '\x02') {
        uVar5 = *(int *)(this + 0x170) - 1;
      }
      uVar5 = 0xffffffffU - ((int)uVar5 >> 0x1f) & uVar5;
      *(uint *)(this + 0x170) = uVar5;
      if ((int)uVar4 <= (int)uVar5) {
        uVar5 = uVar4 - 1;
        *(uint *)(this + 0x170) = uVar5;
      }
      goto LAB_083509d1;
    }
  }
  else if ((param_1 != '\0') && (iVar3 = *(int *)(this + 0x164), iVar3 < *(int *)(this + 0x160))) {
    this[iVar3 + 0x60] = (InteractiveConsole)param_1;
    iVar3 = iVar3 + 1;
    goto LAB_083509c0;
  }
  uVar5 = *(uint *)(this + 0x170);
LAB_083509d1:
  iVar3 = 0;
  if ((param_1 == '\x10') || (param_1 == '\x0e')) {
    iVar3 = 1;
  }
  *(int *)(this + 0x174) = iVar3 * *(int *)(this + 0x174);
  iVar3 = 0;
  if ((param_1 == '\x02') || (param_1 == '\x06')) {
    iVar3 = 1;
  }
  *(uint *)(this + 0x170) = iVar3 * uVar5;
  return;
}

