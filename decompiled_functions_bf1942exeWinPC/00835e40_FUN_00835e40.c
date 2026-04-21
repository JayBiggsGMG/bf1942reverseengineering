// Function: FUN_00835e40
// Address: 00835e40


LARGE_INTEGER FUN_00835e40(void)

{
  LARGE_INTEGER local_8;
  
  QueryPerformanceCounter(&local_8);
  return (LARGE_INTEGER)local_8.QuadPart;
}


