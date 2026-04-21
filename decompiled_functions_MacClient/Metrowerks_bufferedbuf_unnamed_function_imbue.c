/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<char,std::char_traits<char>>::imbue
 * Entry: 008766b8
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<char, std::char_traits<char> >::imbue(std::locale const&) */

void __thiscall
Metrowerks::bufferedbuf<char,std::char_traits<char>>::imbue
          (bufferedbuf<char,std::char_traits<char>> *this,locale *param_1)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  void *pvVar4;
  uint local_40;
  uint local_3c;
  undefined **local_38;
  char *local_34 [2];
  undefined **local_2c;
  char *local_28 [10];
  
  iVar2 = (**(code **)(*(int *)this + 0x18))();
  if (iVar2 < 0) {
    local_38 = &PTR__runtime_error_009661d8;
    sVar3 = _strlen("bufferedbuf::imbue failed");
    pvVar4 = operator_new__(sVar3 + 1);
    local_40 = local_40 & 0xffffff;
    std::tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
              ((shared_ptr<char> *)local_34,pvVar4,local_40);
    _strcpy(local_34[0],"bufferedbuf::imbue failed");
    ___throw("!std::exception!!std::runtime_error!!",&local_38,std::runtime_error::~runtime_error);
  }
  std::locale::operator=((locale *)(this + 0x1c),param_1);
  update_codecvt(this);
  uVar1 = *(uint *)(this + 0x3c);
  if (((int)uVar1 < 1) || (*(uint *)(this + 0x24) >> 1 < uVar1)) {
    if (((int)uVar1 < 1) || (this[0x4b] == (bufferedbuf<char,std::char_traits<char>>)0x0)) {
      local_2c = &PTR__runtime_error_009661d8;
      sVar3 = _strlen("codecvt facet max_length is out of range");
      pvVar4 = operator_new__(sVar3 + 1);
      local_3c = local_3c & 0xffffff;
      std::tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
                ((shared_ptr<char> *)local_28,pvVar4,local_3c);
      _strcpy(local_28[0],"codecvt facet max_length is out of range");
      ___throw("!std::exception!!std::runtime_error!!",&local_2c,std::runtime_error::~runtime_error)
      ;
    }
    else {
      (**(code **)(*(int *)this + 0xc))(this,0,this[0x4a]);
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


