/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004abf53
 * Entry: 00409ac0
 * Naming: address-based
 */


uint thunk_FUN_004abf53(int param_1)

{
  float fVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x134) != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)**(undefined4 **)(in_ECX + 0x134);
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x134);
  do {
    if (puVar3 == puVar2) {
LAB_004abf7c:
      return (uint)puVar2 & 0xffffff00;
    }
    if (param_1 == puVar3[2]) {
      fVar1 = (float)puVar3[3];
      if (fVar1 < 0.0 == (fVar1 == 0.0)) {
        return CONCAT31((int3)(CONCAT22((short)((uint)puVar2 >> 0x10),
                                        (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                        (ushort)(fVar1 == 0.0) << 0xe) >> 8),1);
      }
      puVar2 = (undefined4 *)thunk_FUN_004ab8b1(puVar3 + 2);
      goto LAB_004abf7c;
    }
    puVar3 = (undefined4 *)*puVar3;
  } while( true );
}


