
/* ==== FUN_0041b1bf @ 0041b1bf ==== 
 * signature: undefined __register FUN_0041b1bf(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041b1bf-0041b1dc
 */

void FUN_0041b1bf(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = FUN_0041b074((undefined4 *)(*(int *)(unaff_EBP + 8) + -0x14),param_2,param_3,
                       *(int *)(unaff_EBP + 8));
  if ((char)uVar1 == '\0') {
    FUN_00403c2c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_00403c80();
}


