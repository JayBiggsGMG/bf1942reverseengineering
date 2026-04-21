/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptParser::closeFile
 * Entry: 003d5720
 * Naming: semantic
 */


/* dice::bf::SoundScriptParser::closeFile() */

void dice::bf::SoundScriptParser::closeFile(void)

{
  int *piVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar3 = ((ulonglong)DAT_00a623ac + (ulonglong)DAT_00a623a8) - 1;
  uVar2 = (ulonglong)DAT_00a623a0 + ((uVar3 << 0x20) >> 0x27);
  piVar1 = *(int **)(*(int *)(DAT_00a623a4 +
                             (int)((uVar2 - (longlong)
                                            (int)((uVar2 & 0xffffffff) / (ulonglong)DAT_00a62398) *
                                            (longlong)(int)DAT_00a62398 & 0xffffffff) << 2)) +
                    ((uint)((uVar3 & 0xffffffff) << 2) & 0x1fc));
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::pop_back
            ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)&m_stream);
  std::__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::pop_back
            ((__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *)
             &m_fileTemplateLevel);
  std::__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::pop_back
            ((__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *)
             &m_workingDirectory);
  return;
}


