/*
 * Program: Battlefield 1942
 * Function: dice::Timer::update
 * Entry: 00390238
 * Naming: semantic
 */


/* dice::Timer::update() */

void dice::Timer::update(void)

{
  uint uVar1;
  int in_r3;
  longlong lVar2;
  ulonglong in_r4;
  longlong lVar3;
  ulonglong uVar4;
  double dVar5;
  
  lVar2 = PerformanceCounter::getCount();
  uVar1 = *(uint *)(in_r3 + 8);
  uVar4 = in_r4 - uVar1;
  *(int *)(in_r3 + 8) = (int)in_r4;
  lVar3 = lVar2 - ((ulonglong)*(uint *)(in_r3 + 4) + (ulonglong)(in_r4 < uVar1));
  *(int *)(in_r3 + 4) = (int)lVar2;
  uVar1 = *(uint *)(in_r3 + 0x10);
  *(uint *)(in_r3 + 0x10) = uVar1 + (int)uVar4;
  *(uint *)(in_r3 + 0xc) = *(int *)(in_r3 + 0xc) + (int)lVar3 + (uint)CARRY8((ulonglong)uVar1,uVar4)
  ;
  dVar5 = (double)FUN_007a484c(lVar3,uVar4);
  *(double *)(in_r3 + 0x14) = dVar5 * *(double *)(in_r3 + 0x24);
  dVar5 = (double)FUN_007a484c(*(undefined4 *)(in_r3 + 0xc),*(undefined4 *)(in_r3 + 0x10));
  *(double *)(in_r3 + 0x1c) = dVar5 * *(double *)(in_r3 + 0x24);
  return;
}


