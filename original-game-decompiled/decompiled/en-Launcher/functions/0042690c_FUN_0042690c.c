
/* ==== FUN_0042690c @ 0042690c ==== 
 * signature: undefined __register FUN_0042690c(void)
 * body: 0042690c-0042694f
 */

void FUN_0042690c(void)

{
  int iVar1;
  int unaff_EBP;
  
  FUN_004262c0(*(undefined4 *)(unaff_EBP + -4),*(undefined4 *)(unaff_EBP + -0x28),
               *(undefined4 *)(unaff_EBP + -0x30),*(int **)(unaff_EBP + -0x38),
               *(undefined1 *)(unaff_EBP + -0x21),(undefined4 *)(unaff_EBP + -0x9c));
  iVar1 = (**(code **)(**(int **)(unaff_EBP + -4) + 0x24))();
  *(bool *)(*(int *)(unaff_EBP + -4) + 0x22) = iVar1 != 0;
  (**(code **)(**(int **)(unaff_EBP + -4) + 0x10))
            (*(int **)(unaff_EBP + -4),*(undefined4 *)(unaff_EBP + -4));
  return;
}


