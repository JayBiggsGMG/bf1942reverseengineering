/*
 * Program: Battlefield 1942
 * Function: IDirect3D_Mac::GetAdapterIdentifier
 * Entry: 00015800
 * Naming: semantic
 */


/* IDirect3D_Mac::GetAdapterIdentifier(unsigned int, unsigned long, _D3DADAPTER_IDENTIFIER8*) */

undefined8 __thiscall
IDirect3D_Mac::GetAdapterIdentifier
          (IDirect3D_Mac *this,uint param_1,ulong param_2,_D3DADAPTER_IDENTIFIER8 *param_3)

{
  int iVar1;
  
  if (*(uint *)(this + 0xc) <= param_1) {
    return 0xffffffff8876086c;
  }
  if (param_3 == (_D3DADAPTER_IDENTIFIER8 *)0x0) {
    return 0xffffffff8876086c;
  }
  iVar1 = *(int *)(*(int *)(this + 0x10) + param_1 * 0x24 + 8);
  if (iVar1 == 0x21600) {
LAB_00015974:
    _snprintf((char *)(param_3 + 0x200),0x200,"ATI Renderer");
    _snprintf((char *)param_3,0x200,"ATI Technologies");
  }
  else {
    if (iVar1 < 0x21600) {
      if (iVar1 == 0x21000) goto LAB_00015974;
      if (iVar1 < 0x21000) {
        if (iVar1 == 0x20600) {
          _snprintf((char *)(param_3 + 0x200),0x200,"Software Renderer");
          _snprintf((char *)param_3,0x200,"Apple");
          goto LAB_00015a58;
        }
        if ((iVar1 < 0x20600) && (iVar1 == 0x20200)) {
          _snprintf((char *)(param_3 + 0x200),0x200,"Generic Renderer");
          _snprintf((char *)param_3,0x200,"Generic");
          goto LAB_00015a58;
        }
      }
      else if ((iVar1 == 0x21400) || ((iVar1 < 0x21400 && (iVar1 == 0x21200)))) goto LAB_00015974;
    }
    else {
      if (iVar1 == 0x22400) {
        _snprintf((char *)(param_3 + 0x200),0x200,"3DFX Renderer");
        _snprintf((char *)param_3,0x200,"3DFX");
        goto LAB_00015a58;
      }
      if (iVar1 < 0x22400) {
        if ((iVar1 == 0x22200) || ((iVar1 < 0x22200 && (iVar1 == 0x22000)))) {
LAB_000159a0:
          _snprintf((char *)(param_3 + 0x200),0x200,"NVidia Renderer");
          _snprintf((char *)param_3,0x200,"NVidia");
          goto LAB_00015a58;
        }
      }
      else {
        if (iVar1 == 0x280000) goto LAB_000159a0;
        if ((iVar1 < 0x280000) && (iVar1 == 0x40000)) {
          _snprintf((char *)(param_3 + 0x200),0x200,"Mesa 3DFX Renderer");
          _snprintf((char *)param_3,0x200,"Mesa 3DFX");
          goto LAB_00015a58;
        }
      }
    }
    _snprintf((char *)(param_3 + 0x200),0x200,"Unknown Renderer 0x%08X");
    _snprintf((char *)param_3,0x200,"Unknown  0x%08X",
              (ulonglong)*(uint *)(*(int *)(this + 0x10) + param_1 * 0x24 + 8));
  }
LAB_00015a58:
  _strcpy((char *)param_3,(char *)(param_3 + 0x200));
  *(undefined4 *)(param_3 + 0x428) = 1;
  return 0;
}


