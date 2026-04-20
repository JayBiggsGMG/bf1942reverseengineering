/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::getUpdateTime
 * Entry: 0073573c
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::getUpdateTime() */

double __thiscall dice::bf::ai::AIMain::getUpdateTime(AIMain *this)

{
  uint *puVar1;
  double dVar2;
  double dVar3;
  uint local_30;
  uint local_2c;
  
  puVar1 = *(uint **)(this + 0xb8);
  _QueryPerformanceCounter(&local_30);
  dVar2 = (double)FUN_007a48f4(puVar1[2],puVar1[3]);
  dVar3 = (double)FUN_007a48f4((ulonglong)local_30 -
                               ((ulonglong)*puVar1 +
                               (ulonglong)((ulonglong)local_2c < (ulonglong)puVar1[1])),
                               (ulonglong)local_2c - (ulonglong)puVar1[1]);
  return dVar3 / dVar2;
}


