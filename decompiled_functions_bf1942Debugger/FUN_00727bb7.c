/*
 * Program: BF1942_r.exe
 * Function: FUN_00727bb7
 * Entry: 00727bb7
 * Naming: address-based
 */


bool FUN_00727bb7(void)

{
  undefined1 uVar1;
  int in_ECX;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = 0;
  local_c = in_ECX;
  local_8 = in_ECX;
  do {
    uVar1 = FUN_007157e3(in_ECX);
    *(undefined1 *)((int)&local_c + iVar2) = uVar1;
    iVar2 = iVar2 + 1;
    in_ECX = in_ECX + 0xc;
  } while (iVar2 < 8);
  return (local_8._3_1_ & local_8._2_1_ & local_8._1_1_ & (byte)local_8 & local_c._3_1_ &
          local_c._2_1_ & local_c._1_1_ & (byte)local_c) == 0;
}


