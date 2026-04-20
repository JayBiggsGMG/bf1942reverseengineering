/*
 * Program: BF1942_r.exe
 * Function: scan_tree
 * Entry: 004c3815
 * Naming: semantic
 */


/* Library Function - Single Match
    _scan_tree@12
   
   Library: Visual Studio 2005 Release
   __stdcall scan_tree,12 */

void scan_tree(int param_1)

{
  short *psVar1;
  ushort uVar2;
  int in_EAX;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_1c;
  uint local_c;
  ushort *local_8;
  
  local_c = 0xffffffff;
  uVar2 = *(ushort *)(in_EAX + 2);
  iVar5 = 7;
  iVar6 = 0;
  iStack_1c = 4;
  if (uVar2 == 0) {
    iVar5 = 0x8a;
    iStack_1c = 3;
  }
  *(undefined2 *)(in_EAX + 6 + in_ECX * 4) = 0xffff;
  if (-1 < in_ECX) {
    local_8 = (ushort *)(in_EAX + 6);
    iVar7 = in_ECX + 1;
    uVar3 = (uint)uVar2;
    do {
      uVar4 = (uint)*local_8;
      iVar6 = iVar6 + 1;
      if ((iVar5 <= iVar6) || (uVar3 != uVar4)) {
        if (iVar6 < iStack_1c) {
          psVar1 = (short *)(param_1 + 0xa74 + uVar3 * 4);
          *psVar1 = *psVar1 + (short)iVar6;
        }
        else if (uVar3 == 0) {
          if (iVar6 < 0xb) {
            *(short *)(param_1 + 0xab8) = *(short *)(param_1 + 0xab8) + 1;
          }
          else {
            *(short *)(param_1 + 0xabc) = *(short *)(param_1 + 0xabc) + 1;
          }
        }
        else {
          if (uVar3 != local_c) {
            psVar1 = (short *)(param_1 + 0xa74 + uVar3 * 4);
            *psVar1 = *psVar1 + 1;
          }
          *(short *)(param_1 + 0xab4) = *(short *)(param_1 + 0xab4) + 1;
        }
        iVar6 = 0;
        local_c = uVar3;
        if (uVar4 == 0) {
          iVar5 = 0x8a;
        }
        else {
          if (uVar3 != uVar4) {
            iVar5 = 7;
            iStack_1c = 4;
            goto LAB_004c38c5;
          }
          iVar5 = 6;
        }
        iStack_1c = 3;
      }
LAB_004c38c5:
      local_8 = local_8 + 2;
      iVar7 = iVar7 + -1;
      uVar3 = uVar4;
    } while (iVar7 != 0);
  }
  return;
}


