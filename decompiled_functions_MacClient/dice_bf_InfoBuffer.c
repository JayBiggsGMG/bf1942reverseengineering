/*
 * Program: Battlefield 1942
 * Function: dice::bf::InfoBuffer::InfoBuffer
 * Entry: 003bde98
 * Naming: semantic
 */


/* dice::bf::InfoBuffer::InfoBuffer() */

void __thiscall dice::bf::InfoBuffer::InfoBuffer(InfoBuffer *this)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint local_30;
  uint local_2c;
  string asStack_28 [40];
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 5;
  std::string::string(asStack_28,"");
  uVar2 = (ulonglong)*(uint *)(this + 0xc);
  uVar1 = (ulonglong)*(uint *)(this + 4);
  if (uVar1 < uVar2) {
    local_30 = local_30 & 0xffffff;
    std::__vec_deleter<std::string,std::allocator<std::string>>::append
              (this,uVar2 - uVar1,asStack_28,local_30);
  }
  else if (uVar2 < uVar1) {
    local_2c = local_2c & 0xffffff;
    std::__vec_deleter<std::string,std::allocator<std::string>>::erase_at_end
              (this,uVar1 - uVar2,local_2c);
  }
  std::string::~string(asStack_28);
  return;
}


