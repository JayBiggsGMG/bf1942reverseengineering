/*
 * Program: Battlefield 1942
 * Function: std::string::reserve
 * Entry: 007eccac
 * Naming: semantic
 */


/* std::string::reserve(unsigned long) */

void __thiscall std::string::reserve(string *this,ulong param_1)

{
  longlong lVar1;
  bool bVar2;
  longlong lVar3;
  uint uVar4;
  size_t sVar5;
  void *pvVar6;
  string *psVar7;
  string *psVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *local_90 [16];
  uint local_50;
  undefined **local_4c;
  char *local_48 [7];
  undefined1 **local_2c;
  
  local_90[0] = (undefined1 *)register0x0000000c;
  if (0x7ffffffe < param_1) {
    local_4c = &PTR__logic_error_00966094;
    sVar5 = _strlen("basic_string::reserve length_error");
    pvVar6 = operator_new__(sVar5 + 1);
    local_50 = local_50 & 0xffffff;
    tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
              ((shared_ptr<char> *)local_48,pvVar6,local_50);
    _strcpy(local_48[0],"basic_string::reserve length_error");
    local_4c = &PTR__length_error_0096605c;
    ___throw("!std::exception!!std::logic_error!!std::length_error!!",&local_4c,
             length_error::~length_error);
  }
  lVar3 = -(((ulonglong)(uint)(byte)*this << 0x20) >> 0x27);
  lVar1 = lVar3 << 0x20;
  if (lVar3 << 0x20 < 0) {
    uVar10 = *(uint *)(this + 4);
    uVar4 = *(uint *)this & 0x7fffffff;
  }
  else {
    uVar10 = (byte)*this & 0x7f;
    uVar4 = 0xb;
  }
  if (param_1 < uVar10) {
    param_1 = uVar10;
  }
  uVar9 = 0xb;
  if (0xb < param_1 + 1) {
    uVar9 = param_1 + 0x10 & 0xfffffff0;
  }
  if (uVar9 != uVar4) {
    if (uVar9 == 0xb) {
      psVar8 = *(string **)(this + 8);
      psVar7 = this + 1;
      bVar2 = false;
    }
    else {
      if (uVar4 < uVar9) {
        psVar7 = operator_new(uVar9);
      }
      else {
        local_2c = local_90;
        psVar7 = operator_new(uVar9);
      }
      bVar2 = true;
      if (lVar1 < 0) {
        psVar8 = *(string **)(this + 8);
      }
      else {
        psVar8 = this + 1;
      }
    }
    _memmove(psVar7,psVar8,uVar10);
    psVar7[uVar10] = (string)0x0;
    if (lVar1 < 0) {
      operator_delete(psVar8);
    }
    *this = (string)(bVar2 << 7 | (byte)*this & 0x7f);
    if (bVar2) {
      *(string **)(this + 8) = psVar7;
      *(uint *)(this + 4) = uVar10;
      *(uint *)this = uVar9 & 0x7fffffff | *(uint *)this & 0x80000000;
    }
    else {
      *this = (string)((byte)uVar10 & 0x7f | (byte)*this & 0x80);
    }
  }
  return;
}


