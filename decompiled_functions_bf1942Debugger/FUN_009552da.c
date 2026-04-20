/*
 * Program: BF1942_r.exe
 * Function: FUN_009552da
 * Entry: 009552da
 * Naming: address-based
 */


undefined4 FUN_009552da(int param_1,int param_2)

{
  FUN_00954a47(param_1,param_2,0);
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_1 + 0x28));
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_1 + 0x24));
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1);
  return 0;
}


