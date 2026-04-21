/*
 * Program: Battlefield 1942
 * Function: HWND_Mac::~HWND_Mac
 * Entry: 00014b48
 * Naming: semantic
 */


/* HWND_Mac::~HWND_Mac() */

void __thiscall HWND_Mac::~HWND_Mac(HWND_Mac *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>> *p_Var1;
  int *piVar2;
  int *piVar3;
  uint local_20;
  
  piVar3 = *(int **)DAT_0097f0c8;
  piVar2 = piVar3 + *(int *)(DAT_0097f0c8 + 4);
  do {
    if (piVar3 == piVar2) {
LAB_00014bb4:
      p_Var1 = DAT_0097f0c8;
      if (*(int *)(DAT_0097f0c8 + 4) == 0) {
        if (DAT_0097f0c8 != (__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)0x0) {
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                    (DAT_0097f0c8);
          operator_delete(p_Var1);
        }
        DAT_0097f0c8 = (__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)0x0;
      }
      PurgeMSGQueue(this);
      if (*(void **)(this + 8) != (void *)0x0) {
        operator_delete__(*(void **)(this + 8));
      }
      if (*(HDC_Mac **)(this + 0x10) != (HDC_Mac *)0x0) {
        HDC_Mac::Delete(*(HDC_Mac **)(this + 0x10));
      }
      *(undefined4 *)this = 0;
      this[4] = (HWND_Mac)0x0;
      if (this == _gMainHWND) {
        _gMainHWND = (HWND_Mac *)0x0;
      }
      return;
    }
    if ((HWND_Mac *)*piVar3 == this) {
      local_20 = local_20 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
                (DAT_0097f0c8,piVar3,local_20);
      goto LAB_00014bb4;
    }
    piVar3 = piVar3 + 1;
  } while( true );
}


