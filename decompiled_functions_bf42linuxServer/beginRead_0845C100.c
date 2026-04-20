// Original: beginRead
// Cleaned: beginRead
// Address: 0x0845C100


/* dice::ref2::io::UnixFileStream::beginRead(void*, unsigned int, unsigned int) */

undefined4 * __thiscall
dice::ref2::io::UnixFileStream::beginRead
          (UnixFileStream *this,void *param_1,uint param_2,uint param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)0x0;
  if (param_3 != 0) {
    if (*(int *)(this + 0x1c) == 2) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      uVar2 = (**(code **)(*(int *)this + 0x2c))(this);
      cVar1 = (**(code **)(*(int *)this + 0x28))(this,0,param_2);
      puVar4 = (undefined4 *)0x0;
      if (cVar1 != '\0') {
        iVar3 = (**(code **)(*(int *)this + 0xc))(this,param_1,param_3,extraout_ECX);
        puVar4 = (undefined4 *)0x0;
        if (iVar3 != 0) {
          cVar1 = (**(code **)(*(int *)this + 0x28))(this,0,uVar2,param_3);
          puVar4 = (undefined4 *)0x0;
          if (cVar1 != '\0') {
            puVar4 = operator_new(8);
            *puVar4 = &PTR_addRef_086fb888;
            puVar4[1] = 1;
          }
        }
      }
    }
  }
  return puVar4;
}

