/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::update
 * Entry: 0029c744
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::update(char, std::string&, std::vector<std::string,
   std::allocator<std::string > >&) */

void __thiscall
dice::ref2::io::OldConsole::update(OldConsole *this,char param_1,string *param_2,vector *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint local_30;
  
  if (this[0x220] != (OldConsole)0x0) {
    if (param_1 == 'H') {
      param_1 = '\x10';
    }
    if (param_1 == 'P') {
      param_1 = '\x0e';
    }
    this[0x220] = (OldConsole)0x0;
  }
  if (param_1 == -0x20) {
    this[0x220] = (OldConsole)0x1;
  }
  else {
    (**(code **)(*(int *)this + 0x14))(this);
    std::string::assign(param_2,(char *)(this + 0x40));
    uVar3 = (ulonglong)*(uint *)(this + 0x18) - (ulonglong)*(uint *)(this + 0x20);
    uVar1 = (uint)uVar3;
    uVar3 = uVar3 & (longlong)((int)(-uVar1 & ~uVar1) >> 0x1f);
    if ((uVar3 & 0xffffffff) < (ulonglong)*(uint *)(this + 0x18)) {
      for (; (uVar3 & 0xffffffff) < (ulonglong)*(uint *)(this + 0x18); uVar3 = uVar3 + 1) {
        uVar5 = uVar3 + *(uint *)(this + 0x14);
        uVar2 = (uVar5 & 0xffffffff) * 0x86186187 >> 0x20;
        uVar2 = (((uVar5 - uVar2 << 0x20) >> 0x21) + uVar2 << 0x20) >> 0x25;
        uVar4 = *(uint *)(this + 0xc) + uVar2;
        local_30 = local_30 & 0xffffff;
        std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
                  (param_3,(ulonglong)
                           *(uint *)(*(int *)(this + 0x10) +
                                    (int)((uVar4 - (longlong)
                                                   (int)((uVar4 & 0xffffffff) /
                                                        (ulonglong)*(uint *)(this + 4)) *
                                                   (longlong)(int)*(uint *)(this + 4) & 0xffffffff)
                                         << 2)) + (uVar5 + uVar2 * -0x2a) * 0xc,local_30);
      }
    }
    *(undefined4 *)(this + 0x20) = 0;
  }
  return;
}


