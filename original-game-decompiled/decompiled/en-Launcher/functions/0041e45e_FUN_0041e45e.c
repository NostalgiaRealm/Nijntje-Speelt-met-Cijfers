
/* ==== FUN_0041e45e @ 0041e45e ==== 
 * signature: undefined __register FUN_0041e45e(void)
 * body: 0041e45e-0041e45f
 */

void FUN_0041e45e(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  
  FUN_004026fc(*(int *)(unaff_EBP + -8));
  if (*(int *)(unaff_EBP + 0x1c) != 0) {
    puVar1 = *(undefined4 **)(unaff_EBP + 0x1c);
    *puVar1 = *(undefined4 *)(unaff_EBP + -0x20);
    puVar1[1] = *(undefined4 *)(unaff_EBP + -0x1c);
  }
  if (*(int *)(unaff_EBP + 0x18) != 0) {
    puVar1 = *(undefined4 **)(unaff_EBP + 0x18);
    *puVar1 = *(undefined4 *)(unaff_EBP + -0x18);
    puVar1[1] = *(undefined4 *)(unaff_EBP + -0x14);
  }
  return;
}


