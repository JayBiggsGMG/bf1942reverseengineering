/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::imbue
 * Entry: 008eca38
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<wchar_t, std::char_traits<wchar_t> >::imbue(std::locale const&) */

void __thiscall
Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::imbue
          (bufferedbuf<wchar_t,std::char_traits<wchar_t>> *this,locale *param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  void *pvVar5;
  uint local_40;
  uint local_3c;
  undefined **local_38;
  char *local_34 [2];
  undefined **local_2c;
  char *local_28 [10];
  
  iVar3 = (**(code **)(*(int *)this + 0x18))();
  if (iVar3 < 0) {
    local_38 = &PTR__runtime_error_009661d8;
    sVar4 = _strlen("bufferedbuf::imbue failed");
    pvVar5 = operator_new__(sVar4 + 1);
    local_40 = local_40 & 0xffffff;
    std::tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
              ((shared_ptr<char> *)local_34,pvVar5,local_40);
    _strcpy(local_34[0],"bufferedbuf::imbue failed");
    ___throw("!std::exception!!std::runtime_error!!",&local_38,std::runtime_error::~runtime_error);
  }
  std::locale::operator=((locale *)(this + 0x1c),param_1);
  update_codecvt(this);
  uVar1 = *(uint *)(this + 0x3c);
  bVar2 = false;
  if (0 < (int)uVar1) {
    if (uVar1 <= (*(uint *)(this + 0x24) & 0x3fffffff) << 1) {
      bVar2 = true;
    }
  }
  if (!bVar2) {
    bVar2 = false;
    if ((0 < (int)uVar1) && (this[0x4b] != (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)0x0)) {
      bVar2 = true;
    }
    if (bVar2) {
      (**(code **)(*(int *)this + 0xc))(this,0,this[0x4a]);
    }
    else {
      local_2c = &PTR__runtime_error_009661d8;
      sVar4 = _strlen("codecvt facet max_length is out of range");
      pvVar5 = operator_new__(sVar4 + 1);
      local_3c = local_3c & 0xffffff;
      std::tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
                ((shared_ptr<char> *)local_28,pvVar5,local_3c);
      _strcpy(local_28[0],"codecvt facet max_length is out of range");
      ___throw("!std::exception!!std::runtime_error!!",&local_2c,std::runtime_error::~runtime_error)
      ;
    }
  }
  if (*(int *)(this + 0x14) == 0) {
    if (*(int *)(this + 8) != 0) {
      partition_get(this);
    }
  }
  else {
    partition_put(this);
  }
  return;
}


