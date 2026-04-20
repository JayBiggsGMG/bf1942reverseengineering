/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::startTimer
 * Entry: 003a22c0
 * Naming: semantic
 */


/* dice::ref2::Profiler::startTimer(unsigned int&, char const*) */

void __thiscall dice::ref2::Profiler::startTimer(Profiler *this,uint *param_1,char *param_2)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  Profiler *pPVar4;
  int iVar5;
  Timer *this_00;
  uint uVar6;
  Profiler *pPVar7;
  bool bVar8;
  int local_40;
  uint local_3c;
  string asStack_38 [12];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar1 = *(int *)(this + *(int *)(this + 0x14c0) * 4 + 0x1440);
  if (*param_1 == 0x200) {
    pPVar7 = this + 0x440;
    for (uVar6 = 0; uVar3 = *(uint *)(this + 0x14cc), uVar6 < uVar3; uVar6 = uVar6 + 1) {
      uVar2 = (ulonglong)(LZCOUNT((uint)((byte)*pPVar7 >> 7)) << 0x20) >> 0x25;
      if (uVar2 == 0) {
        uVar3 = *(uint *)(pPVar7 + 4);
      }
      else {
        uVar3 = (byte)*pPVar7 & 0x7f;
      }
      if ((uVar3 == 0) && (param_2 == (char *)0x0)) {
LAB_003a2360:
        *param_1 = uVar6;
      }
      else {
        if (uVar2 == 0) {
          pPVar4 = *(Profiler **)(pPVar7 + 8);
        }
        else {
          pPVar4 = pPVar7 + 1;
        }
        iVar5 = _strcmp((char *)pPVar4,param_2);
        if (iVar5 == 0) goto LAB_003a2360;
      }
      pPVar7 = pPVar7 + 0x10;
    }
    if (*param_1 == 0x200) {
      *param_1 = uVar3;
      *(uint *)(this + 0x14cc) = uVar3 + 1;
    }
  }
  this_00 = *(Timer **)(iVar1 + *param_1 * 4 + 0x40);
  if (this_00 == (Timer *)0x0) {
    this_00 = operator_new(0x440);
    if (this_00 != (Timer *)0x0) {
      Timer::Timer(this_00,*param_1);
    }
    *(Timer **)(iVar1 + *param_1 * 4 + 0x40) = this_00;
    if (param_2 == (char *)0x0) {
      local_2c = 0;
      iVar1 = -0x2c;
      local_28 = 0;
      local_24 = 0;
    }
    else {
      std::string::string(asStack_38,param_2);
      iVar1 = -0x38;
    }
    std::string::assign((string *)(this + *param_1 * 0x10 + 0x440),
                        (string *)(&stack0x00000000 + iVar1));
    if (param_2 == (char *)0x0) {
      std::string::~string((string *)&local_2c);
    }
    else {
      std::string::~string(asStack_38);
    }
  }
  if (((byte)this[*param_1 * 0x10 + 0x44c] & 1) != 0) {
    _QueryPerformanceCounter(&local_40);
    iVar1 = perfCounter;
    bVar8 = local_3c < DAT_00a5e3dc;
    *(uint *)(this_00 + 4) = local_3c - DAT_00a5e3dc;
    *(uint *)this_00 = local_40 - (iVar1 + (uint)bVar8);
    *(int *)(this_00 + 0x30) = *(int *)(this_00 + 0x30) + 1;
    iVar1 = *(int *)(this + 0x14c0);
    *(int *)(this + 0x14c0) = iVar1 + 1;
    *(Timer **)(this + (iVar1 + 1) * 4 + 0x1440) = this_00;
    *(uint *)(this + *(int *)(this + 0x14c0) * 4 + 0x1480) = *param_1;
  }
  return;
}


