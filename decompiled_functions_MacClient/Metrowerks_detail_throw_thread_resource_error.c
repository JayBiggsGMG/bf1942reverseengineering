/*
 * Program: Battlefield 1942
 * Function: Metrowerks::detail::throw_thread_resource_error
 * Entry: 007a15d4
 * Naming: semantic
 */


/* Metrowerks::detail::throw_thread_resource_error() */

void Metrowerks::detail::throw_thread_resource_error(void)

{
  undefined **local_10 [4];
  
  local_10[0] = &PTR__thread_resource_error_0097407c;
  ___throw("!std::exception!!Metrowerks::thread_resource_error!!",local_10,
           thread_resource_error::~thread_resource_error);
  return;
}


