/*
 * Program: BF1942_r.exe
 * Function: FUN_009593f7
 * Entry: 009593f7
 * Naming: address-based
 */


undefined4 FUN_009593f7(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *in_ECX;
  char *pcVar5;
  undefined4 uStack_18;
  int local_8;
  
  if ((in_ECX == (undefined4 *)0x0) || (piVar1 = (int *)in_ECX[7], piVar1 == (int *)0x0)) {
    uStack_18 = 0xfffffffe;
  }
  else {
    if (*piVar1 != 0xd) {
      *piVar1 = 0xd;
      *(undefined4 *)(in_ECX[7] + 4) = 0;
    }
    local_8 = in_ECX[1];
    if (local_8 == 0) {
      uStack_18 = 0xfffffffb;
    }
    else {
      uVar4 = *(uint *)(in_ECX[7] + 4);
      pcVar5 = (char *)*in_ECX;
      do {
        if (3 < uVar4) break;
        if (*pcVar5 == (&DAT_00bcbc00)[uVar4]) {
          uVar4 = uVar4 + 1;
        }
        else if (*pcVar5 == '\0') {
          uVar4 = 4 - uVar4;
        }
        else {
          uVar4 = 0;
        }
        pcVar5 = pcVar5 + 1;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      in_ECX[2] = pcVar5 + (in_ECX[2] - (int)*in_ECX);
      *in_ECX = pcVar5;
      in_ECX[1] = local_8;
      *(uint *)(in_ECX[7] + 4) = uVar4;
      if (uVar4 == 4) {
        uVar2 = in_ECX[2];
        uVar3 = in_ECX[5];
        FUN_00958ec2();
        in_ECX[2] = uVar2;
        in_ECX[5] = uVar3;
        *(undefined4 *)in_ECX[7] = 7;
        uStack_18 = 0;
      }
      else {
        uStack_18 = 0xfffffffd;
      }
    }
  }
  return uStack_18;
}


