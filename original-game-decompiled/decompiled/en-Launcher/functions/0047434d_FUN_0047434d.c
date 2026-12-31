
/* ==== FUN_0047434d @ 0047434d ==== 
 * signature: undefined __register FUN_0047434d(void)
 * body: 0047434d-0047434e
 */

void FUN_0047434d(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x10);
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    SysFreeString(*(BSTR *)(unaff_EBP + -0x250 + iVar1 * 8));
  }
  return;
}


