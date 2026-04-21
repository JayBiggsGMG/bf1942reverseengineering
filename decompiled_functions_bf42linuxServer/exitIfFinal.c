// Original: exitIfFinal
// Cleaned: exitIfFinal
// Address: 0x08057500


/* (anonymous namespace)::exitIfFinal() */

void (anonymous_namespace)::exitIfFinal(void)

{
  fprintf(stderr,"\nThis error is usually an indication of a corrupt installation.\n");
  fprintf(stderr,"On windows, please re-install the dedicated server to fix this.\n");
  fprintf(stderr,"Linux users can try the fixinstall script to correct case problems.\n\n");
                    /* WARNING: Subroutine does not return */
  exit(1);
}

