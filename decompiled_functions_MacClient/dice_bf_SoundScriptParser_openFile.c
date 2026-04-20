/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptParser::openFile
 * Entry: 003d55f0
 * Naming: semantic
 */


/* dice::bf::SoundScriptParser::openFile(std::string const&) */

bool dice::bf::SoundScriptParser::openFile(string *param_1)

{
  bool bVar1;
  string *psVar2;
  uint uVar3;
  uint uVar4;
  ulong local_30;
  string asStack_2c [12];
  string asStack_20 [32];
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    psVar2 = param_1 + 1;
  }
  else {
    psVar2 = *(string **)(param_1 + 8);
  }
  std::string::string(asStack_2c,(char *)psVar2);
  local_30 = (**(code **)(*ref2::io::fileManager + 0xc))(ref2::io::fileManager,asStack_2c,2,0,0);
  std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_back
            ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)&m_stream,
             &local_30);
  std::string::~string(asStack_2c);
  uVar4 = (DAT_00a623ac + DAT_00a623a8) - 1;
  uVar3 = DAT_00a623a0 + (uVar4 >> 7);
  bVar1 = *(int *)(*(int *)(DAT_00a623a4 + (uVar3 - (uVar3 / DAT_00a62398) * DAT_00a62398) * 4) +
                  (uVar4 * 4 & 0x1fc)) != 0;
  if (bVar1) {
    std::string::string(asStack_20,"");
    std::__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::push_back
              ((__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *)
               &m_fileTemplateLevel,asStack_20);
    std::string::~string(asStack_20);
    setWorkingDirectory(param_1);
  }
  else {
    std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::pop_back
              ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)&m_stream)
    ;
  }
  return bVar1;
}


