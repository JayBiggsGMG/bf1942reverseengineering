/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::pop_back
 * Entry: 008896e8
 * Naming: semantic
 */


/* std::__deque_deleter<std::string, std::allocator<std::string >, (__bool8)0>::pop_back() */

void __thiscall
std::__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::pop_back
          (__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *this)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  if ((ulonglong)*(uint *)(this + 0x14) == 1) {
    clear(this);
  }
  else {
    uVar6 = ((ulonglong)*(uint *)(this + 0x14) + (ulonglong)*(uint *)(this + 0x10)) - 1;
    uVar4 = (uVar6 & 0xffffffff) * 0x86186187 >> 0x20;
    lVar2 = ((uVar6 - uVar4 << 0x20) >> 0x21) + uVar4;
    uVar4 = (ulonglong)*(uint *)(this + 8) + ((ulonglong)(lVar2 << 0x20) >> 0x25);
    string::~string((string *)
                    (*(int *)(*(int *)(this + 0xc) +
                             (int)((uVar4 - (longlong)
                                            (int)((uVar4 & 0xffffffff) / (ulonglong)*(uint *)this) *
                                            (longlong)(int)*(uint *)this & 0xffffffff) << 2)) +
                    ((int)uVar6 + ((uint)lVar2 >> 5) * -0x2a) * 0xc));
    *(int *)(this + 0x14) = *(int *)(this + 0x14) + -1;
    while( true ) {
      if (*(int *)(this + 4) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(this + 4) + -1) * 0x2a;
      }
      if ((uint)(iVar3 - (*(int *)(this + 0x10) + *(int *)(this + 0x14))) < 0x54) break;
      iVar3 = *(int *)(this + 4);
      *(int *)(this + 4) = iVar3 + -1;
      iVar1 = *(int *)(this + 0xc);
      uVar5 = (iVar3 + -1 + *(int *)(this + 8)) - 1;
      iVar3 = (uVar5 - (uVar5 / *(uint *)this) * *(uint *)this) * 4;
      operator_delete(*(void **)(iVar1 + iVar3));
      *(undefined4 *)(iVar1 + iVar3) = 0;
    }
  }
  return;
}


