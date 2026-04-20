/*
 * Program: BF1942_r.exe
 * Function: FUN_0095596a
 * Entry: 0095596a
 * Naming: address-based
 */


void FUN_0095596a(int param_1,int param_2,short *param_3,int *param_4,int param_5)

{
  *(undefined1 *)(param_5 + *param_4) =
       *(undefined1 *)
        (((int)**(short **)(param_2 + 0x50) * (int)*param_3 + 4 >> 3 & 0x3ffU) + 0x80 +
        *(int *)(param_1 + 0x11c));
  return;
}


