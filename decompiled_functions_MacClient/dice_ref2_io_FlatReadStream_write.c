/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatReadStream::write
 * Entry: 0028a570
 * Naming: semantic
 */


/* dice::ref2::io::FlatReadStream::write(void const*, unsigned int) */

undefined8 __thiscall
dice::ref2::io::FlatReadStream::write(FlatReadStream *this,void *param_1,uint param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  lVar4 = (longlong)(int)param_2;
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar3 = (ulonglong)*(uint *)(this + 0x1c);
    uVar1 = (ulonglong)**(uint **)(this + 0xc);
    if (uVar1 < (uVar3 + lVar4 & 0xffffffff)) {
      lVar4 = uVar1 - uVar3;
    }
    (**(code **)(**(int **)(*(int *)(this + 8) + 0x10) + 0x28))
              (*(int **)(*(int *)(this + 8) + 0x10),0,(*(uint **)(this + 0xc))[2] + uVar3);
    uVar2 = (**(code **)(**(int **)(*(int *)(this + 8) + 0x10) + 0x10))
                      (*(int **)(*(int *)(this + 8) + 0x10),param_1,lVar4);
    *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + (int)uVar2;
  }
  return uVar2;
}


