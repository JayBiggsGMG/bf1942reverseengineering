// Original: cpu_Has_AMD3DNOW
// Cleaned: Has::AMD3DNOW
// Address: 0x0841FEE0


/* dice::ref2::io::System::cpu_Has_AMD3DNOW() */

uint dice::ref2::io::System::cpu_Has_AMD3DNOW(void)

{
  return m_CPU_Features >> 0x1f;
}

