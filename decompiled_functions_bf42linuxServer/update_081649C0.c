// Original: update
// Cleaned: update
// Address: 0x081649C0


/* dice::bf::WaitServer::update(float) */

undefined4 __regparm1 dice::bf::WaitServer::update(float param_1)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  WaitServer *in_stack_00000004;
  float in_stack_00000008;
  int __fd;
  undefined1 *__fd_00;
  undefined1 local_164 [2];
  byte local_162;
  
  if (*(int *)(in_stack_00000004 + 0x14) == 3) {
    uVar4 = 3;
  }
  else {
    __fd = *(int *)(in_stack_00000004 + 0x10);
    uVar3 = (**(code **)(**(int **)in_stack_00000004 + 8))
                      (*(undefined4 *)in_stack_00000004,__fd,0x5c0,param_1);
    if ((((int)uVar3 < 1) || (uVar3 < 7)) ||
       ((*(byte *)(*(int *)(in_stack_00000004 + 0x10) + 2) & 0xf0) != 0xa0)) {
      fVar1 = *(float *)(in_stack_00000004 + 4);
      *(float *)(in_stack_00000004 + 4) = fVar1 - in_stack_00000008;
      if (fVar1 - in_stack_00000008 <= 0.0) {
        close(in_stack_00000004,__fd);
        uVar4 = 2;
      }
      else {
        fVar1 = *(float *)(in_stack_00000004 + 0xc);
        *(float *)(in_stack_00000004 + 0xc) = fVar1 - in_stack_00000008;
        if (fVar1 - in_stack_00000008 <= 0.0) {
          uVar3 = local_162 & 0xf | 0xffffff90;
          local_162 = (byte)uVar3;
          __fd_00 = local_164;
          cVar2 = (**(code **)(**(int **)in_stack_00000004 + 4))
                            (*(undefined4 *)in_stack_00000004,__fd_00,8,uVar3);
          if (cVar2 == '\0') {
            close(in_stack_00000004,(int)__fd_00);
            return 4;
          }
          *(undefined4 *)(in_stack_00000004 + 0xc) = *(undefined4 *)(in_stack_00000004 + 8);
        }
        uVar4 = 0;
      }
    }
    else {
      close(in_stack_00000004,__fd);
      uVar4 = 1;
    }
  }
  return uVar4;
}

