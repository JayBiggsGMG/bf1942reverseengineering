/*
 * Program: BF1942_r.exe
 * Function: FUN_005053e3
 * Entry: 005053e3
 * Naming: address-based
 */


bool FUN_005053e3(int param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  int iVar2;
  bool bVar3;
  
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
  } while ((1 << ((byte)iVar2 & 0x1f)) - 1U < 0x40);
  uVar1 = (**(code **)*in_ECX)(iVar2);
  FUN_00603903(uVar1,iVar2);
  FUN_006035fe(in_ECX + 3,0x200);
  FUN_006035fe(in_ECX + 0x13,0x200);
  FUN_00603903(*(undefined1 *)(in_ECX + 0x24),8);
  FUN_00603903(*(undefined1 *)((int)in_ECX + 0x91),8);
  FUN_00603903(*(undefined2 *)((int)in_ECX + 0x92),0x10);
  FUN_00603903(*(undefined1 *)(in_ECX + 0x25),8);
  FUN_00603903(*(undefined2 *)((int)in_ECX + 0x95),0x10);
  FUN_00603903(*(undefined2 *)((int)in_ECX + 0x97),0x10);
  FUN_00603903(*(undefined1 *)((int)in_ECX + 0x99),8);
  FUN_00603903(*(undefined4 *)((int)in_ECX + 0x9a),0x20);
  FUN_00603903(in_ECX[0x23],0x20);
  bVar3 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar3) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar3;
}


