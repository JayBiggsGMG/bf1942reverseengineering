/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::output
 * Entry: 00291624
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::output(std::string const&) */

void __thiscall dice::ref2::io::OldConsole::output(OldConsole *this,string *param_1)

{
  ulonglong uVar1;
  string *psVar2;
  ulonglong uVar3;
  int *piVar4;
  __tree_node_base *p_Var5;
  char cVar7;
  size_t sVar6;
  int iVar8;
  int iVar9;
  longlong lVar10;
  __tree_node_base *local_100;
  string asStack_fc [12];
  string local_f0 [4];
  uint local_ec;
  string local_e4 [4];
  uint local_e0;
  string asStack_d8 [12];
  string asStack_cc [12];
  string asStack_c0 [12];
  string asStack_b4 [12];
  string local_a8 [168];
  
  if (this == mainConsole) {
    std::string::string(asStack_fc,"##");
    std::string::string(local_f0,"\n##");
    std::operator+(local_e4,asStack_fc,param_1);
    lVar10 = 0;
    while( true ) {
      uVar3 = std::string::find(local_e4,'\n',(ulong)lVar10);
      if ((uVar3 + 0x10000 & 0xffffffff) == 0xffff) break;
      if (((ulonglong)(byte)local_e4[0] << 0x20) >> 0x27 == 0) {
        uVar1 = (ulonglong)(byte)local_e4[0] & 0x7f;
      }
      else {
        uVar1 = (ulonglong)local_e0;
      }
      if ((uVar3 & 0xffffffff) == (uVar1 - 1 & 0xffffffff)) break;
      std::string::replace((ulong)local_e4,(ulong)uVar3,(string *)((ulong)uVar3 + 1));
      if (((ulonglong)(byte)local_f0[0] << 0x20) >> 0x27 == 0) {
        uVar1 = (ulonglong)(byte)local_f0[0] & 0x7f;
      }
      else {
        uVar1 = (ulonglong)local_ec;
      }
      lVar10 = uVar3 + uVar1;
    }
    piVar4 = (int *)Metrowerks::details::
                    compressed_pair_imp<std::less<void_const*>,std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::node*,1>
                    ::second();
    local_100 = (__tree_node_base *)*piVar4;
    p_Var5 = (__tree_node_base *)
             Metrowerks::details::
             compressed_pair_imp<std::allocator<std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::node>,std::__tree_anchor<std::allocator<void_const*>>,1>
             ::second();
    while( true ) {
      if (local_100 == p_Var5) break;
      (**(code **)(**(int **)(local_100 + 0xc) + 0x10))(*(int **)(local_100 + 0xc),local_e4);
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_100);
    }
    std::string::~string(local_e4);
    std::string::~string(local_f0);
    std::string::~string(asStack_fc);
  }
  cVar7 = MacIsMainThread();
  iVar9 = -1;
  do {
    iVar8 = 0;
    iVar9 = iVar9 + 1;
    while( true ) {
      lVar10 = -(((ulonglong)(byte)*param_1 << 0x20) >> 0x27);
      if (lVar10 << 0x20 < 0) {
        psVar2 = *(string **)(param_1 + 8);
      }
      else {
        psVar2 = param_1 + 1;
      }
      if (psVar2[iVar9] == (string)0x0) break;
      uVar3 = (ulonglong)(LZCOUNT((uint)lVar10 >> 0x1f) << 0x20) >> 0x25;
      if (uVar3 == 0) {
        psVar2 = *(string **)(param_1 + 8);
      }
      else {
        psVar2 = param_1 + 1;
      }
      if (psVar2[iVar9] == (string)0xa) break;
      if (uVar3 == 0) {
        psVar2 = *(string **)(param_1 + 8);
      }
      else {
        psVar2 = param_1 + 1;
      }
      psVar2 = psVar2 + iVar9;
      iVar9 = iVar9 + 1;
      local_a8[iVar8] = *psVar2;
      iVar8 = iVar8 + 1;
      if (*(int *)(this + 0x140) < iVar8) {
        local_a8[iVar8] = (string)0x0;
        if (*(uint *)(this + 0x18) < *(uint *)(this + 0x1c)) {
          if (cVar7 != '\0') {
            std::string::string(asStack_cc,(char *)local_a8);
            std::__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::push_back
                      ((__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *)
                       (this + 4),asStack_cc);
            std::string::~string(asStack_cc);
          }
        }
        else {
          if (cVar7 != '\0') {
            std::__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::pop_front
                      ((__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *)
                       (this + 4));
            std::string::string(asStack_d8,(char *)local_a8);
            std::__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::push_back
                      ((__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *)
                       (this + 4),asStack_d8);
            std::string::~string(asStack_d8);
          }
          sVar6 = _strlen((char *)local_a8);
          _PbCaptureConsoleOutput(local_a8,sVar6);
        }
        if (cVar7 != '\0') {
          *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
        }
        local_a8[0] = (string)0x20;
        iVar8 = 1;
      }
    }
    local_a8[iVar8] = (string)0x0;
    if (iVar8 != 0) {
      if (*(uint *)(this + 0x18) < *(uint *)(this + 0x1c)) {
        if (cVar7 != '\0') {
          std::string::string(asStack_b4,(char *)local_a8);
          std::__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::push_back
                    ((__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *)
                     (this + 4),asStack_b4);
          std::string::~string(asStack_b4);
        }
        sVar6 = _strlen((char *)local_a8);
        _PbCaptureConsoleOutput(local_a8,sVar6);
      }
      else {
        if (cVar7 != '\0') {
          std::__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::pop_front
                    ((__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *)
                     (this + 4));
          std::string::string(asStack_c0,(char *)local_a8);
          std::__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::push_back
                    ((__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *)
                     (this + 4),asStack_c0);
          std::string::~string(asStack_c0);
        }
        sVar6 = _strlen((char *)local_a8);
        _PbCaptureConsoleOutput(local_a8,sVar6);
      }
      if (cVar7 != '\0') {
        *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
      }
    }
    if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
      psVar2 = param_1 + 1;
    }
    else {
      psVar2 = *(string **)(param_1 + 8);
    }
    if (psVar2[iVar9] == (string)0x0) {
      return;
    }
  } while( true );
}


