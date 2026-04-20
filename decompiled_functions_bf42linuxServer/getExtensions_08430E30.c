// Original: getExtensions
// Cleaned: getExtensions
// Address: 0x08430E30


/* dice::ref2::io::ZipArchiveHandler::getExtensions() */

undefined4 * dice::ref2::io::ZipArchiveHandler::getExtensions(void)

{
  allocator local_1c [24];
  
  if (getExtensions()::ext == '\0') {
    std::string::string((string *)&getExtensions()::ext,"ZIP PK3",local_1c);
    getExtensions()::ext = '\x01';
    atexit(::__tcf_0);
  }
  return &getExtensions()::ext;
}

