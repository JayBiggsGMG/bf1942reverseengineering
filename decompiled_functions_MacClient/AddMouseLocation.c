/*
 * Program: Battlefield 1942
 * Function: AddMouseLocation
 * Entry: 0000a394
 * Naming: semantic
 */


/* AddMouseLocation(Point, tagMSG*) */

void AddMouseLocation(undefined4 param_1,int param_2)

{
  short sStack00000018;
  short sStack0000001a;
  
  sStack00000018 = (short)((uint)param_1 >> 0x10);
  sStack0000001a = (short)param_1;
  *(int *)(param_2 + 0xc) = (int)sStack0000001a | (int)sStack00000018 << 0x10;
  return;
}


