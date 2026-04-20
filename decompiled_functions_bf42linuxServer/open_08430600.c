// Original: open
// Cleaned: open
// Address: 0x08430600


/* dice::ref2::io::ZipArchive::open(std::string const&, dice::ref2::io::IFileSystem*, bool) */

int dice::ref2::io::ZipArchive::open(char *__file,int __oflag,...)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  undefined4 extraout_ECX_00;
  int *in_stack_0000000c;
  
  std::string::assign((string *)(__file + 0x14));
  piVar2 = *(int **)(__file + 0xc);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2,__oflag);
    __file[0xc] = '\0';
    __file[0xd] = '\0';
    __file[0xe] = '\0';
    __file[0xf] = '\0';
  }
  *(int **)(__file + 0xc) = in_stack_0000000c;
  piVar2 = (int *)(**(code **)(*in_stack_0000000c + 0xc))
                            (in_stack_0000000c,(string *)(__file + 0x14),2,0,0);
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    piVar1 = *(int **)(__file + 0x10);
    uVar5 = extraout_ECX;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
      __file[0x10] = '\0';
      __file[0x11] = '\0';
      __file[0x12] = '\0';
      __file[0x13] = '\0';
      uVar5 = extraout_ECX_00;
    }
    puVar4 = (undefined4 *)(**(code **)(*piVar2 + 8))(piVar2,IID_INonlinearStream,uVar5,uVar5);
    *(undefined4 **)(__file + 0x10) = puVar4;
    uVar3 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(puVar4);
      puVar4 = *(undefined4 **)(__file + 0xc);
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)*puVar4)(puVar4);
      }
      uVar3 = readDirectory((ZipArchive *)__file);
      uVar3 = uVar3 & 0xff;
    }
  }
  return uVar3;
}

