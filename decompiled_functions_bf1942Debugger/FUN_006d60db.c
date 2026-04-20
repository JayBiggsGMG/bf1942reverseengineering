/*
 * Program: BF1942_r.exe
 * Function: FUN_006d60db
 * Entry: 006d60db
 * Naming: address-based
 */


void FUN_006d60db(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7de40;
  in_ECX[1] = &PTR_LAB_00b7de2c;
  in_ECX[2] = &PTR_LAB_00b7de1c;
  in_ECX[3] = &PTR_LAB_00b7ddf4;
  in_ECX[4] = &PTR_LAB_00b7ddd8;
  in_ECX[5] = &PTR_LAB_00b7ddc8;
  in_ECX[6] = &PTR_LAB_00b7ddb4;
  in_ECX[7] = &PTR_LAB_00b7dd9c;
  in_ECX[8] = &PTR_LAB_00b7dd8c;
  if ((int *)in_ECX[0x50] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006d6125. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)in_ECX[0x50] + 4))();
    return;
  }
  return;
}


