// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x08362070


/* __static_initialization_and_destruction_0(int, int) */

void __regparm1 __static_initialization_and_destruction_0(int param_1,int param_2)

{
  uint uVar1;
  Hash<std::string,std::string,dice::ref2::StringHashFunc> *this;
  int *piVar2;
  int iVar3;
  int in_stack_00000008;
  undefined1 local_11;
  
  if (in_stack_00000008 == 0xffff) {
    if (param_2 == 1) {
      piVar2 = &dice::ref2::debugModules;
      iVar3 = 5;
      do {
        local_11 = (undefined1)param_1;
        piVar2[1] = 0xbc3;
        piVar2[2] = (int)&local_11;
        param_1 = (int)operator_new__(0x2f0c);
        uVar1 = 0;
        *piVar2 = param_1;
        if (piVar2[1] != 0) {
          do {
            param_1 = *piVar2;
            *(undefined4 *)(param_1 + uVar1 * 4) = 0;
            uVar1 = uVar1 + 1;
          } while (uVar1 < (uint)piVar2[1]);
        }
        iVar3 = iVar3 + -1;
        piVar2 = piVar2 + 3;
      } while (iVar3 != -1);
    }
    if (param_2 == 0) {
      this = (Hash<std::string,std::string,dice::ref2::StringHashFunc> *)&dice::ref2::loadStat;
      while (this != (Hash<std::string,std::string,dice::ref2::StringHashFunc> *)
                     &dice::ref2::debugModules) {
        this = this + -0xc;
        dice::ref2::Hash<std::string,std::string,dice::ref2::StringHashFunc>::clear(this);
        if (*(void **)this != (void *)0x0) {
          operator_delete__(*(void **)this);
        }
      }
    }
  }
  return;
}

