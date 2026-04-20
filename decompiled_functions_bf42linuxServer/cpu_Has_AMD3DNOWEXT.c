// Original: cpu_Has_AMD3DNOWEXT
// Cleaned: Has::AMD3DNOWEXT
// Address: 0x0841FEF0


/* dice::ref2::io::System::cpu_Has_AMD3DNOWEXT() */

uint dice::ref2::io::System::cpu_Has_AMD3DNOWEXT(void)

{
  return m_CPU_Features >> 0x1e & 1;
}

