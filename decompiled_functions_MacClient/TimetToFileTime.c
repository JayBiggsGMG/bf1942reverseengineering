/*
 * Program: Battlefield 1942
 * Function: TimetToFileTime
 * Entry: 0000a104
 * Naming: semantic
 */


/* TimetToFileTime(long, _FILETIME*) */

void TimetToFileTime(long param_1,_FILETIME *param_2)

{
  *(int *)param_2 = (int)((longlong)param_1 * 10000000) + -0x2ac18000;
  *(uint *)(param_2 + 4) =
       (int)((ulonglong)(uint)param_1 * 10000000 >> 0x20) + (param_1 >> 0x1f) * 10000000 + 0x19db1de
       + (uint)(0x2ac17fff < (ulonglong)((longlong)param_1 * 10000000));
  return;
}


