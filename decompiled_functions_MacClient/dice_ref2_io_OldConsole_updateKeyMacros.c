/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::updateKeyMacros
 * Entry: 0029a22c
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::updateKeyMacros(dice::ref2::io::GameInput const&) */

void __thiscall dice::ref2::io::OldConsole::updateKeyMacros(OldConsole *this,GameInput *param_1)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  bool bVar5;
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [12];
  string asStack_1c [28];
  
  lVar4 = (longlong)(int)this;
  uVar1 = *(uint *)(param_1 + 0xc0);
  uVar2 = *(uint *)(param_1 + 0xbc);
  bVar5 = false;
  if ((uVar1 & 0x80) != 0) {
    bVar5 = 0.5 < *(float *)(param_1 + 0x1c);
  }
  if (bVar5) {
    if (((ulonglong)(byte)this[0x180] << 0x20) >> 0x27 == 0) {
      uVar3 = (ulonglong)(byte)this[0x180] & 0x7f;
    }
    else {
      uVar3 = (ulonglong)*(uint *)(this + 0x184);
    }
    if (uVar3 != 0) {
      std::string::string(asStack_70,"");
      std::string::string(asStack_64,"");
      std::string::string(asStack_58,"");
      std::string::string(asStack_4c,"");
      std::string::string(asStack_40,"");
      std::string::string(asStack_34,"");
      std::string::string(asStack_28,"");
      std::string::string(asStack_1c,"");
      (**(code **)(*(int *)this + 0x24))
                (lVar4,lVar4 + 0x180,asStack_70,asStack_64,asStack_58,asStack_4c,asStack_40,
                 asStack_34);
      std::string::~string(asStack_1c);
      std::string::~string(asStack_28);
      std::string::~string(asStack_34);
      std::string::~string(asStack_40);
      std::string::~string(asStack_4c);
      std::string::~string(asStack_58);
      std::string::~string(asStack_64);
      std::string::~string(asStack_70);
      return;
    }
  }
  bVar5 = false;
  if ((uVar1 & 0x100) != 0) {
    bVar5 = 0.5 < *(float *)(param_1 + 0x20);
  }
  if (bVar5) {
    if (((ulonglong)(byte)this[0x18c] << 0x20) >> 0x27 == 0) {
      uVar3 = (ulonglong)(byte)this[0x18c] & 0x7f;
    }
    else {
      uVar3 = (ulonglong)*(uint *)(this + 400);
    }
    if (uVar3 != 0) {
      std::string::string(asStack_70,"");
      std::string::string(asStack_64,"");
      std::string::string(asStack_58,"");
      std::string::string(asStack_4c,"");
      std::string::string(asStack_40,"");
      std::string::string(asStack_34,"");
      std::string::string(asStack_28,"");
      std::string::string(asStack_1c,"");
      (**(code **)(*(int *)this + 0x24))
                (lVar4,lVar4 + 0x18c,asStack_70,asStack_64,asStack_58,asStack_4c,asStack_40,
                 asStack_34);
      std::string::~string(asStack_1c);
      std::string::~string(asStack_28);
      std::string::~string(asStack_34);
      std::string::~string(asStack_40);
      std::string::~string(asStack_4c);
      std::string::~string(asStack_58);
      std::string::~string(asStack_64);
      std::string::~string(asStack_70);
      return;
    }
  }
  bVar5 = false;
  if ((uVar1 & 0x200) != 0) {
    bVar5 = 0.5 < *(float *)(param_1 + 0x24);
  }
  if (bVar5) {
    if (((ulonglong)(byte)this[0x198] << 0x20) >> 0x27 == 0) {
      uVar3 = (ulonglong)(byte)this[0x198] & 0x7f;
    }
    else {
      uVar3 = (ulonglong)*(uint *)(this + 0x19c);
    }
    if (uVar3 != 0) {
      std::string::string(asStack_70,"");
      std::string::string(asStack_64,"");
      std::string::string(asStack_58,"");
      std::string::string(asStack_4c,"");
      std::string::string(asStack_40,"");
      std::string::string(asStack_34,"");
      std::string::string(asStack_28,"");
      std::string::string(asStack_1c,"");
      (**(code **)(*(int *)this + 0x24))
                (lVar4,lVar4 + 0x198,asStack_70,asStack_64,asStack_58,asStack_4c,asStack_40,
                 asStack_34);
      std::string::~string(asStack_1c);
      std::string::~string(asStack_28);
      std::string::~string(asStack_34);
      std::string::~string(asStack_40);
      std::string::~string(asStack_4c);
      std::string::~string(asStack_58);
      std::string::~string(asStack_64);
      std::string::~string(asStack_70);
      return;
    }
  }
  bVar5 = false;
  if ((uVar1 & 0x400) != 0) {
    bVar5 = 0.5 < *(float *)(param_1 + 0x28);
  }
  if (bVar5) {
    if (((ulonglong)(byte)this[0x1a4] << 0x20) >> 0x27 == 0) {
      uVar3 = (ulonglong)(byte)this[0x1a4] & 0x7f;
    }
    else {
      uVar3 = (ulonglong)*(uint *)(this + 0x1a8);
    }
    if (uVar3 != 0) {
      std::string::string(asStack_70,"");
      std::string::string(asStack_64,"");
      std::string::string(asStack_58,"");
      std::string::string(asStack_4c,"");
      std::string::string(asStack_40,"");
      std::string::string(asStack_34,"");
      std::string::string(asStack_28,"");
      std::string::string(asStack_1c,"");
      (**(code **)(*(int *)this + 0x24))
                (lVar4,lVar4 + 0x1a4,asStack_70,asStack_64,asStack_58,asStack_4c,asStack_40,
                 asStack_34);
      std::string::~string(asStack_1c);
      std::string::~string(asStack_28);
      std::string::~string(asStack_34);
      std::string::~string(asStack_40);
      std::string::~string(asStack_4c);
      std::string::~string(asStack_58);
      std::string::~string(asStack_64);
      std::string::~string(asStack_70);
      return;
    }
  }
  bVar5 = false;
  if ((uVar1 & 0x800) != 0) {
    bVar5 = 0.5 < *(float *)(param_1 + 0x2c);
  }
  if (bVar5) {
    if (((ulonglong)(byte)this[0x1b0] << 0x20) >> 0x27 == 0) {
      uVar3 = (ulonglong)(byte)this[0x1b0] & 0x7f;
    }
    else {
      uVar3 = (ulonglong)*(uint *)(this + 0x1b4);
    }
    if (uVar3 != 0) {
      std::string::string(asStack_70,"");
      std::string::string(asStack_64,"");
      std::string::string(asStack_58,"");
      std::string::string(asStack_4c,"");
      std::string::string(asStack_40,"");
      std::string::string(asStack_34,"");
      std::string::string(asStack_28,"");
      std::string::string(asStack_1c,"");
      (**(code **)(*(int *)this + 0x24))
                (lVar4,lVar4 + 0x1b0,asStack_70,asStack_64,asStack_58,asStack_4c,asStack_40,
                 asStack_34);
      std::string::~string(asStack_1c);
      std::string::~string(asStack_28);
      std::string::~string(asStack_34);
      std::string::~string(asStack_40);
      std::string::~string(asStack_4c);
      std::string::~string(asStack_58);
      std::string::~string(asStack_64);
      std::string::~string(asStack_70);
      return;
    }
  }
  bVar5 = false;
  if ((uVar2 & 0x80) != 0) {
    bVar5 = 0.5 < *(float *)(param_1 + 0x9c);
  }
  if (bVar5) {
    if (((ulonglong)(byte)this[0x1bc] << 0x20) >> 0x27 == 0) {
      uVar3 = (ulonglong)(byte)this[0x1bc] & 0x7f;
    }
    else {
      uVar3 = (ulonglong)*(uint *)(this + 0x1c0);
    }
    if (uVar3 != 0) {
      std::string::string(asStack_70,"");
      std::string::string(asStack_64,"");
      std::string::string(asStack_58,"");
      std::string::string(asStack_4c,"");
      std::string::string(asStack_40,"");
      std::string::string(asStack_34,"");
      std::string::string(asStack_28,"");
      std::string::string(asStack_1c,"");
      (**(code **)(*(int *)this + 0x24))
                (lVar4,lVar4 + 0x1bc,asStack_70,asStack_64,asStack_58,asStack_4c,asStack_40,
                 asStack_34);
      std::string::~string(asStack_1c);
      std::string::~string(asStack_28);
      std::string::~string(asStack_34);
      std::string::~string(asStack_40);
      std::string::~string(asStack_4c);
      std::string::~string(asStack_58);
      std::string::~string(asStack_64);
      std::string::~string(asStack_70);
      return;
    }
  }
  bVar5 = false;
  if ((uVar2 & 0x100) != 0) {
    bVar5 = 0.5 < *(float *)(param_1 + 0xa0);
  }
  if (bVar5) {
    if (((ulonglong)(byte)this[0x1c8] << 0x20) >> 0x27 == 0) {
      uVar3 = (ulonglong)(byte)this[0x1c8] & 0x7f;
    }
    else {
      uVar3 = (ulonglong)*(uint *)(this + 0x1cc);
    }
    if (uVar3 != 0) {
      std::string::string(asStack_70,"");
      std::string::string(asStack_64,"");
      std::string::string(asStack_58,"");
      std::string::string(asStack_4c,"");
      std::string::string(asStack_40,"");
      std::string::string(asStack_34,"");
      std::string::string(asStack_28,"");
      std::string::string(asStack_1c,"");
      (**(code **)(*(int *)this + 0x24))
                (lVar4,lVar4 + 0x1c8,asStack_70,asStack_64,asStack_58,asStack_4c,asStack_40,
                 asStack_34);
      std::string::~string(asStack_1c);
      std::string::~string(asStack_28);
      std::string::~string(asStack_34);
      std::string::~string(asStack_40);
      std::string::~string(asStack_4c);
      std::string::~string(asStack_58);
      std::string::~string(asStack_64);
      std::string::~string(asStack_70);
      return;
    }
  }
  bVar5 = false;
  if ((uVar2 & 0x200) != 0) {
    bVar5 = 0.5 < *(float *)(param_1 + 0xa4);
  }
  if (bVar5) {
    if (((ulonglong)(byte)this[0x1d4] << 0x20) >> 0x27 == 0) {
      uVar3 = (ulonglong)(byte)this[0x1d4] & 0x7f;
    }
    else {
      uVar3 = (ulonglong)*(uint *)(this + 0x1d8);
    }
    if (uVar3 != 0) {
      std::string::string(asStack_70,"");
      std::string::string(asStack_64,"");
      std::string::string(asStack_58,"");
      std::string::string(asStack_4c,"");
      std::string::string(asStack_40,"");
      std::string::string(asStack_34,"");
      std::string::string(asStack_28,"");
      std::string::string(asStack_1c,"");
      (**(code **)(*(int *)this + 0x24))
                (lVar4,lVar4 + 0x1d4,asStack_70,asStack_64,asStack_58,asStack_4c,asStack_40,
                 asStack_34);
      std::string::~string(asStack_1c);
      std::string::~string(asStack_28);
      std::string::~string(asStack_34);
      std::string::~string(asStack_40);
      std::string::~string(asStack_4c);
      std::string::~string(asStack_58);
      std::string::~string(asStack_64);
      std::string::~string(asStack_70);
      return;
    }
  }
  bVar5 = false;
  if ((uVar2 & 0x400) != 0) {
    bVar5 = 0.5 < *(float *)(param_1 + 0xa8);
  }
  if (bVar5) {
    if (((ulonglong)(byte)this[0x1e0] << 0x20) >> 0x27 == 0) {
      uVar3 = (ulonglong)(byte)this[0x1e0] & 0x7f;
    }
    else {
      uVar3 = (ulonglong)*(uint *)(this + 0x1e4);
    }
    if (uVar3 != 0) {
      std::string::string(asStack_70,"");
      std::string::string(asStack_64,"");
      std::string::string(asStack_58,"");
      std::string::string(asStack_4c,"");
      std::string::string(asStack_40,"");
      std::string::string(asStack_34,"");
      std::string::string(asStack_28,"");
      std::string::string(asStack_1c,"");
      (**(code **)(*(int *)this + 0x24))
                (lVar4,lVar4 + 0x1e0,asStack_70,asStack_64,asStack_58,asStack_4c,asStack_40,
                 asStack_34);
      std::string::~string(asStack_1c);
      std::string::~string(asStack_28);
      std::string::~string(asStack_34);
      std::string::~string(asStack_40);
      std::string::~string(asStack_4c);
      std::string::~string(asStack_58);
      std::string::~string(asStack_64);
      std::string::~string(asStack_70);
      return;
    }
  }
  bVar5 = false;
  if ((uVar2 & 0x800) != 0) {
    bVar5 = 0.5 < *(float *)(param_1 + 0xac);
  }
  if (bVar5) {
    if (((ulonglong)(byte)this[0x1ec] << 0x20) >> 0x27 == 0) {
      uVar3 = (ulonglong)(byte)this[0x1ec] & 0x7f;
    }
    else {
      uVar3 = (ulonglong)*(uint *)(this + 0x1f0);
    }
    if (uVar3 != 0) {
      std::string::string(asStack_70,"");
      std::string::string(asStack_64,"");
      std::string::string(asStack_58,"");
      std::string::string(asStack_4c,"");
      std::string::string(asStack_40,"");
      std::string::string(asStack_34,"");
      std::string::string(asStack_28,"");
      std::string::string(asStack_1c,"");
      (**(code **)(*(int *)this + 0x24))
                (lVar4,lVar4 + 0x1ec,asStack_70,asStack_64,asStack_58,asStack_4c,asStack_40,
                 asStack_34);
      std::string::~string(asStack_1c);
      std::string::~string(asStack_28);
      std::string::~string(asStack_34);
      std::string::~string(asStack_40);
      std::string::~string(asStack_4c);
      std::string::~string(asStack_58);
      std::string::~string(asStack_64);
      std::string::~string(asStack_70);
      return;
    }
  }
  bVar5 = false;
  if ((uVar2 & 0x1000) != 0) {
    bVar5 = 0.5 < *(float *)(param_1 + 0xb0);
  }
  if (bVar5) {
    if (((ulonglong)(byte)this[0x1f8] << 0x20) >> 0x27 == 0) {
      uVar3 = (ulonglong)(byte)this[0x1f8] & 0x7f;
    }
    else {
      uVar3 = (ulonglong)*(uint *)(this + 0x1fc);
    }
    if (uVar3 != 0) {
      std::string::string(asStack_70,"");
      std::string::string(asStack_64,"");
      std::string::string(asStack_58,"");
      std::string::string(asStack_4c,"");
      std::string::string(asStack_40,"");
      std::string::string(asStack_34,"");
      std::string::string(asStack_28,"");
      std::string::string(asStack_1c,"");
      (**(code **)(*(int *)this + 0x24))
                (lVar4,lVar4 + 0x1f8,asStack_70,asStack_64,asStack_58,asStack_4c,asStack_40,
                 asStack_34);
      std::string::~string(asStack_1c);
      std::string::~string(asStack_28);
      std::string::~string(asStack_34);
      std::string::~string(asStack_40);
      std::string::~string(asStack_4c);
      std::string::~string(asStack_58);
      std::string::~string(asStack_64);
      std::string::~string(asStack_70);
      return;
    }
  }
  bVar5 = false;
  if ((uVar2 & 0x2000) != 0) {
    bVar5 = 0.5 < *(float *)(param_1 + 0xb4);
  }
  if (bVar5) {
    if (((ulonglong)(byte)this[0x204] << 0x20) >> 0x27 == 0) {
      uVar3 = (ulonglong)(byte)this[0x204] & 0x7f;
    }
    else {
      uVar3 = (ulonglong)*(uint *)(this + 0x208);
    }
    if (uVar3 != 0) {
      std::string::string(asStack_70,"");
      std::string::string(asStack_64,"");
      std::string::string(asStack_58,"");
      std::string::string(asStack_4c,"");
      std::string::string(asStack_40,"");
      std::string::string(asStack_34,"");
      std::string::string(asStack_28,"");
      std::string::string(asStack_1c,"");
      (**(code **)(*(int *)this + 0x24))
                (lVar4,lVar4 + 0x204,asStack_70,asStack_64,asStack_58,asStack_4c,asStack_40,
                 asStack_34);
      std::string::~string(asStack_1c);
      std::string::~string(asStack_28);
      std::string::~string(asStack_34);
      std::string::~string(asStack_40);
      std::string::~string(asStack_4c);
      std::string::~string(asStack_58);
      std::string::~string(asStack_64);
      std::string::~string(asStack_70);
    }
  }
  return;
}


