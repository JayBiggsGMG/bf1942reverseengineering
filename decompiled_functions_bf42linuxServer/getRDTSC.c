// Original: getRDTSC
// Cleaned: getRDTSC
// Address: 0x0841F320


/* WARNING: Removing unreachable block (ram,0x0841f339) */
/* WARNING: Removing unreachable block (ram,0x0841f32f) */
/* dice::ref2::io::System::getRDTSC() */

undefined8 __thiscall dice::ref2::io::System::getRDTSC(System *this)

{
  undefined4 in_EAX;
  
  cpuid_basic_info(0);
  rdtsc();
  cpuid_basic_info(0);
  return CONCAT44(in_EAX,in_EAX);
}

