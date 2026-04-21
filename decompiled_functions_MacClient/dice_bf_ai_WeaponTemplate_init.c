/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponTemplate::init
 * Entry: 0066dcbc
 * Naming: semantic
 */


/* dice::bf::ai::WeaponTemplate::init(float, float, float, int, int, int) */

undefined8
dice::bf::ai::WeaponTemplate::init
          (float param_1,float param_2,float param_3,int param_4,int param_5,int param_6)

{
  undefined8 uVar1;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  
  if (*(char *)(param_4 + 2) == '\0') {
    *(float *)(param_4 + 0x14) = param_1;
    *(float *)(param_4 + 0x2c) = param_2;
    if (*(float *)(param_4 + 0x28) == 0.0) {
      *(float *)(param_4 + 0x28) = param_3;
    }
    *(undefined1 *)(param_4 + 2) = 1;
    *(undefined4 *)(param_4 + 8) = in_r7;
    *(undefined4 *)(param_4 + 0xc) = in_r9;
    *(undefined4 *)(param_4 + 0x10) = in_r8;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


