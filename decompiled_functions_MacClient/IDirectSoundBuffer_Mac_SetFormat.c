/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::SetFormat
 * Entry: 00013958
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::SetFormat(tWAVEFORMATEX const*) */

undefined8 __thiscall
IDirectSoundBuffer_Mac::SetFormat(IDirectSoundBuffer_Mac *this,tWAVEFORMATEX *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = *(undefined2 *)(param_1 + 2);
  *(undefined2 *)(this + 0x7e) = *(undefined2 *)param_1;
  uVar3 = *(undefined4 *)(param_1 + 4);
  *(undefined2 *)(this + 0x80) = uVar1;
  uVar4 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x82) = uVar3;
  uVar1 = *(undefined2 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x86) = uVar4;
  uVar2 = *(undefined2 *)(param_1 + 0xe);
  *(undefined2 *)(this + 0x8a) = uVar1;
  uVar1 = *(undefined2 *)(param_1 + 0x10);
  *(undefined2 *)(this + 0x8c) = uVar2;
  *(undefined2 *)(this + 0x8e) = uVar1;
  return 0;
}


