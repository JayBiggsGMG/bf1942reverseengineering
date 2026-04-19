// Function: FUN_00499cf0
// Address: 00499cf0


int __thiscall FUN_00499cf0(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != (undefined1 *)0x0) {
    *(undefined1 *)(param_1 + 0x13c) = *param_2;
    *(undefined1 *)(param_1 + 0x13d) = param_2[1];
    *(undefined1 *)(param_1 + 0x13e) = param_2[2];
    *(undefined1 *)(param_1 + 0x13f) = param_2[3];
    *(undefined1 *)(param_1 + 0x140) = param_2[4];
    *(undefined1 *)(param_1 + 0x141) = param_2[5];
    *(undefined1 *)(param_1 + 0x142) = param_2[6];
    *(undefined1 *)(param_1 + 0x143) = param_2[7];
    *(undefined1 *)(param_1 + 0x144) = param_2[8];
    *(undefined1 *)(param_1 + 0x145) = param_2[9];
    return param_1 + 0x13c;
  }
  iVar2 = 0;
  do {
    iVar1 = rand();
    *(char *)(param_1 + 0x13c + iVar2) = (char)(iVar1 % 0x1a) + 'a';
    iVar2 = iVar2 + 1;
  } while (iVar2 < 10);
  *(undefined1 *)(param_1 + 0x145) = 0;
  return param_1 + 0x13c;
}


