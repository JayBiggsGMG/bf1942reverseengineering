/*
 * Program: BF1942_r.exe
 * Function: FUN_009375c3
 * Entry: 009375c3
 * Naming: address-based
 */


void FUN_009375c3(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_ECX;
  uint uVar3;
  undefined4 uVar4;
  
  uVar4 = 1;
  FUN_0093385a(param_1,0,1);
  *in_ECX = &PTR_FUN_00bc7eb0;
  if (*(int *)(param_1 + 0x18) == 1) {
    in_ECX[0x41e] = 0;
  }
  else if (*(int *)(param_1 + 0x18) == 2) {
    in_ECX[0x41e] = 1;
  }
  else {
    in_ECX[0x41e] = 3;
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    in_ECX[0x41f] = 0;
  }
  else if (*(int *)(param_1 + 0x1c) == 2) {
    in_ECX[0x41f] = 1;
  }
  else {
    in_ECX[0x41f] = 3;
  }
  if ((in_ECX[0x41e] == 3) && (in_ECX[0x41f] == 3)) {
    uVar4 = 0;
  }
  in_ECX[0x41d] = uVar4;
  iVar1 = in_ECX[1];
  if (iVar1 == 0x31545844) {
    in_ECX[0x420] = 8;
    in_ECX[0x422] = &LAB_0093fc4a;
    in_ECX[0x421] = FUN_0093f94d;
  }
  else if (iVar1 == 0x32545844) {
    in_ECX[0x420] = 0x10;
    in_ECX[0x422] = FUN_0094020e;
    in_ECX[0x421] = &LAB_009401c8;
  }
  else if (iVar1 == 0x33545844) {
    in_ECX[0x420] = 0x10;
    in_ECX[0x422] = FUN_0093fc62;
    in_ECX[0x421] = FUN_0093fa8b;
  }
  else if (iVar1 == 0x34545844) {
    in_ECX[0x420] = 0x10;
    in_ECX[0x422] = FUN_00940242;
    in_ECX[0x421] = &LAB_009401eb;
  }
  else if (iVar1 == 0x35545844) {
    in_ECX[0x420] = 0x10;
    in_ECX[0x422] = FUN_0093fd76;
    in_ECX[0x421] = FUN_0093fb0e;
  }
  in_ECX[0x42c] = 0xffffffff;
  in_ECX[0x42d] = 0xffffffff;
  in_ECX[0x427] = in_ECX[0x410];
  uVar2 = in_ECX[0x40e] + 3 & 0xfffffffc;
  in_ECX[0x425] = uVar2;
  uVar3 = in_ECX[0x40f] + 3 & 0xfffffffc;
  in_ECX[0x426] = uVar3;
  in_ECX[0x429] = uVar2 - (in_ECX[0x40c] & 0xfffffffc) >> 2;
  in_ECX[0x428] = in_ECX[0x411];
  in_ECX[0x423] = in_ECX[0x40c] & 0xfffffffc;
  in_ECX[0x42e] = 0;
  in_ECX[0x42f] = 0;
  in_ECX[0x430] = 0;
  in_ECX[0x424] = in_ECX[0x40d] & 0xfffffffc;
  in_ECX[0x42a] = uVar3 - (in_ECX[0x40d] & 0xfffffffc) >> 2;
  in_ECX[0x42b] = in_ECX[0x411] - in_ECX[0x410];
  return;
}


