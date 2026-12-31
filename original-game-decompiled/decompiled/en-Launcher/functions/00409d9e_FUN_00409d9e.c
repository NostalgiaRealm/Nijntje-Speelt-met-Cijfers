
/* ==== FUN_00409d9e @ 00409d9e ==== 
 * signature: undefined __register FUN_00409d9e(void)
 * body: 00409d9e-00409db9
 */

void FUN_00409d9e(void)

{
  int unaff_EBP;
  char *unaff_ESI;
  
  while( true ) {
    if ((byte)(*unaff_ESI - 0x3aU) < 0xf6) break;
    *(uint *)(unaff_EBP + -0xc) = (uint)(byte)(*unaff_ESI - 0x30);
    unaff_ESI = unaff_ESI + 1;
  }
  return;
}


