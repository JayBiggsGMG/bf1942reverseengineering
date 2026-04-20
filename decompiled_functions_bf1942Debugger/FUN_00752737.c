/*
 * Program: BF1942_r.exe
 * Function: FUN_00752737
 * Entry: 00752737
 * Naming: address-based
 */


void FUN_00752737(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x9c);
  uVar1 = *(undefined4 *)(iVar2 + 0x38);
  uVar3 = *(undefined4 *)(iVar2 + 0x30);
  *(undefined4 *)(in_ECX + 0x124) = *(undefined4 *)(iVar2 + 0x34);
  *(undefined4 *)(in_ECX + 0x120) = uVar3;
  *(undefined4 *)(in_ECX + 0x128) = uVar1;
  *(float *)(in_ECX + 0x124) =
       *(float *)(*(int *)(in_ECX + 0x18) + 100) * *(float *)(in_ECX + 0x8c) +
       *(float *)(in_ECX + 0x124);
  puVar4 = (undefined4 *)FUN_0063f47f(in_ECX + 0x88);
  uVar1 = puVar4[2];
  uVar3 = *puVar4;
  *(undefined4 *)(in_ECX + 0x130) = puVar4[1];
  *(undefined4 *)(in_ECX + 300) = uVar3;
  *(undefined4 *)(in_ECX + 0x134) = uVar1;
  return;
}


