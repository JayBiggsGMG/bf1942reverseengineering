/*
 * Program: Battlefield 1942
 * Function: std::string::compare
 * Entry: 007ed970
 * Naming: semantic
 */


/* std::string::compare(unsigned long, unsigned long, char const*, unsigned long) const */

ulonglong __thiscall
std::string::compare(string *this,ulong param_1,ulong param_2,char *param_3,ulong param_4)

{
  ulonglong uVar1;
  uint *puVar2;
  size_t *psVar3;
  size_t sVar5;
  void *pvVar6;
  int iVar7;
  ulonglong uVar4;
  string *psVar8;
  ulong uStack00000020;
  ulong uStack00000028;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined **local_34;
  char *local_30 [12];
  
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)*this & 0x7f;
    psVar8 = this + 1;
  }
  else {
    psVar8 = *(string **)(this + 8);
    uVar1 = (ulonglong)*(uint *)(this + 4);
  }
  uStack00000020 = param_2;
  uStack00000028 = param_4;
  if (uVar1 < param_1) {
    local_34 = &PTR__logic_error_00966094;
    sVar5 = _strlen("string compare: pos > len");
    pvVar6 = operator_new__(sVar5 + 1);
    local_40 = local_40 & 0xffffff;
    tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
              ((shared_ptr<char> *)local_30,pvVar6,local_40);
    _strcpy(local_30[0],"string compare: pos > len");
    local_34 = &PTR__out_of_range_00966028;
    ___throw("!std::exception!!std::logic_error!!std::out_of_range!!",&local_34,
             out_of_range::~out_of_range);
  }
  local_38 = (int)uVar1 - param_1;
  puVar2 = &local_38;
  if (uStack00000020 < local_38) {
    puVar2 = &stack0x00000020;
  }
  local_3c = *puVar2;
  psVar3 = &local_3c;
  if (uStack00000028 < local_3c) {
    psVar3 = &stack0x00000028;
  }
  iVar7 = _memcmp(psVar8 + param_1,param_3,*psVar3);
  uVar1 = (ulonglong)iVar7;
  if (iVar7 == 0) {
    uVar4 = (ulonglong)uStack00000028;
    uVar1 = (ulonglong)local_3c;
    if (uVar1 < uVar4) {
      uVar1 = 0xffffffffffffffff;
    }
    else {
      uVar1 = ((uVar4 - uVar1 | uVar1 - uVar4) << 0x20) >> 0x3f;
    }
  }
  return uVar1;
}


