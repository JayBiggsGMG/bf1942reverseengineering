/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::GetRenderState
 * Entry: 0001a650
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::GetRenderState(_D3DRENDERSTATETYPE, unsigned long*) */

undefined8 __thiscall
IDirect3DDevice8_Mac::GetRenderState(IDirect3DDevice8_Mac *this,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 == 0x18) {
    uVar2 = FUN_007a4420((double)(*(float *)(this + 0xe14) * 255.0));
    *param_3 = uVar2;
  }
  else if (param_2 < 0x18) {
    if (param_2 == 0x13) {
      iVar1 = *(int *)(this + 0xe18);
      if (iVar1 == 0x302) {
        *param_3 = 5;
      }
      else if (iVar1 < 0x302) {
        if (iVar1 == 1) {
          *param_3 = 2;
        }
        else if ((iVar1 < 1) && (-1 < iVar1)) {
          *param_3 = 1;
        }
      }
      else if (iVar1 == 0x307) {
        *param_3 = 10;
      }
      else if ((iVar1 < 0x307) && (0x305 < iVar1)) {
        *param_3 = 9;
      }
    }
    else if (param_2 < 0x13) {
      if (param_2 == 0xe) {
        *param_3 = (uint)(byte)this[0xe48];
      }
      else if (param_2 < 0xe) {
        if (param_2 != 7) {
          return 0xffffffff8876086c;
        }
        *param_3 = -(uint)(byte)this[0xe40] >> 0x1f;
      }
      else {
        if (0xf < param_2) {
          return 0xffffffff8876086c;
        }
        *param_3 = (uint)(byte)this[0xe0d];
      }
    }
    else if (param_2 == 0x16) {
      iVar1 = *(int *)(this + 0xe20);
      if (iVar1 == 0x900) {
        *param_3 = 3;
      }
      else if (iVar1 < 0x900) {
        if (iVar1 == 0) {
          *param_3 = 1;
        }
      }
      else if (iVar1 < 0x902) {
        *param_3 = 2;
      }
    }
    else if (param_2 < 0x16) {
      if (0x14 < param_2) {
        return 0xffffffff8876086c;
      }
      iVar1 = *(int *)(this + 0xe1c);
      if (iVar1 == 0x301) {
        *param_3 = 4;
      }
      else if (iVar1 < 0x301) {
        if (iVar1 == 1) {
          *param_3 = 2;
        }
        else if (iVar1 < 1) {
          if (-1 < iVar1) {
            *param_3 = 1;
          }
        }
        else if (0x2ff < iVar1) {
          *param_3 = 3;
        }
      }
      else if (iVar1 == 0x304) {
        *param_3 = 7;
      }
      else if ((iVar1 < 0x304) && (0x302 < iVar1)) {
        *param_3 = 6;
      }
    }
    else {
      *param_3 = *(int *)(this + 0xe44) - 0x1ff;
    }
  }
  else if (param_2 == 0x2f) {
    *param_3 = *(uint *)(this + 0xe3c);
  }
  else if (param_2 < 0x2f) {
    if (param_2 == 0x1b) {
      *param_3 = (uint)(byte)this[0xe0c];
    }
    else if (param_2 < 0x1b) {
      if (0x19 < param_2) {
        return 0xffffffff8876086c;
      }
      *param_3 = *(int *)(this + 0xe10) - 0x1ff;
    }
    else {
      if (0x1c < param_2) {
        return 0xffffffff8876086c;
      }
      *param_3 = (uint)(byte)this[0xe26];
    }
  }
  else if (param_2 == 0x89) {
    *param_3 = (uint)(byte)this[0xe24];
  }
  else {
    if (0x88 < param_2) {
      return 0xffffffff8876086c;
    }
    if (param_2 != 0x3c) {
      return 0xffffffff8876086c;
    }
    *param_3 = *(uint *)(this + 0xe38);
  }
  return 0;
}


