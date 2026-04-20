/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::stopTimer
 * Entry: 003a24d8
 * Naming: semantic
 */


/* dice::ref2::Profiler::stopTimer(unsigned int) */

void __thiscall dice::ref2::Profiler::stopTimer(Profiler *this,uint param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  double dVar9;
  double dVar10;
  uint local_40;
  uint local_3c;
  
  puVar1 = *(uint **)(this + *(int *)(this + 0x14c0) * 4 + 0x1440);
  if (((byte)this[param_1 * 0x10 + 0x44c] & 1) != 0) {
    *(undefined4 *)(this + *(int *)(this + 0x14c0) * 4 + 0x1480) = 0x200;
    _QueryPerformanceCounter(&local_40);
    uVar7 = (ulonglong)local_3c - (ulonglong)DAT_00a5e3dc;
    uVar8 = uVar7 - puVar1[1];
    uVar2 = puVar1[3];
    uVar6 = ((ulonglong)local_40 -
            ((ulonglong)perfCounter + (ulonglong)((ulonglong)local_3c < (ulonglong)DAT_00a5e3dc))) -
            ((ulonglong)*puVar1 + (ulonglong)(uVar7 < puVar1[1]));
    uVar5 = (uint)uVar8;
    puVar1[3] = uVar2 + uVar5;
    puVar1[2] = puVar1[2] + (int)uVar6 + (uint)CARRY8((ulonglong)uVar2,uVar8);
    puVar1[1] = 0;
    *puVar1 = 0;
    uVar4 = (ulonglong)puVar1[7];
    uVar7 = (ulonglong)puVar1[6];
    if (uVar7 < uVar6 || uVar7 - uVar6 < (ulonglong)(uVar4 < uVar8)) {
      uVar7 = uVar6;
      uVar4 = uVar8;
    }
    puVar1[7] = (uint)uVar4;
    puVar1[6] = (uint)uVar7;
    uVar4 = (ulonglong)puVar1[4];
    uVar7 = uVar6;
    if (uVar4 < uVar6 || uVar4 - uVar6 < (ulonglong)(puVar1[5] < uVar8)) {
      uVar7 = uVar4;
      uVar5 = puVar1[5];
    }
    puVar1[5] = uVar5;
    puVar1[4] = (uint)uVar7;
    puVar3 = (undefined4 *)puVar1[0xe];
    if (puVar3 != (undefined4 *)0x0) {
      dVar9 = (double)FUN_007a4988(PerformanceCounter::m_frequency,DAT_00a5e3e4);
      dVar10 = (double)FUN_007a4988(uVar6,uVar8);
      (**(code **)*puVar3)
                ((double)((float)puVar1[0xf] * (float)((double)(float)(dVar10 * 1000.0) / dVar9)),
                 puVar3);
    }
    if ((ulonglong)puVar1[0xc] == ((ulonglong)puVar1[0xc] / 0x1e) * 0x1e) {
      uVar2 = puVar1[9];
      puVar1[9] = uVar2 + puVar1[7];
      puVar1[8] = puVar1[8] + puVar1[6] + (uint)CARRY8((ulonglong)uVar2,(ulonglong)puVar1[7]);
      uVar2 = puVar1[0xb];
      puVar1[0xb] = uVar2 + puVar1[5];
      puVar1[10] = puVar1[10] + puVar1[4] + (uint)CARRY8((ulonglong)uVar2,(ulonglong)puVar1[5]);
      puVar1[5] = (uint)&DAT_00989680;
      puVar1[4] = 0;
      puVar1[7] = 0;
      puVar1[6] = 0;
    }
    *(int *)(this + 0x14c0) = *(int *)(this + 0x14c0) + -1;
  }
  return;
}


