/*
 * Program: Battlefield 1942
 * Function: dice::meme::System::printf
 * Entry: 0052fbec
 * Naming: semantic
 */


/* dice::meme::System::printf(char const*, ...) */

void dice::meme::System::printf(char *param_1,...)

{
  int *piVar2;
  undefined8 uVar1;
  char *in_r4;
  undefined4 in_r5;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  char *pcStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  char acStack_410 [1040];
  
  pcStack0000001c = in_r4;
  uStack00000020 = in_r5;
  uStack00000024 = in_r6;
  uStack00000028 = in_r7;
  uStack0000002c = in_r8;
  uStack00000030 = in_r9;
  uStack00000034 = in_r10;
  piVar2 = (int *)(**(code **)(*(int *)param_1 + 0x5c))();
  if (piVar2 != (int *)0x0) {
    _vsprintf(acStack_410,pcStack0000001c,&stack0x00000020);
    uVar1 = Memory::stringLength(acStack_410);
    (**(code **)(*piVar2 + 0x90))(piVar2,acStack_410,uVar1);
  }
  return;
}


