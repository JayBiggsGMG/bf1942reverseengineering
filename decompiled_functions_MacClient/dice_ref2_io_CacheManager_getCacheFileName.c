/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::CacheManager::getCacheFileName
 * Entry: 00274fa0
 * Naming: semantic
 */


/* dice::ref2::io::CacheManager::getCacheFileName(std::string const&) */

void dice::ref2::io::CacheManager::getCacheFileName(string *param_1)

{
  undefined8 in_r5;
  string asStack_30 [12];
  string asStack_24 [36];
  
  std::string::string(asStack_30,"Cache/");
  std::operator+(asStack_24,asStack_30,in_r5);
  std::operator+(param_1,(char *)asStack_24);
  std::string::~string(asStack_24);
  std::string::~string(asStack_30);
  return;
}


