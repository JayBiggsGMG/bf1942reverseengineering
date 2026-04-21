/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_inputbuf<wchar_t,std::char_traits<wchar_t>>::update_codecvt
 * Entry: 008ee810
 * Naming: semantic
 */


/* Metrowerks::console_inputbuf<wchar_t, std::char_traits<wchar_t> >::update_codecvt() */

void __thiscall
Metrowerks::console_inputbuf<wchar_t,std::char_traits<wchar_t>>::update_codecvt
          (console_inputbuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  bool bVar1;
  bool bVar2;
  codecvt *pcVar3;
  console_inputbuf<wchar_t,std::char_traits<wchar_t>> cVar7;
  uint uVar4;
  size_t sVar5;
  void *pvVar6;
  uint local_60;
  uint local_5c;
  locale alStack_58 [8];
  undefined **local_50;
  char *local_4c [19];
  
  std::wstreambuf::getloc();
  local_60 = (uint)local_60._1_3_;
  pcVar3 = std::__use_facet<std::codecvt<wchar_t,char,int>>(alStack_58,local_60);
  *(codecvt **)(this + 0x2c) = pcVar3;
  std::locale::~locale(alStack_58);
  cVar7 = (console_inputbuf<wchar_t,std::char_traits<wchar_t>>)
          (**(code **)(**(int **)(this + 0x2c) + 0x18))();
  this[0x38] = cVar7;
  uVar4 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
  *(uint *)(this + 0x30) = uVar4;
  bVar2 = true;
  if (uVar4 < 0xd) {
    bVar1 = false;
    if (this[0x38] != (console_inputbuf<wchar_t,std::char_traits<wchar_t>>)0x0) {
      if (uVar4 != 4) {
        bVar1 = true;
      }
    }
    if (!bVar1) {
      bVar2 = false;
    }
  }
  if (bVar2) {
    local_50 = &PTR__runtime_error_009661d8;
    sVar5 = _strlen("console_inputbuf: bad encoding");
    pvVar6 = operator_new__(sVar5 + 1);
    local_5c = (uint)local_5c._1_3_;
    std::tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
              ((shared_ptr<char> *)local_4c,pvVar6,local_5c);
    _strcpy(local_4c[0],"console_inputbuf: bad encoding");
    ___throw("!std::exception!!std::runtime_error!!",&local_50,std::runtime_error::~runtime_error);
  }
  return;
}


