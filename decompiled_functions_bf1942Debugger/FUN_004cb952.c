/*
 * Program: BF1942_r.exe
 * Function: FUN_004cb952
 * Entry: 004cb952
 * Naming: address-based
 */


void FUN_004cb952(void)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *in_EDX;
  
  uVar1 = in_EDX[3];
  switch(*in_EDX) {
  case 0:
  case 1:
  case 0xc:
  case 0xd:
    (*(code *)in_EDX[1])(uVar1);
    break;
  case 2:
  case 5:
  case 6:
  case 8:
  case 0xb:
  case 0x11:
  case 0x12:
  case 0x1b:
    (*(code *)in_EDX[1])(*(undefined4 *)(in_EDX[2] + 4),*(undefined4 *)(in_EDX[2] + 8),uVar1);
    break;
  case 3:
  case 9:
  case 10:
  case 0x1a:
    (*(code *)in_EDX[1])(*(undefined4 *)(in_EDX[2] + 4),uVar1);
    break;
  case 4:
  case 0x13:
  case 0x16:
  case 0x18:
  case 0x19:
  case 0x1c:
  case 0x1d:
    iVar3 = in_EDX[2];
    (*(code *)in_EDX[1])
              (*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),
               uVar1);
    break;
  case 7:
  case 0xe:
  case 0xf:
  case 0x14:
  case 0x17:
  case 0x1e:
    iVar3 = in_EDX[2];
    (*(code *)in_EDX[1])
              (*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),
               *(undefined4 *)(iVar3 + 0x10),uVar1);
    break;
  case 0x10:
    pcVar2 = (code *)in_EDX[1];
    iVar3 = in_EDX[2];
    FUN_004ccc22();
    (*pcVar2)(*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),uVar1);
    break;
  case 0x15:
    iVar3 = in_EDX[2];
    (*(code *)in_EDX[1])
              (*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),
               *(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14),
               *(undefined4 *)(iVar3 + 0x18),uVar1);
    break;
  case 0x1f:
    iVar3 = in_EDX[2];
    (*(code *)in_EDX[1])
              (*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),
               *(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14),uVar1);
  }
  FUN_004cab7f();
  return;
}


