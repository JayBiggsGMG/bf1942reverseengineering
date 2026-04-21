/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::Clear
 * Entry: 00019148
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::Clear(unsigned long, _D3DRECT const*, unsigned long, unsigned long, float,
   unsigned long) */

undefined8
IDirect3DDevice8_Mac::Clear
          (ulong param_1,_D3DRECT *param_2,ulong param_3,ulong param_4,float param_5,ulong param_6)

{
  undefined8 in_r9;
  _D3DRECT *p_Var1;
  uint *puVar2;
  ulonglong uVar3;
  double dVar4;
  char local_50 [8];
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  
  dVar4 = (double)param_5;
  local_48 = 0x43300000;
  puVar2 = (uint *)0x0;
  local_40 = 0x43300000;
  if ((param_2 != (_D3DRECT *)0x0) && (param_3 != 0)) {
    if (*(int *)param_3 == 0) {
      if (*(int *)(param_3 + 4) == 0) {
        if (*(int *)(param_3 + 8) == *(int *)(param_1 + 0x20)) {
          if (*(int *)(param_3 + 0xc) == *(int *)(param_1 + 0x20)) goto LAB_000191dc;
        }
      }
    }
    _glEnable(dVar4,0xc11);
    puVar2 = (uint *)param_3;
  }
LAB_000191dc:
  uVar3 = 0;
  if ((param_4 & 1) != 0) {
    uStack_44 = param_6 >> 8 & 0xff;
    uStack_3c = param_6 & 0xff;
    _glClearColor((double)((float)((double)CONCAT44(local_48,param_6 >> 0x18) - 4503599627370496.0)
                          / 255.0),
                  (double)((float)((double)(CONCAT44(local_40,param_6 >> 0x10) & 0xffffffff000000ff)
                                  - 4503599627370496.0) / 255.0),
                  (double)((float)((double)(CONCAT44(local_48,param_6 >> 8) & 0xffffffff000000ff) -
                                  4503599627370496.0) / 255.0),
                  (double)((float)((double)(CONCAT44(local_40,param_6) & 0xffffffff000000ff) -
                                  4503599627370496.0) / 255.0));
    uVar3 = 0x4000;
  }
  if ((param_4 & 4) != 0) {
    _glClearStencil(in_r9);
    uVar3 = uVar3 | 0x400;
  }
  if ((param_4 & 2) != 0) {
    _glGetBooleanv(0xb72,local_50);
    if (local_50[0] == '\0') {
      _glDepthMask(1);
    }
    _glClearDepth(dVar4);
    uVar3 = uVar3 | 0x100;
  }
  if (uVar3 != 0) {
    if (puVar2 == (uint *)0x0) {
      _glClear(uVar3);
    }
    else {
      for (p_Var1 = (_D3DRECT *)0x0; p_Var1 < param_2; p_Var1 = p_Var1 + 1) {
        _glScissor((ulonglong)*puVar2,(ulonglong)*(uint *)(param_1 + 0x24) - (ulonglong)puVar2[3],
                   (ulonglong)puVar2[2] - (ulonglong)*puVar2,
                   (ulonglong)puVar2[3] - (ulonglong)puVar2[1]);
        _glClear(uVar3);
        puVar2 = puVar2 + 4;
      }
      _glDisable(0xc11);
    }
  }
  if (((param_4 & 2) != 0) && (local_50[0] == '\0')) {
    _glDepthMask(0);
  }
  return 0;
}


