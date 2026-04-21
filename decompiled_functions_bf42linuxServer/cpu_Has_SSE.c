// Original: cpu_Has_SSE
// Cleaned: Has::SSE
// Address: 0x0841FEC0


/* dice::ref2::io::System::cpu_Has_SSE() */

uint dice::ref2::io::System::cpu_Has_SSE(void)

{
  return m_CPU_Features >> 0x19 & 1;
}

