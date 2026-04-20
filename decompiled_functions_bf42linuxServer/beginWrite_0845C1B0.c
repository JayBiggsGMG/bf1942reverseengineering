// Original: beginWrite
// Cleaned: beginWrite
// Address: 0x0845C1B0


/* dice::ref2::io::UnixFileStream::beginWrite(void const*, unsigned int, unsigned int) */

undefined4 * __thiscall
dice::ref2::io::UnixFileStream::beginWrite
          (UnixFileStream *this,void *param_1,uint param_2,uint param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)0x0;
  if (param_3 != 0) {
    if (*(int *)(this + 0x1c) == 0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      uVar2 = (**(code **)(*(int *)this + 0x2c))(this);
      uVar3 = (**(code **)(*(int *)this + 0x28))(this,0,param_2);
      puVar5 = (undefined4 *)0x0;
      if ((char)uVar3 != '\0') {
        iVar4 = (**(code **)(*(int *)this + 0x10))(this,param_1,param_3,uVar3);
        puVar5 = (undefined4 *)0x0;
        if (iVar4 != 0) {
          cVar1 = (**(code **)(*(int *)this + 0x28))(this,0,uVar2,extraout_ECX);
          puVar5 = (undefined4 *)0x0;
          if (cVar1 != '\0') {
            puVar5 = operator_new(8);
            *puVar5 = &PTR_addRef_086fb888;
            puVar5[1] = 1;
          }
        }
      }
    }
  }
  return puVar5;
}

