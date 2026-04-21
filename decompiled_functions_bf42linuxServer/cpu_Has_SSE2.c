// Original: cpu_Has_SSE2
// Cleaned: Has::SSE2
// Address: 0x0841FED0


/* dice::ref2::io::System::cpu_Has_SSE2() */

uint dice::ref2::io::System::cpu_Has_SSE2(void)

{
  return m_CPU_Features >> 0x1a & 1;
}

