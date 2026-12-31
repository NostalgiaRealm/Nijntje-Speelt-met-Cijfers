
/* ==== FUN_0041c458 @ 0041c458 ==== 
 * signature: undefined __register FUN_0041c458(void)
 * body: 0041c458-0041c475
 */

void FUN_0041c458(void)

{
  char cVar1;
  int iVar2;
  int unaff_EBP;
  
  iVar2 = FUN_0040276c();
  cVar1 = (**(code **)(**(int **)(unaff_EBP + -4) + 0x10))
                    (*(int **)(unaff_EBP + -4),*(undefined4 *)(iVar2 + 4));
  if (cVar1 == '\0') {
    FUN_00403c2c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_00403c80();
}


