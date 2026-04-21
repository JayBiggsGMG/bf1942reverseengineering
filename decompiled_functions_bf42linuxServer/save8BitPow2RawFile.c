// Original: save8BitPow2RawFile
// Cleaned: save8BitPow2RawFile
// Address: 0x0860CAA0


/* dice::bf::ai::ObjectMap::save8BitPow2RawFile(std::string const&, std::string const*) const */

undefined4 dice::bf::ai::ObjectMap::save8BitPow2RawFile(string *param_1,string *param_2)

{
  int *piVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  undefined4 uVar6;
  size_t extraout_ECX;
  size_t extraout_ECX_00;
  void *__buf;
  int iVar7;
  size_t sVar8;
  string *__n;
  int iVar9;
  undefined2 in_FPUControlWord;
  float fVar10;
  float fVar11;
  string *psVar12;
  undefined4 local_60;
  string local_5c [16];
  int local_4c [4];
  File local_3c [16];
  undefined1 *local_2c [7];
  
  psVar12 = (string *)local_2c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  std::string::assign(psVar12);
  strlen("8BitPow2.raw");
  std::string::append((char *)psVar12,0x86b85b2);
  fVar10 = log10f(2.0);
  fVar11 = log10f((float)*(int *)(param_1 + 8));
  iVar4 = (int)ROUND(fVar11 / fVar10 + 1.0);
  fVar11 = log10f((float)*(int *)(param_1 + 0x10));
  local_60 = CONCAT22(local_60._2_2_,in_FPUControlWord);
  iVar3 = (int)ROUND(fVar11 / fVar10 + 1.0);
  if (iVar4 < iVar3) {
    iVar4 = iVar3;
  }
  sVar2 = 1 << ((byte)iVar4 & 0x1f);
  ref2::io::File::File(local_3c);
  __n = (string *)0xffffffff;
  std::operator+((string *)local_4c,param_2);
  iVar3 = ref2::io::File::open(local_3c,(char *)local_4c,0,1,0,param_2,psVar12);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    param_2 = local_5c;
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  if ((char)iVar3 == '\x01') {
    local_60 = local_60 & 0xffffff;
    __buf = *(void **)(param_1 + 8);
    iVar9 = 0;
    iVar4 = sVar2 - (int)__buf;
    iVar3 = sVar2 - *(int *)(param_1 + 0x10);
    if (0 < *(int *)(param_1 + 0x10)) {
      while( true ) {
        param_2 = (string *)(iVar9 * (int)__buf + *(int *)(param_1 + 4));
        ref2::io::File::write(local_3c,(int)param_2,__buf,(size_t)__n);
        if (0 < iVar4) {
          __n = (string *)((int)&local_60 + 3);
          sVar5 = extraout_ECX;
          iVar7 = iVar4;
          do {
            param_2 = __n;
            ref2::io::File::write(local_3c,(int)__n,(void *)0x1,sVar5);
            iVar7 = iVar7 + -1;
            sVar5 = extraout_ECX_00;
          } while (iVar7 != 0);
        }
        iVar9 = iVar9 + 1;
        if (*(int *)(param_1 + 0x10) <= iVar9) break;
        __buf = *(void **)(param_1 + 8);
      }
    }
    if (0 < iVar3) {
      do {
        if (0 < (int)sVar2) {
          sVar5 = sVar2;
          sVar8 = sVar2;
          do {
            param_2 = (string *)((int)&local_60 + 3);
            sVar5 = ref2::io::File::write(local_3c,(int)&local_60 + 3,(void *)0x1,sVar5);
            sVar8 = sVar8 - 1;
          } while (sVar8 != 0);
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    ref2::io::File::close(local_3c,(int)param_2);
    ref2::io::File::~File(local_3c);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    uVar6 = 1;
  }
  else {
    ref2::io::File::close(local_3c,(int)param_2);
    ref2::io::File::~File(local_3c);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    uVar6 = 0;
  }
  return uVar6;
}

