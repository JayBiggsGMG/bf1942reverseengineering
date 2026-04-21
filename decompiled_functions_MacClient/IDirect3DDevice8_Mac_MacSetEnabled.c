/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::MacSetEnabled
 * Entry: 00020534
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::MacSetEnabled(GLStageState*, unsigned long, unsigned char) */

IDirect3DDevice8_Mac * __thiscall
IDirect3DDevice8_Mac::MacSetEnabled
          (IDirect3DDevice8_Mac *this,GLStageState *param_1,ulong param_2,uchar param_3)

{
  GLStageState *pGVar1;
  GLStageState *pGVar2;
  
  pGVar1 = (GLStageState *)0x0;
  pGVar2 = param_1;
  if (param_2 != 0xde0) {
    pGVar2 = pGVar1;
    if ((int)param_2 < 0xde0) {
      if (param_2 == 0xc62) {
        pGVar2 = param_1 + 0x74;
      }
      else if ((int)param_2 < 0xc62) {
        if (param_2 == 0xc60) {
          pGVar2 = param_1 + 0x6c;
        }
        else if (0xc5f < (int)param_2) {
          pGVar2 = param_1 + 0x70;
        }
      }
      else if ((int)param_2 < 0xc64) {
        pGVar2 = param_1 + 0x78;
      }
    }
    else if (param_2 == 0x806f) {
      pGVar2 = param_1 + 8;
    }
    else if ((int)param_2 < 0x806f) {
      if ((int)param_2 < 0xde2) {
        pGVar2 = param_1 + 4;
      }
    }
    else if (param_2 == 0x8513) {
      pGVar2 = param_1 + 0xc;
    }
  }
  if ((pGVar2 != (GLStageState *)0x0) && ((*(uint *)pGVar2 & 0xff) != (uint)param_3)) {
    if (param_3 == 0) {
      this = (IDirect3DDevice8_Mac *)_glDisable(param_2);
    }
    else {
      this = (IDirect3DDevice8_Mac *)_glEnable(param_2);
    }
    *(uint *)pGVar2 = (uint)param_3;
  }
  return this;
}


