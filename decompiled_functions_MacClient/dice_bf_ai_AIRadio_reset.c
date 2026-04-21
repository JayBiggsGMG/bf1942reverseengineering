/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIRadio::reset
 * Entry: 00728b04
 * Naming: semantic
 */


/* dice::bf::ai::AIRadio::reset() */

undefined8 __thiscall dice::bf::ai::AIRadio::reset(AIRadio *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  
  iVar3 = (**(code **)(*IAISettings::instance + 8))();
  iVar6 = 0;
  for (iVar7 = 0; iVar7 < iVar3; iVar7 = iVar7 + 1) {
    iVar4 = 0;
    lVar8 = 7;
    iVar2 = 0;
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 8;
      *(undefined1 *)(*(int *)this + iVar4) = 0;
      *(float *)(*(int *)(iVar6 + *(int *)(this + 4)) + iVar2) = 0.0;
      *(undefined1 *)(*(int *)this + iVar4 + 0xc) = 0;
      *(float *)(*(int *)(iVar6 + *(int *)(this + 4)) + iVar2 + 4) = 0.0;
      *(undefined1 *)(*(int *)this + iVar4 + 0x18) = 0;
      *(float *)(*(int *)(iVar6 + *(int *)(this + 4)) + iVar2 + 8) = 0.0;
      *(undefined1 *)(*(int *)this + iVar4 + 0x24) = 0;
      *(float *)(*(int *)(iVar6 + *(int *)(this + 4)) + iVar2 + 0xc) = 0.0;
      *(undefined1 *)(*(int *)this + iVar4 + 0x30) = 0;
      *(float *)(*(int *)(iVar6 + *(int *)(this + 4)) + iVar2 + 0x10) = 0.0;
      *(undefined1 *)(*(int *)this + iVar4 + 0x3c) = 0;
      *(float *)(*(int *)(iVar6 + *(int *)(this + 4)) + iVar2 + 0x14) = 0.0;
      *(undefined1 *)(*(int *)this + iVar4 + 0x48) = 0;
      *(float *)(*(int *)(iVar6 + *(int *)(this + 4)) + iVar2 + 0x18) = 0.0;
      *(undefined1 *)(*(int *)this + iVar4 + 0x54) = 0;
      iVar4 = iVar4 + 0x60;
      *(float *)(*(int *)(iVar6 + *(int *)(this + 4)) + iVar2 + 0x1c) = 0.0;
      iVar2 = iVar2 + 0x20;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
    iVar2 = iVar5 * 0xc;
    *(undefined1 *)(*(int *)this + iVar2) = 0;
    iVar5 = iVar5 * 4;
    *(float *)(*(int *)(*(int *)(this + 4) + iVar6) + iVar5) = 0.0;
    *(undefined1 *)(*(int *)this + iVar2 + 0xc) = 0;
    *(float *)(*(int *)(*(int *)(this + 4) + iVar6) + iVar5 + 4) = 0.0;
    *(undefined1 *)(*(int *)this + iVar2 + 0x18) = 0;
    *(float *)(*(int *)(*(int *)(this + 4) + iVar6) + iVar5 + 8) = 0.0;
    *(undefined1 *)(*(int *)this + iVar2 + 0x24) = 0;
    piVar1 = (int *)(*(int *)(this + 4) + iVar6);
    iVar6 = iVar6 + 4;
    *(float *)(*piVar1 + iVar5 + 0xc) = 0.0;
  }
  return 1;
}


