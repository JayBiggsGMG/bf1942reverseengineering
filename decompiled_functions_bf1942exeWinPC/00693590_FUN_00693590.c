// Function: FUN_00693590
// Address: 00693590


undefined4 * __thiscall FUN_00693590(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)
           FUN_006933d0(*param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5]);
  *param_2 = *puVar1;
  param_2[1] = puVar1[1];
  param_2[2] = puVar1[2];
  param_2[3] = puVar1[3];
  param_2[4] = puVar1[4];
  param_2[5] = puVar1[5];
  return param_2;
}


