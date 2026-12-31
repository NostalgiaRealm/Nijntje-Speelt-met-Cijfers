
/* ==== FUN_00439c9c @ 00439c9c ==== 
 * signature: undefined __register FUN_00439c9c(void)
 * body: 00439c9c-00439c9d
 */

void FUN_00439c9c(void)

{
  ushort *puVar1;
  int unaff_EBP;
  
  puVar1 = (ushort *)(*(int *)(unaff_EBP + -4) + 0x54);
  *puVar1 = *puVar1 & 0xffef;
  FUN_00439cac(*(int *)(unaff_EBP + -4));
  return;
}


