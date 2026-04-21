/*
 * Program: Battlefield 1942
 * Function: FUN_0001622c
 * Entry: 0001622c
 * Naming: address-based
 */


undefined8 FUN_0001622c(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  char *pcVar6;
  int *piStack0000001c;
  int local_1040 [2];
  short local_1038;
  short local_1036;
  short local_1034;
  short local_1032;
  undefined8 local_1030;
  undefined8 local_1028;
  char acStack_1020 [4128];
  
  local_1032 = *(short *)(*param_2 + 0x24);
  local_1036 = local_1032 + 5;
  local_1032 = local_1032 + 0xf;
  local_1034 = *(short *)(*param_2 + 0x22);
  local_1038 = local_1034 + 5;
  local_1034 = local_1034 + 0xf;
  piStack0000001c = param_2;
  lVar2 = _NewCWindow(0,&local_1038,0,0,2,0xffffffffffffffff,1,0);
  if (lVar2 == 0) {
    uVar3 = 0;
  }
  else {
    local_1030 = 0x400000048;
    local_1028 = 0x4900000000;
    lVar4 = _aglChoosePixelFormat(&stack0x0000001c,1,&local_1030);
    if (lVar4 == 0) {
      _DisposeWindow(lVar2);
      uVar3 = 0;
    }
    else {
      uVar5 = _aglCreateContext(lVar4,0);
      _aglDestroyPixelFormat(lVar4);
      if ((uVar5 & 0xffffffff) == 0) {
        _DisposeWindow(lVar2);
        uVar3 = 0;
      }
      else {
        uVar3 = _GetWindowPort(lVar2);
        _aglSetDrawable(uVar5,uVar3);
        _aglSetCurrentContext(uVar5);
        pcVar6 = (char *)_glGetString("ns/A/Frameworks/ATS.framework/Versions/A/ATS");
        _strcpy(acStack_1020,pcVar6);
        _memset(param_3,0,0xd4);
        *param_3 = 1;
        param_3[1] = param_1;
        param_3[3] = &LAB_000a0000;
        param_3[5] = 1;
        param_3[7] = &LAB_0009a600;
        param_3[8] = 0x10;
        param_3[9] = 0x80;
        param_3[10] = 0xff;
        param_3[0xb] = 0x313;
        param_3[0xc] = 0x6f;
        param_3[0xd] = 0xff;
        param_3[0xe] = &DAT_00004008;
        param_3[0xf] = 0x1e800;
        param_3[0x10] = 0x3030300;
        _glGetIntegerv(0xd33,local_1040);
        param_3[0x16] = local_1040[0];
        param_3[0x17] = local_1040[0];
        param_3[0x23] = 2;
        param_3[0x24] = 0x80104f;
        _glGetIntegerv(0x84e2,local_1040);
        iVar1 = 4;
        if (3 < local_1040[0]) {
          iVar1 = local_1040[0];
        }
        param_3[0x25] = iVar1;
        iVar1 = 4;
        if (3 < local_1040[0]) {
          iVar1 = local_1040[0];
        }
        param_3[0x26] = iVar1;
        param_3[0x27] = 0x39;
        param_3[0x28] = 8;
        param_3[0x2c] = 1.0;
        param_3[0x2d] = 0x8000;
        param_3[0x2e] = 0x8000;
        param_3[0x2f] = 1;
        pcVar6 = _strstr(acStack_1020,"GL_ARB_vertex_program");
        if (pcVar6 != (char *)0x0) {
          param_3[0x31] = 0xfffe0101;
        }
        param_3[0x32] = 0x60;
        param_3[0x33] = 0;
        _aglSetCurrentContext(0);
        _aglSetDrawable(uVar5,0);
        _aglDestroyContext(uVar5);
        _DisposeWindow(lVar2);
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}


