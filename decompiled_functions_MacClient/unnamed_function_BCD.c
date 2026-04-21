/*
 * Program: Battlefield 1942
 * Function: std::_BCD::_BCD
 * Entry: 007a04d4
 * Naming: semantic
 */


/* std::_BCD::_BCD(long double) */

void __thiscall std::_BCD::_BCD(_BCD *this,longdouble param_1)

{
  int iVar1;
  undefined8 in_r5;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 local_60 [2];
  undefined2 local_5e;
  undefined8 local_58;
  longdouble local_50;
  undefined1 auStack_48 [2];
  short local_46;
  byte local_44;
  
  *(undefined4 *)this = 0;
  local_58._0_4_ = (uint)((ulonglong)param_1 >> 0x20);
  uVar2 = local_58._0_4_;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined2 *)(this + 0xc) = 0;
  *(undefined2 *)(this + 0xe) = 0;
  local_58._4_4_ = SUB84(param_1,0);
  if ((local_58._0_4_ & 0x7ff00000) == 0x7ff00000) {
    if ((((ulonglong)param_1 & 0xfffff00000000) == 0) && (local_58._4_4_ == 0)) {
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
  }
  else if (((local_58._0_4_ & 0x7ff00000) < 0x7ff00000) &&
          (((ulonglong)param_1 & 0x7ff0000000000000) == 0)) {
    if ((((ulonglong)param_1 & 0xfffff00000000) == 0) && (local_58._4_4_ == 0)) {
      iVar1 = 3;
    }
    else {
      iVar1 = 5;
    }
  }
  else {
    iVar1 = 4;
  }
  if (iVar1 == 2) {
    *(undefined2 *)(this + 0xe) = 2;
  }
  else {
    if ((local_58._0_4_ & 0x7ff00000) == 0x7ff00000) {
      if ((((ulonglong)param_1 & 0xfffff00000000) == 0) && (local_58._4_4_ == 0)) {
        iVar1 = 2;
      }
      else {
        iVar1 = 1;
      }
    }
    else if (((local_58._0_4_ & 0x7ff00000) < 0x7ff00000) &&
            (((ulonglong)param_1 & 0x7ff0000000000000) == 0)) {
      if ((((ulonglong)param_1 & 0xfffff00000000) == 0) && (local_58._4_4_ == 0)) {
        iVar1 = 3;
      }
      else {
        iVar1 = 5;
      }
    }
    else {
      iVar1 = 4;
    }
    if (iVar1 == 1) {
      *(undefined2 *)(this + 0xe) = 1;
    }
    else {
      local_60[0] = 0;
      local_5e = 0x20;
      local_58 = param_1;
      local_50 = param_1;
      ___num2dec(local_60,uVar2,in_r5,auStack_48);
      string::reserve((string *)this,(uint)local_44);
      puVar3 = auStack_48;
      for (uVar2 = 0; uVar2 < local_44; uVar2 = uVar2 + 1) {
        string::operator+=((string *)this,puVar3[5] + -0x30);
        puVar3 = puVar3 + 1;
      }
      *(ushort *)(this + 0xc) = (ushort)local_44 + local_46 + -1;
    }
  }
  return;
}


