
/* ==== FUN_00403e08 @ 00403e08 ==== 
 * signature: undefined __register FUN_00403e08(void)
 * body: 00403e08-00403e24
 */

void FUN_00403e08(void)

{
  int iVar1;
  int unaff_EBP;
  int *in_FS_OFFSET;
  
  DAT_0048463c = (int *)(unaff_EBP + -0xc);
  iVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)DAT_0048463c;
  *DAT_0048463c = iVar1;
  *(code **)(unaff_EBP + -8) = FUN_00403d68;
  *(int *)(unaff_EBP + -4) = unaff_EBP;
  return;
}


