// Function: FUN_00664db0
// Address: 00664db0


void __fastcall FUN_00664db0(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (((DAT_009c935c != 1) || (DAT_009c9360 != 1)) || (DAT_009c9364 != 0)) {
    DAT_009c935c = 1;
    DAT_009c9360 = 1;
    DAT_009c9364 = 0;
    (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,0,0x11,1);
    (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,0,0x10,1);
    (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,0,0x12,0);
  }
  if (DAT_009c92a8 != -1) {
    DAT_009c92a8 = -1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x3c,0xffffffff);
  }
  if (((DAT_009c92cc != 7) || (DAT_009c92dc != 2)) || (DAT_009c92ec != 3)) {
    DAT_009c92cc = 7;
    DAT_009c92dc = 2;
    DAT_009c92ec = 3;
    (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,0,1,7);
    (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,0,2,2);
    (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,0,3,3);
  }
  if (((DAT_009c92d0 != 4) || (DAT_009c92e0 != 1)) || (DAT_009c92f0 != 0)) {
    DAT_009c92d0 = 4;
    DAT_009c92e0 = 1;
    DAT_009c92f0 = 0;
    (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,1,4);
    (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,2,1);
    (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,3,0);
  }
  if (DAT_009c8ef8 != '\0') {
    DAT_009c8ef8 = '\0';
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x1b,0);
  }
  if (DAT_009c8eec != '\x01') {
    DAT_009c8eec = '\x01';
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0xf,1);
  }
  if (DAT_009c8ef0 != 5) {
    DAT_009c8ef0 = 5;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x19,5);
  }
  if (DAT_009c8ef4 != 0) {
    DAT_009c8ef4 = 0;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x18,0);
  }
  if (DAT_009c8f10 != '\x01') {
    DAT_009c8f10 = '\x01';
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0xe,1);
  }
  if (DAT_009c8f18 != 1) {
    DAT_009c8f18 = 1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,7,1);
  }
  if (DAT_009c8f0c != 2) {
    DAT_009c8f0c = 2;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x17,2);
  }
  piVar1 = *(int **)(param_1 + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    (**(code **)(*DAT_009a99d4 + 0x78))(*(undefined4 *)(*(int *)(param_1 + 0x30) + piVar2[3] * 4),0)
    ;
    (**(code **)(*DAT_009a99d4 + 0x7c))(DAT_009ca180,0);
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x40) + piVar2[3] * 4) + 0x24) == 0) {
      FUN_006644c0();
    }
    FUN_006039c0();
    (**(code **)(*DAT_009a99d4 + 0x88))(4,0,piVar2[4] / 3);
    FUN_00742f70();
    piVar1 = *(int **)(param_1 + 4);
  }
  if (DAT_009c0135 == '\0') {
    (&DAT_009bfef0)[DAT_009bfeec] = 0x45;
    DAT_009bfeec = DAT_009bfeec + 1;
    DAT_009c0135 = '\x01';
  }
  if (DAT_009c00f4 == '\0') {
    (&DAT_009bfef0)[DAT_009bfeec] = 4;
    DAT_009bfeec = DAT_009bfeec + 1;
    DAT_009c00f4 = '\x01';
  }
  if (DAT_009c0145 == '\0') {
    (&DAT_009bfef0)[DAT_009bfeec] = 0x55;
    DAT_009bfeec = DAT_009bfeec + 1;
    DAT_009c0145 = '\x01';
  }
  if (DAT_009c0139 == '\0') {
    (&DAT_009bfef0)[DAT_009bfeec] = 0x49;
    DAT_009bfeec = DAT_009bfeec + 1;
    DAT_009c0139 = '\x01';
  }
  if (DAT_009c013a == '\0') {
    (&DAT_009bfef0)[DAT_009bfeec] = 0x4a;
    DAT_009bfeec = DAT_009bfeec + 1;
    DAT_009c013a = '\x01';
  }
  if (DAT_009c0134 == '\0') {
    (&DAT_009bfef0)[DAT_009bfeec] = 0x44;
    DAT_009bfeec = DAT_009bfeec + 1;
    DAT_009c0134 = '\x01';
  }
  if (DAT_009c00f8 == '\0') {
    (&DAT_009bfef0)[DAT_009bfeec] = 8;
    DAT_009bfeec = DAT_009bfeec + 1;
    DAT_009c00f8 = '\x01';
  }
  if (DAT_009c00fa == '\0') {
    (&DAT_009bfef0)[DAT_009bfeec] = 10;
    DAT_009bfeec = DAT_009bfeec + 1;
    DAT_009c00fa = '\x01';
  }
  if (DAT_009c00f9 == '\0') {
    (&DAT_009bfef0)[DAT_009bfeec] = 9;
    DAT_009bfeec = DAT_009bfeec + 1;
    DAT_009c00f9 = '\x01';
  }
  if (DAT_009c00f7 == '\0') {
    (&DAT_009bfef0)[DAT_009bfeec] = 7;
    DAT_009bfeec = DAT_009bfeec + 1;
    DAT_009c00f7 = '\x01';
  }
  if (DAT_009c00fc == '\0') {
    (&DAT_009bfef0)[DAT_009bfeec] = 0xc;
    DAT_009bfeec = DAT_009bfeec + 1;
    DAT_009c00fc = '\x01';
  }
  if (DAT_009c00fb == '\0') {
    (&DAT_009bfef0)[DAT_009bfeec] = 0xb;
    DAT_009bfeec = DAT_009bfeec + 1;
    DAT_009c00fb = '\x01';
  }
  if (DAT_009c00fe == '\0') {
    (&DAT_009bfef0)[DAT_009bfeec] = 0xe;
    DAT_009bfeec = DAT_009bfeec + 1;
    DAT_009c00fe = '\x01';
  }
  return;
}


