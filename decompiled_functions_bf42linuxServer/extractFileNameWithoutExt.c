// Original: extractFileNameWithoutExt
// Cleaned: extractFileNameWithoutExt
// Address: 0x0837B540


/* dice::ref2::extractFileNameWithoutExt(std::string const&) */

ref2 * __thiscall dice::ref2::extractFileNameWithoutExt(ref2 *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 local_3c [16];
  int local_2c [7];
  
  extractFileName((ref2 *)local_2c,param_1);
  uVar3 = std::string::rfind((char)(ref2 *)local_2c,0x2e);
  if (uVar3 == 0xffffffff) {
    puVar4 = &stack0xffffffb4;
    std::string::string((string *)this,(string *)local_2c);
  }
  else {
    std::string::string((string *)this,(string *)local_2c,0,uVar3);
    puVar4 = local_3c;
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    *(undefined4 *)(puVar4 + -4) = 0xffffffff;
    *(undefined4 *)(puVar4 + -8) = 0xffffffff;
    *(undefined1 **)(puVar4 + -0xc) = local_3c;
    *(int *)(puVar4 + -0x10) = local_2c[0] + -0xc;
    *(undefined4 *)(puVar4 + -0x14) = 0x837b5a9;
    std::string::_Rep::_M_destroy(*(allocator **)(puVar4 + -0x10));
  }
  return this;
}

