/*
 * Program: Battlefield 1942
 * Function: std::__vector_common<(__bool8)1>::throw_length_error
 * Entry: 007e8d80
 * Naming: semantic
 */


/* std::__vector_common<(__bool8)1>::throw_length_error() */

void std::__vector_common<(__bool8)1>::throw_length_error(void)

{
  size_t sVar1;
  void *pvVar2;
  uint local_20;
  undefined **local_1c;
  char *local_18 [6];
  
  local_1c = &PTR__logic_error_00966094;
  sVar1 = _strlen("vector length error");
  pvVar2 = operator_new__(sVar1 + 1);
  local_20 = (uint)local_20._1_3_;
  tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
            ((shared_ptr<char> *)local_18,pvVar2,local_20);
  _strcpy(local_18[0],"vector length error");
  local_1c = &PTR__length_error_0096605c;
  ___throw("!std::exception!!std::logic_error!!std::length_error!!",&local_1c,
           length_error::~length_error);
  return;
}


